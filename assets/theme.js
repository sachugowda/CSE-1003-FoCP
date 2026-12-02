/* Shared light/dark theme for every page of the course site.
   - Follows the system setting until the student picks a theme.
   - The choice is saved in this browser only (localStorage).
   - Loaded in <head> so the right colours are set before the page paints. */
(function () {
  var KEY = "focp-theme";
  var root = document.documentElement;

  var DARK = [
    "--bench:#0F1620;--panel:#182433;--line:#2D3C4F;--ink:#E6EBF2;--muted:#9FADBF;",
    "--signal:#F2A900;--signal-soft:#3B2F0E;--wire:#7DABF2;--wire-soft:#1B2B44;",
    "--good:#4CC38A;--good-soft:#12301F;--bad:#F2807A;--bad-soft:#3B1B1A;",
    "--chip:#E6EBF2;--on-chip:#0F1620;--on-chip-muted:#3C4A5C;--on-wire:#0F1620;",
    "--code-bg:#0B121A;--code-line:#2D3C4F;color-scheme:dark;"
  ].join("");

  var css =
    ":root{--chip:#14202E;--on-chip:#fff;--on-chip-muted:#C9D2DD;--on-wire:#fff;--code-bg:#14202E;--code-line:transparent}" +
    "@media (prefers-color-scheme:dark){:root:not([data-theme=\"light\"]){" + DARK + "}}" +
    ":root[data-theme=\"dark\"]{" + DARK + "}" +
    "#theme-toggle{position:fixed;top:12px;right:12px;z-index:50;width:42px;height:42px;border-radius:21px;" +
    "border:2px solid var(--line);background:var(--panel);color:var(--ink);cursor:pointer;display:flex;" +
    "align-items:center;justify-content:center;padding:0}" +
    "#theme-toggle:hover{border-color:var(--wire)}" +
    "#theme-toggle:focus-visible{outline:3px solid var(--wire);outline-offset:2px}" +
    "#theme-toggle svg{width:20px;height:20px;fill:none;stroke:currentColor;stroke-width:2;stroke-linecap:round;stroke-linejoin:round}" +
    "#theme-toggle .moon{display:none}" +
    ":root[data-effective=\"light\"] #theme-toggle .sun{display:none}" +
    ":root[data-effective=\"light\"] #theme-toggle .moon{display:block}" +
    "@media print{#theme-toggle{display:none}}";

  var style = document.createElement("style");
  style.textContent = css;
  document.head.appendChild(style);

  function saved() {
    try { var v = localStorage.getItem(KEY); return v === "light" || v === "dark" ? v : null; } catch (e) { return null; }
  }
  var mq = window.matchMedia ? window.matchMedia("(prefers-color-scheme: dark)") : null;
  function effective() { return saved() || (mq && mq.matches ? "dark" : "light"); }

  function apply() {
    var s = saved();
    if (s) root.setAttribute("data-theme", s); else root.removeAttribute("data-theme");
    var eff = effective();
    root.setAttribute("data-effective", eff);
    var b = document.getElementById("theme-toggle");
    if (b) {
      var label = eff === "dark" ? "Switch to light theme" : "Switch to dark theme";
      b.setAttribute("aria-label", label);
      b.setAttribute("title", label);
    }
  }
  apply();

  if (mq) {
    var onSystem = function () { if (!saved()) apply(); };
    if (mq.addEventListener) mq.addEventListener("change", onSystem); else if (mq.addListener) mq.addListener(onSystem);
  }

  document.addEventListener("DOMContentLoaded", function () {
    var b = document.createElement("button");
    b.id = "theme-toggle";
    b.type = "button";
    b.innerHTML =
      '<svg class="sun" viewBox="0 0 24 24" aria-hidden="true"><circle cx="12" cy="12" r="4"/><path d="M12 2v2M12 20v2M4.9 4.9l1.4 1.4M17.7 17.7l1.4 1.4M2 12h2M20 12h2M4.9 19.1l1.4-1.4M17.7 6.3l1.4-1.4"/></svg>' +
      '<svg class="moon" viewBox="0 0 24 24" aria-hidden="true"><path d="M21 12.8A9 9 0 1 1 11.2 3a7 7 0 0 0 9.8 9.8z"/></svg>';
    b.addEventListener("click", function () {
      var next = effective() === "dark" ? "light" : "dark";
      try { localStorage.setItem(KEY, next); } catch (e) {}
      root.setAttribute("data-theme", next);
      apply();
    });
    document.body.appendChild(b);
    apply();
  });
})();

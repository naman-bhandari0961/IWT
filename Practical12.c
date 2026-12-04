<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Selectors Demo</title>
  <style>
    body { font-family: Arial; color: #333; }          /* inherited by children */
    h1 { color: gray; }                                /* element */
    .card { border: 2px solid navy; padding: 15px; width: 400px; } /* class */
    #name { color: crimson; }                          /* ID */
    input[type="text"] { background: lightyellow; padding: 6px; } /* attribute */
    .card p { line-height: 1.8; }                      /* descendant */
    .card > h2 { color: green; }                       /* child */
    h2 + p { font-weight: bold; }                      /* adjacent sibling */
    h3, .note { text-decoration: underline; }          /* group */

    /* specificity: ID beats class, class beats element */
    p { color: black; }
    .info { color: blue; }
    #special { color: purple; }
  </style>
</head>
<body>
  <h1 id="name">Naman Bhandari</h1>

  <div class="card">
    <h2>Student Profile</h2>
    <p>B.E. CSE, Chitkara University</p>
    <p class="info">This is blue (class beats element).</p>
    <p class="info" id="special">This is purple (ID beats class).</p>
  </div>

  <h3>Contact</h3>
  <p class="note">student@example.com</p>
  <label>Nickname: <input type="text"></label>

  <div style="color: teal;">
    <span>This text inherits teal from its parent.</span>
  </div>
</body>
</html>

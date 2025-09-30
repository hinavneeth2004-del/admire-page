<!doctype html>
<html lang="en">
<head>
  <meta charset="utf-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1" />
  <title>I Admire You — Tabs</title>
  <style>
    :root {
      --bg-url: url('assets/bg.jpg');
      --overlay: rgba(0,0,0,0.45);
      --card-bg: rgba(255,255,255,0.9);
      --accent: #1f6feb;
      --text-dark: #0b1020;
      --text-dim: #53617a;
      --radius: 16px;
      --shadow: 0 10px 24px rgba(0,0,0,0.2);
    }
    * { box-sizing: border-box; }
    html, body { height: 100%; }
    body {
      margin: 0;
      font-family: system-ui, -apple-system, Segoe UI, Roboto, Helvetica, Arial;
      color: white;
      background-image: var(--bg-url);
      background-size: cover;
      background-position: center;
      background-attachment: fixed;
    }
    .backdrop { min-height: 100%; background: linear-gradient(to bottom, var(--overlay), var(--overlay)); display: grid; grid-template-rows: auto 1fr auto; }
    header { padding: 24px clamp(16px, 4vw, 48px); text-align: center; }
    header h1 { margin: 0; font-size: clamp(24px, 3vw, 40px); }
    header p { margin: 8px 0 0; opacity: 0.9; font-size: clamp(14px, 2vw, 18px); }
    .tabs { display: grid; grid-template-columns: repeat(auto-fit, minmax(140px, 1fr)); gap: 12px; padding: 8px clamp(16px, 4vw, 48px) 0; max-width: 1100px; margin: 0 auto; }
    .tab-btn { display: inline-flex; align-items: center; justify-content: center; gap: 8px; width: 100%; padding: 12px 14px; border: 2px solid rgba(255,255,255,0.6); border-radius: var(--radius); background: rgba(255,255,255,0.12); color: #fff; font-weight: 600; text-decoration: none; backdrop-filter: blur(6px); transition: transform 120ms ease, background 120ms ease, border-color 120ms ease; }
    .tab-btn:hover, .tab-btn:focus-visible { transform: translateY(-1px); border-color: #fff; outline: none; }
    .tab-btn[aria-current="true"] { background: rgba(31, 111, 235, 0.35); border-color: #fff; }
    .tab-btn img { width: 20px; height: 20px; object-fit: cover; border-radius: 50%; background: #fff; }
    main { padding: 20px clamp(16px, 4vw, 48px) 40px; }
    .card { max-width: 900px; margin: 16px auto 48px; background: var(--card-bg); color: var(--text-dark); border-radius: var(--radius); box-shadow: var(--shadow); overflow: hidden; }
    .card-head { display: flex; align-items: center; gap: 12px; padding: clamp(16px, 3vw, 24px) clamp(16px, 3vw, 28px); background: linear-gradient(180deg, rgba(255,255,255,0.6), rgba(255,255,255,0.2)); border-bottom: 1px solid rgba(0,0,0,0.06); }
    .card-head img { width: 28px; height: 28px; border-radius: 50%; object-fit: cover; }
    .card-head h2 { margin: 0; font-size: clamp(18px, 2.4vw, 24px); color: var(--text-dark); }
    .card-body { padding: clamp(18px, 3vw, 28px); }
    .lead { font-size: clamp(22px, 3vw, 34px); margin: 0 0 10px; color: var(--accent); font-weight: 800; }
    .content { white-space: pre-wrap; line-height: 1.6; font-size: clamp(15px, 1.8vw, 18px); }
    .empty { color: var(--text-dim); font-style: italic; }
    footer { text-align: center; padding: 20px; opacity: 0.9; font-size: 14px; }
  </style>
</head>
<body>
  <div class="backdrop">
    <header>
      <h1>I Admire You</h1>
      <p>Select a name to read why you are awesome.</p>
    </header>

    <nav class="tabs" aria-label="People">
      <a class="tab-btn" data-key="alex" href="#alex"><img src="assets/alex.jpg" alt="" />Alex</a>
      <a class="tab-btn" data-key="anya" href="#anya"><img src="assets/anya.jpg" alt="" />Anya</a>
      <a class="tab-btn" data-key="lou-ann" href="#lou-ann"><img src="assets/lou-ann.jpg" alt="" />Lou-Ann</a>
      <a class="tab-btn" data-key="pieter" href="#pieter"><img src="assets/pieter.jpg" alt="" />Pieter</a>
      <a class="tab-btn" data-key="prima" href="#prima"><img src="assets/prima.jpg" alt="" />Prima</a>
      <a class="tab-btn" data-key="Me" href="#person6"><img src="assets/person6.jpg" alt="" />Person 6</a>
    </nav>

    <main>
      <section id="content" class="card" hidden>
        <div class="card-head">
          <img id="avatar" src="" alt="" />
          <h2 id="title">&nbsp;</h2>
        </div>
        <div class="card-body">
          <h3 class="lead">I admire you for</h3>
          <div id="text" class="content"></div>
        </div>
      </section>
    </main>

    <footer>
      <small>Made with ❤. Update images & text in <code>assets/</code> and the script below.</small>
    </footer>
  </div>

  <script>
    const profiles = {
      alex: { name: "Alex", avatar: "assets/alex.jpg", text: "Write Alex's note here." },
      anya: { name: "Anya", avatar: "assets/anya.jpg", text: "Write Anya's note here." },
      "lou-ann": { name: "Lou-Ann", avatar: "assets/lou-ann.jpg", text: "Write Lou-Ann's note here." },
      pieter: { name: "Pieter", avatar: "assets/pieter.jpg", text: "Write Pieter's note here." },
      prima: { name: "Prima", avatar: "assets/prima.jpg", text: "Write Prima's note here." },
      person6: { name: "Person 6", avatar: "assets/person6.jpg", text: "Optional sixth person." }
    };

    const $content = document.getElementById('content');
    const $title = document.getElementById('title');
    const $text = document.getElementById('text');
    const $avatar = document.getElementById('avatar');

    function selectTab(key){
      document.querySelectorAll('.tab-btn').forEach(btn=>btn.setAttribute('aria-current', btn.dataset.key===key?'true':'false'));
      const data=profiles[key];
      if(!data){$content.hidden=true;return;}
      $title.textContent=data.name;
      $text.textContent=data.text||'';
      if(!data.text) $text.innerHTML='<span class="empty">(Add your note for '+(data.name||key)+')</span>';
      $avatar.src=data.avatar||'';
      $avatar.alt=data.name||'';
      $content.hidden=false;
    }

    // Only show content when user clicks a tab (no default selection)
    document.querySelectorAll('.tab-btn').forEach(btn=>{
      btn.addEventListener('click',()=>{
        const key=btn.dataset.key;
        history.replaceState(null,'','#'+key);
        selectTab(key);
      });
    });

    // On load: keep card hidden unless hash is present
    const initialKey=(location.hash||'').replace('#','');
    if(initialKey && profiles[initialKey]) selectTab(initialKey);
  </script>
</body>
</html>

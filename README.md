# rob run offsets — kopia strony (GitHub Pages)

Statyczna kopia 1:1 strony `vavadabablo.github.io/rob-run-offsets` wraz z danymi.
Nie wymaga budowania ani Node — to same pliki HTML/JS/JSON.

## Struktura

```
index.html            strona główna (podgląd tabeli + przyciski pobierania)
lang.js               przełącznik EN/RU (localStorage: rr-lang)
offsets.hpp           wygenerowany nagłówek C++ (namespace off/bone/il2/ol/ham)
Offsets.h             to samo co offsets.hpp (nazwa dla kompatybilności)
offsets.json          pełny JSON offsetów (value + note)
api/index.html        dokumentacja API auto-aktualizacji
api/offsets.json      to, co pobiera cheat: { game, active, dumped_at, count, offsets }
.nojekyll             wyłącza Jekylla na GitHub Pages
```

## Publikacja na Twoim GitHubie

1. Utwórz nowe **publiczne** repo, np. `rob-run-offsets`.
2. Wrzuć zawartość tego folderu do głównego katalogu repo:

   ```bash
   cd offsets-site
   git init
   git add .
   git commit -m "offsets site"
   git branch -M main
   git remote add origin https://github.com/TWOJ-NICK/rob-run-offsets.git
   git push -u origin main
   ```

3. Repo → **Settings → Pages** → Source: `Deploy from a branch`, Branch: `main`, folder: `/ (root)` → Save.
4. Po chwili strona będzie pod `https://TWOJ-NICK.github.io/rob-run-offsets/`,
   a API pod `https://TWOJ-NICK.github.io/rob-run-offsets/api/offsets.json`.

Plik `.nojekyll` jest już w repo — bez niego GitHub może pominąć części plików.

## Co zmienić po zmianie nicka

Linki do pełnego dumpa (`dump.cs`, `script.json`, `il2cpp.h`, `stringliteral.json`)
wskazują na wydania z repo autora. Jeśli chcesz je hostować u siebie:

- `index.html` — stała `var rel = "https://github.com/awaky1337/rob-run-offsets/releases/latest/download/";`
  podmień na `https://github.com/TWOJ-NICK/rob-run-offsets/releases/latest/download/`
  i wrzuć te 4 pliki jako asset release'a `latest`.
- `api/index.html` — w sekcji „how to install” podmień URL w `<code>` na swój adres API.

Wszystkie pozostałe linki są względne, więc działają na każdym koncie.

## Aktualizacja offsetów

Nowy dump = nadpisanie `offsets.hpp`, `Offsets.h`, `offsets.json`, `api/offsets.json`.
Strona trzyma tylko aktualny dump — bez archiwum starych wersji.
`api/offsets.json` musi mieć `"active": true` — klient wtedy przyjmuje tabelę.

## Uwagi o oryginale

- Kopia jest bajtowa, więc teksty RU w plikach HTML/JSON mają takie same
  uszkodzone kodowanie, jak na stronie źródłowej (podwójnie zakodowany UTF-8).
  Działa to identycznie jak oryginał; jeśli chcesz, można to naprawić globalnie.

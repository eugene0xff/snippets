# exercise - Inserting text
text:
```
With a screen editor you can
scroll the page.
With a screen editor you can
move the cursor.
```

exercise:
- Esc
- `gg` (`1gg`) (`1G`), `w`, `a`, type "abc", Esc, `u`
- `gg` (`1gg`) (`1G`), `w`, `A`, type "abc", Esc, `u`
- `gg` (`1gg`) (`1G`), `w`, `i`, type "abc", Esc, `u`
- `gg` (`1gg`) (`1G`), `w`, `I`, type "abc", Esc, `u`

- `2gg` (`2G`), `o`, type "abc", Esc, `u`
- `2gg` (`2G`), `O`, type "abc", Esc, `u`

- `gg` (`1gg`) (`1G`), `w`, `s`, type "a", Esc
= `gg` (`1gg`) (`1G`), `w`, `S`, type "With a screen editor you can", Esc
- `gg` (`1gg`) (`1G`), `w`, `R`, type "a new screen editor you can", Esc

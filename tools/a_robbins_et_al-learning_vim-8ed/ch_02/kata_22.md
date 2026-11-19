# Exercise - Review of editing
text:
```
text1 text2 text3 text4 text5
textA textB textC textD textE
```

Exercise:
- Esc
- `gg` (`1gg`) (`1G`), `cw`, type "newtext1", Esc, `u`
- `gg` (`1gg`) (`1G`), `dw`, `u`
- `gg` (`1gg`) (`1G`), `yw`, `$`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `c2W` (`2cW`), type "newtext1 newtext2", Esc, `u`
- `gg` (`1gg`) (`1G`), `d2W` (`2dW`), `u`
- `gg` (`1gg`) (`1G`), `y2W` (`2yW`), `$`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `$`, `c3b` (`3cb`), type "newtext3 newtext4 newtext5", Esc, `u`
- `gg` (`1gg`) (`1G`), `$`, `d3b` (`3db`), `u`
- `gg` (`1gg`) (`1G`), `y3b` (`3yb`), `$`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `$`, `cc`, type "newtext1 newtext2 newtext3 newtext4 newtext5", Esc, `u`
- `gg` (`1gg`) (`1G`), `$`, `dd`, `u`
- `gg` (`1gg`) (`1G`), `$`, `yy`, `p`, `u`, `P`, `u`
- `gg` (`1gg`) (`1G`), `$`, `Y`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `4w`, `c$`, type "newtext5", Esc, `u`
- `gg` (`1gg`) (`1G`), `4w`, `C`, type "newtext5", Esc, `u`
- `gg` (`1gg`) (`1G`), `4w`, `d$`, `u`, `D`, `u`
- `gg` (`1gg`) (`1G`), `4w`, `y$`, `$`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `w`, `c0`, type "newtext1 ", Esc, `u`
- `gg` (`1gg`) (`1G`), `w`, `d0`, `u`
- `gg` (`1gg`) (`1G`), `w`, `y0`, `$`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `2l`, `r`, type "X", `u`
- `gg` (`1gg`) (`1G`), `2l`, `x`, `u`, `X`, `u`
- `gg` (`1gg`) (`1G`), `2l`, `yl`, `$`, `p`, `u`, `P`, `u`, `0`, `2l`, `yh`, `$`, `p`, `u`, `P`, `u`

- `gg` (`1gg`) (`1G`), `5s`, `abcde`, Esc, `u`
- `gg` (`1gg`) (`1G`), `5x`, `u`
- `gg` (`1gg`) (`1G`), `5l`, `5X`, `u`
- `gg` (`1gg`) (`1G`), `y5l` (`5yl`), `$`, `p`, `u`, `P`, `u`

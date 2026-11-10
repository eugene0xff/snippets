# Exercise - Problems with deletions
text:
```  
words words words
text text text
new_text new_text new_text
new_new_text new_new_text new_new_text
```

exercise:
- Esc
- `gg` (`1G`), `dw`, `dw`, `u`, `u`
- `gg` (`1G`), `d2w`, `u`
- `gg` (`1G`), `dw`, `dw`, `U`
- `2gg` (`2G`), `dd`, `u`
- `3gg` (`3G`), `2dd`, `u`
- `3gg` (`3G`), `dd`, `dd`, `"2p`, `"1p`

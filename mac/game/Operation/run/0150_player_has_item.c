// 150 player_has_item  macOS
  v1 := 0
  v3 := 0
L1: (loop)
  if (P0 == troop[game.player_troop_no].inventory[v3*8]) goto L2
L2:
  if ((troop[game.player_troop_no].flags & 16) == 0) goto L4
  if ((troop[game.player_troop_no].0x2a6&15) > skills+0x184c) goto L3
L3:
  if (unsigned({skills+0x184c | (troop[game.player_troop_no].0x2a6&15)}) > 10) goto L4
L4:
  if ((v3+1) < {90 | 96 | [{skills+0x184c | (troop[game.player_troop_no].0x2a6&15)}*4+0x100b4ebc0]}) goto L1 [v1={1 | v1}, v3=(v3+1)]
  RET {1 | v1}

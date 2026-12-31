// 1540 troop_get_inventory_capacity  macOS
  r1 = chk_Troop(P1)
  if (r1 == 0) {OUT 0; END}
  if ((troop[P1].flags & 16) != 0) goto L1
  OUT 100
  END
L1:
  if (unsigned(((troop[P1].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P1].0x2a6&15))) > 10) {OUT 106; END}
  OUT ([((troop[P1].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P1].0x2a6&15))*4+0x100b4ebc0]+10)
  END

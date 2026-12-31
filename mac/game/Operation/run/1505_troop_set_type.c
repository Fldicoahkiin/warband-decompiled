// 1505 troop_set_type  macOS
  chk_Troop(P0)
  if (P1 < 0) {troop[P0].flags = ((troop[P0].flags&-16)|0); END}
  troop[P0].flags = ((troop[P0].flags&-16)|((P1 < face_gen+0x30 ? P1 : (face_gen+0x30+15))&15))
  END

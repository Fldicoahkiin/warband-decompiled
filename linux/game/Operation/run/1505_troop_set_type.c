// 1505 troop_set_type  Linux
  chk_Troop(P0)
  if (P1 < 0) {troop[P0].flags = ((stk108b8&15)|(troop[P0].flags&-16)); END}
  troop[P0].flags = (((P1 < face_gen+0x30 ? P1 : (face_gen+0x30-1))&15)|(troop[P0].flags&-16))
  END

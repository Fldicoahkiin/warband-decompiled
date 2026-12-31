// 570 scene_prop_slot_ge  Windows
  r1 = chk_Scene_prop_Instance(P0)
  if (r1 == 0) RET 0
  if (P1 < 0) RET 0
  if (P1 >= 0x100000) RET 0
  r2 = Slot_vector::get(&prop[P0].slots, &{P1})
  if (hi(r2) < hi(P2)) RET 0
  if (hi(r2) > hi(P2)) END
  RET (P2 <= r2)

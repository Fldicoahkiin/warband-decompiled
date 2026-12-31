// 1555 troop_set_age  macOS
  chk_Troop(P0)
  if (P1 > 0) goto L1
  goto L2
L1:
L2:
  r2 = Face_generator::set_numeric_key(&face_gen, &troop[P0].face_keys_1)
  face_gen+0x130 = ({0 | (float((P1 < 100 ? P1 : 99))*0.01)} < 0 ? 0 : min(1.0,{0 | (float((P1 < 100 ? P1 : 99))*0.01)}))
  r3 = Troop::set_age(&face_gen, min(1.0,{0 | (float((P1 < 100 ? P1 : 99))*0.01)}))
  END

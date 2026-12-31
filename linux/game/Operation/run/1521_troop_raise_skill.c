// 1521 troop_raise_skill  Linux
  chk_Troop(P0)
  if (P2 == 0) END
  if (unsigned(P1) > 41) END
  t2 = (((troop[P0].skills[(P1>>3)*4]>>((P1&7)*4))&15) > skills+0x1cc[P1*480] ? skills+0x1cc[P1*480] : ((troop[P0].skills[(P1>>3)*4]>>((P1&7)*4))&15))
  if ((P2+t2) < 0) goto L1
  goto L2
L1:
L2:
  if (P1 != 36) goto L3
  if ({(skills+0x1cc[P1*480] <= (P2+t2) ? skills+0x1cc[P1*480] : (P2+t2)) | 0} <= t2) goto L3
  troop[P0].health = (float(({(skills+0x1cc[P1*480] <= (P2+t2) ? skills+0x1cc[P1*480] : (P2+t2)) | 0}*2+t2*-2))+troop[P0].health)
L3:
  t3 = ((({(skills+0x1cc[P1*480] <= (P2+t2) ? skills+0x1cc[P1*480] : (P2+t2)) | 0}&15)<<((P1&7)*4))|(~(15<<((P1&7)*4))&troop[P0].skills[(P1>>3)*4]))
  troop[P0].skills[(P1>>3)*4] = t3
  t4 = float((troop[P0].attributes+((troop[P0].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[P0].0x2b2&15))*2+35))
  if (troop[P0].health <= t4) END
  troop[P0].health = t4
  END

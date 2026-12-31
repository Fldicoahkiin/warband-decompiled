// 1521 troop_raise_skill  macOS
  chk_Troop(P0)
  if (P2 == 0) END
  if (unsigned(P1) > 41) END
  if (unsigned(P1) > 41) END
  t2 = ((([((P1>>1)&0x7ffffffc)+P0*0x1070+game.troops+672]>>((P1*4)&28))&15) > skills+0x1cc[P1*480] ? skills+0x1cc[P1*480] : (([((P1>>1)&0x7ffffffc)+P0*0x1070+game.troops+672]>>((P1*4)&28))&15))
  r3 = Troop::set_skill_level((P0*0x1070+game.troops), P1, (t2+P2))
  END

// 1995 cur_tableau_add_troop  Linux
  chk_Troop(P0)
  chk_Register(P1)
  chk_Animation(P2)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  r4 = Mission::add_troop_or_horse_to_cur_tableau(P0, (((tableau_manager+0x20-tableau_manager+0x18)>>3)|-1), &pos[P1], &{P2}, &{(P3 <= 0 ? (((tableau_manager+0x20-tableau_manager+0x18)>>3)|-1) : P3)})
  END

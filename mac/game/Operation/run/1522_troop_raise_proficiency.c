// 1522 troop_raise_proficiency  macOS
  chk_Troop(P0)
  if (P2 <= 0) END
  if (unsigned(P1) > 6) END
  r2 = Troop::improve_weapon_proficiency((P0*0x1070+game.troops), e_rsi, troop[P0].proficiencies[P1*4])
  troop[P0].proficiencies[P1*4] = r2
  if (r2 < 0) {troop[P0].proficiencies[P1*4] = 0; END}
  if (r2 <= 1000.0) END
  troop[P0].proficiencies[P1*4] = 1000.0
  END

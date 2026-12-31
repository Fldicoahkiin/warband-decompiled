// 2176 store_proficiency_level  macOS
  chk_Troop(P1)
  if (unsigned(P2) > 6) END
  OUT int(troop[P1].proficiencies[P2*4])
  END

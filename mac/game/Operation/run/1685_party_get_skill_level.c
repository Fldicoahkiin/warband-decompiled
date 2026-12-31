// 1685 party_get_skill_level  macOS
  r1 = chk_Party(P1)
  if (r1 == 0) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (P2 > 41) {OUT 0; END}
  r2 = Party::get_skill_level(party[P1], P2)
  OUT r2
  END

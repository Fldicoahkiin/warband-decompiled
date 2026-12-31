// 1620 party_set_faction  Windows
  chk_Party(P0)
  chk_Faction(P1)
  party[P0].faction_no = P1
  party[P0].update_flags = 1
  END

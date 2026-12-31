// 1233 add_companion_party  Windows
  chk_Troop(P0)
  r2 = Game::create_hero_party(game, P0, party[game.main_party_no].position, party[game.main_party_no].position.y, party[game.main_party_no].u1, party[game.main_party_no].u1[1])
  party[r2].faction_no = 0
  party[r2].flags = (party[r2].flags|0x100000)
  party[r2].0x23c = party[r2].0x23c
  party[r2].ai_default_behavior = 6
  party[r2].morale = party[game.main_party_no].morale
  party[r2].hunger = party[game.main_party_no].hunger
  END

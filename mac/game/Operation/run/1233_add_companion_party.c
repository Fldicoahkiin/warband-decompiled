// 1233 add_companion_party  macOS
  chk_Troop(P0)
  r2 = Game::create_party_from_template(game, 3)
  if (troop[P0].renamed == 0) goto L1
  goto L2
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L2:
  party[r2].name = {(game.troops+P0*0x1070+8) | (r3 != 0 ? r3 : (game.troops+P0*0x1070+8))}
  party[r2].renamed = 1
  party[r2].faction_no = troop[P0].faction_no
  r4 = Party::add_member(party[r2], P0, 1, 0, 0, 0)
  party[r2].faction_no = 0
  party[r2].flags = (party[r2].flags|0x100000)
  party[r2].ai_default_behavior = 6
  party[r2].morale = party[game.main_party_no].morale
  party[r2].hunger = party[game.main_party_no].hunger
  END

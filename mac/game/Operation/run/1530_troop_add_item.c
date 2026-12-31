// 1530 troop_add_item  macOS
  chk_Troop(P0)
  if (P1 < 0) END
  if (P1 >= num_item_kinds) END
  if (P0 != game.player_troop_no) goto L1
  r2 = Game::add_item_to_player_inventory(game, P1, P2)
  END
L1:
  r3 = f_100947d74((game.troops+P0*0x1070), e_rsi, e_rdx, game.player_troop_no)
  if (r3 < 0) END
  r4 = Item::assign_item_kind(&troop[P0].inventory[r3*8], P1)
  r5 = Item::set_modifier(&troop[P0].inventory[r3*8], P2)
  END

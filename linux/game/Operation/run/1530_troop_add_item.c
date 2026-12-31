// 1530 troop_add_item  Linux
  chk_Troop(P0)
  if (P1 < 0) END
  if (P1 >= num_item_kinds) END
  if (P0 == game.player_troop_no) {r5 = Game::add_item_to_player_inventory(game, P1, P2); END}
  if ((troop[P0].flags & 16) == 0) goto L2
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L1
  if ([((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))*4+0x143c0e0] <= 0) END
  goto L3
L1:
  goto L3
L2:
L3:
  v2 := 0
L4: (loop)
  if (troop[P0].inventory[v2*8] == -1) goto L5
  if (phi_rcx > (v2+1)) goto L4 [v2=(v2+1)]
  END
L5:
  r3 = Item::assign_item_kind(&troop[P0].inventory[v2*8], P1)
  r4 = Item::set_modifier(&troop[P0].inventory[v2*8], P2)
  END

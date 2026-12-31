// 1829 add_missile  Windows
  chk_Agent(P0)
  chk_Register(P1)
  chk_Item_Kind(P3)
  chk_Item_Kind(P5)
  r5 = Item::set_modifier(&{P3}, P4)
  r6 = Item::refill(&stk43c, 0)
  r7 = Item::set_modifier(&{P5}, P6)
  r8 = Item::refill(&stk430, 0)
  r9 = Mission::add_missile_aux(&{(game_type == 1)}, &{pos[P1]+48}, &{pos[P1]+16}, &{pos[P1]+16}, &stk43c, &stk430, P0, (float(P2)/float(fixed_point_multiplier)), -1)
  if (game_type == 2) goto L1
  if (game_type != 3) END
  r10 = MPL_event::MPL_event(&stk8868)
  r11 = Network_manager::get_create_new_missile_event(&stk8868, &{r9})
  r12 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk8868)
  END
L1:
  r13 = MPL_event::MPL_event(&stk8868)
  r14 = Network_manager::get_create_new_missile_event(&stk8868, &{r9})
  r15 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk8868)
  END

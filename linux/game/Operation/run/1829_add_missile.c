// 1829 add_missile  Linux
  chk_Agent(P0)
  chk_Register(P1)
  chk_Item_Kind(P3)
  chk_Item_Kind(P5)
  r5 = Item::set_modifier(&{P3}, P4)
  r6 = Item::refill(&stk10850, 0)
  r7 = Item::set_modifier(&{P5}, P6)
  r8 = Item::refill(&stk10840, 0)
  r9 = Mission::add_missile_aux(mission, &{(game_type == 1)}, &{pos[P1]+48}, &{pos[P1]+16}, &{pos[P1]+16}, &stk10850, (float(P2)/float(fixed_point_multiplier)))
  if (unsigned((game_type-2)) > 1) END
  r10 = MPL_event::MPL_event(&stk10440)
  r11 = Network_manager::get_create_new_missile_event(&network_manager, &stk10440, &{r9})
  r12 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk10440)
  END

// 1829 add_missile  macOS
  chk_Agent(P0)
  chk_Register(P1)
  chk_Item_Kind(P3)
  chk_Item_Kind(P5)
  r5 = Item::set_modifier(&{P3}, P4)
  r6 = Item::refill(&stk10398, 0)
  r7 = Item::set_modifier(&{P5}, P6)
  r8 = Item::refill(&stk10430, 0)
  rsp.0x8 = P0
  rsp.0x0 = (rbp-0x10430)
  rsp.0x10 = -1
  r9 = Mission::add_missile_aux(mission, (game_type == 1), &{pos[P1]+48}, &{pos[P1]+16}, &{pos[P1]+16}, &stk10398, (float(P2)/float(fixed_point_multiplier)))
  if ((game_type-2) > 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r10 = Mission::multiplayer_callback_write_missile_to_buffer(&{network_manager+0x338}, &{r9})
  v12 := 0x10520
L1: (loop)
  r14 = Network_player::add_event_to_send((v12+&multiplayer_data), &stk10260)
  if ((v12+0x103c8) != 0xfdb2a8) goto L1 [v12=(v12+0x103c8)]
  END

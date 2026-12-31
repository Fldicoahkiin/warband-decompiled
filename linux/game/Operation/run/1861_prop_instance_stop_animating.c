// 1861 prop_instance_stop_animating  Linux
  chk_Scene_prop_Instance(P0)
  if (mission == 0) END
  r2 = Mission_object::tick(((P0&15)*696+[mission.0xd9b0+(P0>>4)*8]), 0)
  if (prop[P0].rotate == 0) goto L1
  t3 = (((float((rgl_cur_msec[prop[P0].animate_timer*8]-prop[P0].0x180))/100000.0)/prop[P0].animate_duration)*prop[P0].animate_total_rotation)
  prop[P0].total_rotation = (prop[P0].cur_rotation+t3)
  prop[P0].animate_cur_rotation = (t3+prop[P0].animate_cur_rotation)
  goto L2
L1:
L2:
  copy64 &prop[P0].animate_starting_position <- &prop[P0].position
  copy64 &prop[P0].animate_target_position <- &prop[P0].position
  prop[P0].0x180 = rgl_cur_msec[prop[P0].animate_timer*8]
  prop[P0].animate_state = -1
  prop[P0].animate_progress = 0
  if (unsigned((game_type-2)) > 1) END
  r4 = MPL_event::MPL_event(&stk10440)
  r5 = Network_manager::get_stop_animation_event(&network_manager, &stk10440, &{P0})
  r6 = Server_network::broadcast_event_to_players_on_map(&network_manager+0xf0, &stk10440)
  END

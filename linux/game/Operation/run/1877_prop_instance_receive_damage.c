// 1877 prop_instance_receive_damage  Linux
  chk_Scene_prop_Instance(P0)
  if (P1 == -1) goto L1
  chk_Agent(P1)
L1:
  if (P2 <= 0) END
  if (prop[P0].hit_points <= 0) END
  prop[P0].hit_points = (prop[P0].hit_points-float(P2))
  if ((prop[P0].hit_points-float(P2)) > 0) goto L3
  if (((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3) == 0) goto L4
  v3 := prop[P0].entity.0x138
  v4 := 0
L2: (loop)
  r10 = (*[v3+v4*8].0x0.0x88)([v3+v4*8], &{2}, &{1}, [v3+v4*8].0x0.0x88)
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v4+1))) goto L2 [v3=prop[P0].entity.0x138, v4=(v4+1)]
L3:
  if ((scene_prop[prop[P0].sub_kind_no].flags & 0x8000) == 0) END
  if (prop[P0].hit_points > 0) END
  trigger_param_1 = P0
  trigger_param_2 = P1
  r11 = Simple_trigger_list::tick(&scene_prop[prop[P0].sub_kind_no].simple_triggers, -43)
  END
L4:
  if ((scene_prop[prop[P0].sub_kind_no].flags & 0x8000) != 0) goto L5
  END
L5:
  trigger_param_1 = P0
  trigger_param_2 = P1
  r12 = Simple_trigger_list::tick(&scene_prop[prop[P0].sub_kind_no].simple_triggers, -43)
  END

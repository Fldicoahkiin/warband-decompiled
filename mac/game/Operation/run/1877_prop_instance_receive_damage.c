// 1877 prop_instance_receive_damage  macOS
  chk_Scene_prop_Instance(P0)
  if (P1 == -1) goto L1
  chk_Agent(P1)
L1:
  if (P2 <= 0) END
  if (prop[P0].hit_points <= 0) END
  prop[P0].hit_points = (prop[P0].hit_points-float(P2))
  if ((prop[P0].hit_points-float(P2)) > 0) goto L3
  if (prop[P0].entity.0x140 == prop[P0].entity.0x138) goto L3
  v3 := 0
  v4 := prop[P0].entity
L2: (loop)
  r11 = (*[v4.0x138+v3*8].0x0.0x88)([v4.0x138+v3*8], &{2}, &{1})
  if (unsigned(((prop[P0].entity.0x140-prop[P0].entity.0x138)>>3)) > unsigned((v3+1))) goto L2 [v3=(v3+1), v4=prop[P0].entity]
L3:
  if ((scene_prop[prop[P0].sub_kind_no].flags & 0x8000) == 0) END
  if (prop[P0].hit_points > 0) END
  trigger_param_1 = P0
  trigger_param_2 = P1
  if (scene_prop[prop[P0].sub_kind_no].simple_triggers <= 0) END
  v12 := 0
  v14 := 0
L4: (loop)
  r17 = Simple_trigger_list::tick((scene_prop[prop[P0].sub_kind_no].0x108+v12), -43)
  if ((v14+1) < scene_prop[prop[P0].sub_kind_no].simple_triggers) goto L4 [v12=(v12+192), v14=(v14+1)]
  END

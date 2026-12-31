// 1877 prop_instance_receive_damage  Windows
  chk_Scene_prop_Instance(P0)
  if (P1 == -1) goto L1
  chk_Agent(P1)
L1:
  if (P2 <= 0) END
  if (0.0 >= prop[P0].hit_points) END
  prop[P0].hit_points = (prop[P0].hit_points-float(P2))
  if ((prop[P0].hit_points-float(P2)) > 0.0) goto L3
  if (((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2) <= 0) goto L3
  v5 := 0
L2: (loop)
  r6 = (*[prop[P0].entity.0x118+v5*4].0x0.0x40)([prop[P0].entity.0x118+v5*4], &{2}, &{1})
  if (unsigned((v5+1)) < unsigned(((prop[P0].entity.0x11c-prop[P0].entity.0x118)>>2))) goto L2 [v5=(v5+1)]
L3:
  if (((scene_prop[prop[P0].sub_kind_no].flags&0x8000)|0) == 0) END
  if (0.0 < prop[P0].hit_points) END
  trigger_param_1 = P0
  g_dd108c = hi(P1)
  g_dd1084 = hi(P0)
  trigger_param_2 = P1
  r7 = Simple_trigger_list::tick(&scene_prop[prop[P0].sub_kind_no].simple_triggers, -43)
  END

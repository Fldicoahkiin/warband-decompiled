// 1822 scene_prop_fade_out  Linux
  chk_Scene_prop_Instance(P0)
  if (prop[P0].entity == 0) END
  r2 = (*prop[P0].entity.0x0.0x10)(prop[P0].entity, P0, mission.0xd9b0, (P0>>4))
  if (r2 != 9) END
  r3 = rglStable_vector<Fading_out_entity>::add_new(&mission.0xd950)
  r4 = Fading_out_entity::set_entity(((r3&15)*56+[mission.0xd970+(r3>>4)*8]), prop[P0].entity, 0)
  [(r3&15)*56+[mission.0xd970+(r3>>4)*8]+52] = 0
  [(r3&15)*56+[mission.0xd970+(r3>>4)*8]+53] = 1
  [(r3&15)*56+[mission.0xd970+(r3>>4)*8]+48] = (float(P1)/float(fixed_point_multiplier))
  END

// 1801 scene_prop_has_agent_on_it  macOS
  chk_Scene_prop_Instance(P0)
  chk_Agent(P1)
  if (agent[P1].status != 1) RET 0
  if (agent[P1].ground_quad.0x10 < 0) RET 0
  r3 = Mission::check_scene_prop_instance_has_agent_on_it(mission.scene, agent[P1].ground_quad.0x10, ((P1&15)*0x94a0))
  if (r3 == 0) RET 0
  if (r3.0x18 != 12) RET 0
  RET (P0 == r3.0x14)

// 1801 scene_prop_has_agent_on_it  Windows
  chk_Scene_prop_Instance(P0)
  chk_Agent(P1)
  r3 = Mission::check_scene_prop_instance_has_agent_on_it(mission, &{P0}, &{P1})
  RET r3

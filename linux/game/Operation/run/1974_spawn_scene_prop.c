// 1974 spawn_scene_prop  Linux
  chk_Scene_prop(P0)
  r2 = Mission::add_mission_object(mission, &{10}, &{P0}, &{P1}, &game.cur_position, &{-1})
  reg[0] = r2
  END

// 792 position_get_distance_to_terrain  macOS
  chk_Register(P1)
  r2 = f_100ae47a2(mission.scene, &pos+48[P1], &name, (P1*64))
  r3 = floorf((float(fixed_point_multiplier)*(pos[P1]+56-r2)), (pos[P1]+56-r2))
  OUT (int(r3)+(0.5 < ((float(fixed_point_multiplier)*(pos[P1]+56-r2))-r3)))
  END

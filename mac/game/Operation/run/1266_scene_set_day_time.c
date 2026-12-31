// 1266 scene_set_day_time  macOS
  if (ctx.0x0 != -19) END
  if (P0 < 0) END
  mission.0xd8b0 = float((P0+(hi(P0*-0x5555555555555555)>>4)*-24))
  END

// 2013 mission_cam_get_aperture  Linux
  if (mission == 0) END
  if (mission.0xdb74 <= 0.0) {OUT int(mission.0xdb6c); END}
  if (((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74) < 1.0) goto L1
  OUT int(mission.0xdb70)
  END
L1:
  t1 = ((((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74)*mission.0xdb70)+((1.0-((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74))*mission.0xdb6c))
  OUT int(t1)
  END

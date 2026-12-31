// 2001 mission_cam_set_mode  Linux
  if (mission == 0) END
  if (P0 < 0) goto L2
  if (P0 <= 1) goto L1
  mission.0xdae4 = 1
  mission.0xdb74 = 0
  END
L1:
  mission.0xdae4 = P0
  if (P0 == 0) goto L3
  mission.0xdb74 = 0
  END
L2:
  mission.0xdae4 = 0
L3:
  if (P1 <= 0) {mission.0xdb74 = 0; END}
  r1 = Mission::get_mission_cam_position(&stk108a0)
  copy64 &mission.0xdb28 <- &stk108a0
  if (mission.0xdb74 <= 0.0) goto L5
  if (((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74) < 1.0) goto L4
  goto L6
L4:
  t2 = ((((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74)*mission.0xdb70)+((1.0-((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74))*mission.0xdb6c))
  goto L6
L5:
L6:
  mission.0xdb70 = {mission.0xdb70 | t2 | mission.0xdb6c}
  mission.0xdb90 = 0
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb74 = (float(P1)*0.001)
  if (P2 <= 0) END
  mission.0xdb90 = P2
  END

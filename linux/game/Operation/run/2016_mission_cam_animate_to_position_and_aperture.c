// 2016 mission_cam_animate_to_position_and_aperture  Linux
  if (mission == 0) END
  chk_Register(P0)
  if (P2 <= 0) END
  r2 = Mission::get_mission_cam_position(&stk108a0)
  copy64 &mission.0xdae8 <- &stk108a0
  copy64 &mission.0xdb28 <- &pos[P0]
  if (mission.0xdb74 <= 0.0) goto L2
  if (((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74) < 1.0) goto L1
  goto L3
L1:
  t3 = ((((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74)*mission.0xdb70)+((1.0-((float((rgl_cur_msec[mission.0xdb78*8]-mission.0xdb80))/100000.0)/mission.0xdb74))*mission.0xdb6c))
  goto L3
L2:
L3:
  mission.0xdb6c = {mission.0xdb70 | t3 | mission.0xdb6c}
  if (P1 <= 9) goto L4
  mission.0xdb68 = -1
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb90 = P3
  mission.0xdb70 = float((P1 <= 149 ? P1 : 149))
  mission.0xdb74 = (float(P2)*0.001)
  END
L4:
  mission.0xdb68 = -1
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb90 = P3
  mission.0xdb70 = float(10)
  mission.0xdb74 = (float(P2)*0.001)
  END

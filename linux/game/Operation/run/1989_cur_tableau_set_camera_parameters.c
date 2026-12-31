// 1989 cur_tableau_set_camera_parameters  Linux
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x428 = (P0 != 0)
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x544 = (float(P4)/float(fixed_point_multiplier))
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x540 = (float(P3)/float(fixed_point_multiplier))
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x530 = ((float(P1)/float(fixed_point_multiplier))*-0.5)
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x53c = (-0.5*(float(P2)/float(fixed_point_multiplier)))
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x534 = ((float(P1)/float(fixed_point_multiplier))*0.5)
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x538 = ((float(P2)/float(fixed_point_multiplier))*0.5)
  r1 = rglCamera::compute_clip_planes(([tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8]+0x428))
  END

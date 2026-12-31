// 1988 cur_tableau_set_camera_position  macOS
  chk_Register(P0)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  copy64 ([tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8]+0x4f0) <- &pos[P0]
  r2 = rglCamera::compute_clip_planes(([tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8]+0x428))
  END

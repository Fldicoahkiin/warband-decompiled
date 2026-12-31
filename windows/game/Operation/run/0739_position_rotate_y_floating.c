// 739 position_rotate_y_floating  Windows
  chk_Register(P0)
  chk_Register(P0)
  r3 = rglMat3::rotate_about_forward(&pos[P0], &{((float(P1)/float(fixed_point_multiplier))*0.01745329238)})
  END

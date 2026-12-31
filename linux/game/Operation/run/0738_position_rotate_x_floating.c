// 738 position_rotate_x_floating  Linux
  chk_Register(P0)
  r2 = rglMat3::rotate_about_side(&pos[P0], &{((float(P1)/float(fixed_point_multiplier))*0.01745329)})
  END

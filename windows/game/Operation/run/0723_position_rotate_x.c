// 723 position_rotate_x  Windows
  chk_Register(P0)
  r2 = rglMat3::rotate_about_side(&pos[P0], &{(float(P1)*0.01745329238)})
  END

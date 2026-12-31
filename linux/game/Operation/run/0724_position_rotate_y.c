// 724 position_rotate_y  Linux
  chk_Register(P0)
  r2 = rglMat3::rotate_about_forward(&pos[P0], &{(float(P1)*0.01745329)})
  END

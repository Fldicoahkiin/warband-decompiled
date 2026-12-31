// 725 position_rotate_z  Windows
  chk_Register(P0)
  if (P2 == 0) {r5 = rglMat3::rotate_about_up(&pos[P0], &{(float(P1)*0.01745329238)}); END}
  r2 = rglVec3::rotate_around_z(&pos[P0], (float(P1)*0.01745329238))
  r3 = rglVec3::rotate_around_z(&pos+16[P0], (float(P1)*0.01745329238))
  r4 = rglVec3::rotate_around_z(&pos+32[P0], (float(P1)*0.01745329238))
  END

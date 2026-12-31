// 734 position_rotate_z_floating  Windows
  chk_Register(P0)
  if (P2 != 0) goto L1
  r2 = rglMat3::rotate_about_up(&pos[P0], &{((float(P1)/float(fixed_point_multiplier))*0.01745329238)})
  END
L1:
  r3 = rglVec3::rotate_around_z(&pos[P0], ((float(P1)/float(fixed_point_multiplier))*0.01745329238))
  r4 = rglVec3::rotate_around_z(&pos+16[P0], ((float(P1)/float(fixed_point_multiplier))*0.01745329238))
  r5 = rglVec3::rotate_around_z(&pos+32[P0], ((float(P1)/float(fixed_point_multiplier))*0.01745329238))
  END

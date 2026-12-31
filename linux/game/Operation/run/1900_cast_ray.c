// 1900 cast_ray  Linux
  chk_Register(P1)
  chk_Register(P2)
  if (P3 <= 0) goto L1
L1:
  r3 = rglCapsule::set_frame(&{&vtable for rglCapsule+0x10}, &{0x3f800000})
  t4 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) goto L3
  if (game_screen+0x130 != game_screen+0x138) goto L2
L2:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 6) goto L3
  goto L4
L3:
L4:
  if ({map_scene | mission.scene} == 0) RET 0
  r5 = rglScene_map::get_body_parts_near_ray({map_scene | mission.scene}, &{pos[P2]+48}, &{(({1e+07 | (float(P3)/float(fixed_point_multiplier))}*pos[P2]+16)+pos[P2]+48)}, (P4|0x1200100), &stk10440, &stk10850)
  if (stk10850 <= 0) {OUT -1; RET 0}
  v7 := 0
  v10 := 1e+09
  v11 := 0
  v12 := 0
  v13 := (rbp-0x10440)
L5: (loop)
  r14 = rgl_intersect_bodies(v13.0x0, &stk104e0, 1, &stk10580)
  if (r14 == 0) goto L6
  r15 = rglVec3::normalize(&{(stk10570-stk10760)})
  if (v10 <= r15) goto L6
  pos[P1]+56 = ((-0x100000000&stk10568)|stk10568)
  pos[P1]+48 = (stk10570|(stk1056c*0x100000000))
  pos[P1] = 0x3f800000
  pos[P1]+4 = 0
  pos[P1]+8 = 0
  pos[P1]+16 = 0
  pos[P1]+20 = 0x3f800000
  pos[P1]+24 = 0
  pos[P1]+32 = 0
  pos[P1]+36 = 0
  pos[P1]+40 = 0x3f800000
  copy16 &pos+16[P1] <- &stk10580
  r16 = rglMat3::ortogonalize(&pos[P1])
L6:
  if (stk10850 > (v12+1)) goto L5 [v7={v7 | 1}, v10={v10 | r15}, v11={v11 | v13.0x0}, v12=(v12+1), v13=(v13+8)]
  OUT -1
  if ({v11 | v13.0x0} == 0) RET {v7 | 1}
  if ({v11 | v13.0x0}.0x10 < 0) RET {v7 | 1}
  if ({map_scene | mission.scene}.0xe0 >= {map_scene | mission.scene}.0xe8) goto L8
  v18 := {map_scene | mission.scene}.0xe0
L7: (loop)
  if ({v11 | v13.0x0}.0x10 == v18.0x0.0x10) goto L10
  if ((v18+8) < {map_scene | mission.scene}.0xe8) goto L7 [v18=(v18+8)]
L8:
  if ({map_scene | mission.scene}.0xf8 < {map_scene | mission.scene}.0x100) goto L9
  RET {v7 | 1}
  v20 := {map_scene | mission.scene}.0xf8
  v21 := 0
L9: (loop)
  if ({map_scene | mission.scene}.0x100 > (v20+8)) goto L11
  if (({v11 | v13.0x0}.0x10 != v20.0x0.0x10 ? v21 : v20.0x0) == 0) RET {v7 | 1}
L10:
  if ({v18.0x0 | ({v11 | v13.0x0}.0x10 != v20.0x0.0x10 ? v21 : v20.0x0)}.0x18 != 12) RET {v7 | 1}
  OUT {v18.0x0 | ({v11 | v13.0x0}.0x10 != v20.0x0.0x10 ? v21 : v20.0x0)}.0x14
  RET {v7 | 1}
L11:
  goto L9 [v20=(v20+8), v21=({v11 | v13.0x0}.0x10 != v20.0x0.0x10 ? v21 : v20.0x0)]

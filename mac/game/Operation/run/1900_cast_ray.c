// 1900 cast_ray  macOS
  chk_Register(P1)
  chk_Register(P2)
  if (P3 <= 0) goto L1
  goto L2
L1:
L2:
  t3 = addps(mulps(stk1dc,0.0),mulps(addps(pos[P2]+48,mulps({(float(P3)/float(fixed_point_multiplier)) | 1e+07},pos[P2]+16)),1.0))
  t4 = (((stk1dc*0)+(addps(pos[P2]+48,mulps({(float(P3)/float(fixed_point_multiplier)) | 1e+07},pos[P2]+16))*0))+(({(float(P3)/float(fixed_point_multiplier)) | 1e+07}*pos[P2]+24)+pos[P2]+56))
  r5 = f_100900aa4(&{&vtable for rglCapsule+0x10}, e_rsi, pos[P2]+56, (({(float(P3)/float(fixed_point_multiplier)) | 1e+07}*pos[P2]+24)+pos[P2]+56), 0, 0, (addps(pos[P2]+48,mulps({(float(P3)/float(fixed_point_multiplier)) | 1e+07},pos[P2]+16))*0), addps(addps(mulps((({(float(P3)/float(fixed_point_multiplier)) | 1e+07}*pos[P2]+24)+pos[P2]+56),0),t3),0))
  if (game_screen+0x128 == 0) goto L3
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 6) goto L3
  goto L4
L3:
L4:
  if ({&map_scene | mission}.0x0 == 0) RET 0
  r6 = rglScene_map::get_body_parts_near_ray({&map_scene | mission}.0x0, &{pos[P2]+48}, &{addps(pos[P2]+48,mulps({(float(P3)/float(fixed_point_multiplier)) | 1e+07},pos[P2]+16))}, (0x1200100|P4), &stk10260, &stk10828)
  if (stk10828 <= 0) goto L7
  v7 := 0
  v8 := 0
  v10 := 0
  v12 := 1e+09
L5: (loop)
  r13 = rgl_intersect_parts([rbp+v8*8-0x10260], &stk260, 1, &stk10300, &{0})
  if (stk104c8 == 0) goto L6
  t14 = mulps(subps(unpcklps(stk102f0,stk102e8),unpcklps(stk10398,pos[P2]+56)),subps(unpcklps(stk102f0,stk102e8),unpcklps(stk10398,pos[P2]+56)))
  if (v12 <= sqrt((t14+(((stk102ec-stk10394)*(stk102ec-stk10394))+t14)))) goto L6
  pos[P1]+48 = stk102f0
  pos[P1]+52 = stk102ec
  pos[P1]+56 = stk102e8
  pos[P1]+60 = stk102e4
  pos[P1] = 0x3f800000
  pos[P1]+8 = 0
  pos[P1]+20 = 0x3f800000
  pos[P1]+32 = 0
  pos[P1]+40 = 0x3f800000
  copy16 &pos+16[P1] <- &stk10300
  r15 = rglMat3::ortogonalize(&pos[P1])
L6:
  if ((v8+1) < stk10828) goto L5 [v7={v7 | 1}, v8=(v8+1), v10={v10 | [rbp+v8*8-0x10260]}, v12={v12 | sqrt((t14+(((stk102ec-stk10394)*(stk102ec-stk10394))+t14)))}]
  goto L8
L7:
L8:
  OUT -1
  if ({{v10 | [rbp+v8*8-0x10260]} | 0} == 0) RET ({{v7 | 1} | 0}&1)
  if ({{v10 | [rbp+v8*8-0x10260]} | 0}.0x10 < 0) RET ({{v7 | 1} | 0}&1)
  r16 = Mission::check_scene_prop_instance_has_agent_on_it({&map_scene | mission}.0x0, {{v10 | [rbp+v8*8-0x10260]} | 0}.0x10)
  if (r16 == 0) RET ({{v7 | 1} | 0}&1)
  if (r16.0x18 != 12) RET ({{v7 | 1} | 0}&1)
  OUT r16.0x14
  RET ({{v7 | 1} | 0}&1)

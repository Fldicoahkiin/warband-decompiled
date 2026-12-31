// 2749 str_store_agent_face_keys  Linux
  chk_Agent(P1)
  if (agent[P1].gender_no < 0) goto L1
L1:
  face_gen+0x8 = stk108b8
  if (agent[P1].dna == -1) goto L2
  r2 = Face_generator::set_random_numeric_keys(&face_gen, &troop[agent[P1].troop_no].face_keys_1, &troop[agent[P1].troop_no].face_keys_2, agent[P1].dna)
  goto L10
L2:
  face_gen+0x4 = (((_rgl_two_to_the_power_table+0x30-1)&troop[agent[P1].troop_no].face_keys_1)-1)
  face_gen = (((troop[agent[P1].troop_no].face_keys_1>>6)&(_rgl_two_to_the_power_table+0x30-1))-1)
  face_gen+0x14 = ((troop[agent[P1].troop_no].face_keys_1>>12)&(_rgl_two_to_the_power_table+0x30-1))
  face_gen+0xc = ((troop[agent[P1].troop_no].face_keys_1>>18)&(_rgl_two_to_the_power_table+0x30-1))
  if ((((_rgl_two_to_the_power_table+0x30-1)&troop[agent[P1].troop_no].face_keys_1)-1) < [stk108b8*0x478+face_gen+0x18+1000]) goto L3
  face_gen+0x4 = agent[P1].dna
L3:
  if ((((troop[agent[P1].troop_no].face_keys_1>>6)&(_rgl_two_to_the_power_table+0x30-1))-1) < [stk108b8*0x478+face_gen+0x18+480]) goto L4
  face_gen = -1
L4:
  if (((troop[agent[P1].troop_no].face_keys_1>>12)&(_rgl_two_to_the_power_table+0x30-1)) < [stk108b8*0x478+face_gen+0x18+1004]) goto L5
  face_gen+0x14 = 0
L5:
  if (((troop[agent[P1].troop_no].face_keys_1>>18)&(_rgl_two_to_the_power_table+0x30-1)) < [stk108b8*0x478+face_gen+0x18+1008]) goto L6
  face_gen+0xc = 0
L6:
  face_gen+0x134 = (float(((troop[agent[P1].troop_no].face_keys_1>>24)&(_rgl_two_to_the_power_table+0x30-1)))/63.0)
  face_gen+0x130 = (float(((_rgl_two_to_the_power_table+0x30-1)&(troop[agent[P1].troop_no].face_keys_1>>30)))/63.0)
  if ([stk108b8*0x478+face_gen+0x18+360] <= 0) goto L10
  v4 := 0
  v5 := 1
  v6 := 0
  v7 := &face_gen+0x34
L7: (loop)
  v7.0x0 = (float(((troop[agent[P1].troop_no].face_keys_1[v5*8]>>(v6*3))&(_rgl_two_to_the_power_table+0x18-1)))/7.0)
  if ((v4+1) == [stk108b8*0x478+face_gen+0x18+360]) goto L10
  if ((v4+1) > 20) goto L8
  goto L9
L8:
L9:
  goto L7 [v4=(v4+1), v5={1 | 2}, v6={(v4+1) | (v4-20)}, v7=(v7+4)]
L10:
  t9 = ((int((face_gen+0x134*63.0))*0x1000000)|((face_gen*64+64)|((face_gen+0xc*0x40000)|((face_gen+0x4+1)|(face_gen+0x14*0x1000)))))
  if ([face_gen+0x18+face_gen+0x8*0x478+360] <= 0) goto L15
  v10 := 0
  v11 := 1
  v12 := &face_gen+0x34
  v16 := 0
L11: (loop)
  r25 = floorf((7.0*v12.0x0))
  [rbp+v11*8-0x104e0] = ([rbp+v11*8-0x104e0]|((0.5 >= ((7.0*v12.0x0)-r25) ? int(r25) : (int(r25)+1))<<(v10*3)))
  if ((v16+1) == [face_gen+0x18+face_gen+0x8*0x478+360]) goto L14
  if ((v16+1) > 20) goto L12
  goto L13
L12:
L13:
  goto L11 [v10={(v16+1) | (v16-20)}, v11={1 | 2}, v12=(v12+4), v16=(v16+1)]
L14:
  r26 = face_keys_to_text(&stk10440, &{((int((63.0*face_gen+0x130))*0x40000000)|t9)}, (v10*3), &{((int((63.0*face_gen+0x130))*0x40000000)|t9)})
  str[P0] = &stk10440
  END
L15:
  r27 = face_keys_to_text(&stk10440, &{((int((63.0*face_gen+0x130))*0x40000000)|t9)}, t9, ((face_gen*64+64)|((face_gen+0xc*0x40000)|((face_gen+0x4+1)|(face_gen+0x14*0x1000)))), ((face_gen+0x4+1)|(face_gen+0x14*0x1000)), (face_gen+0x14*0x1000), (63.0*face_gen+0x130), (face_gen+0x134*63.0))
  str[P0] = &stk10440
  END

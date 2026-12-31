// 2749 str_store_agent_face_keys  macOS
  chk_Agent(P1)
  if (agent[P1].gender_no < 0) goto L1
  goto L2
L1:
L2:
  face_gen+0x8 = {(face_gen+0x30 > agent[P1].gender_no ? agent[P1].gender_no : (face_gen+0x30-1)) | 0}
  if (agent[P1].dna == -1) goto L3
  r2 = Face_generator::set_random_numeric_keys(&face_gen, &troop[agent[P1].troop_no].face_keys_1, &troop[agent[P1].troop_no].face_keys_2, agent[P1].dna)
  r3 = Troop::set_age(&face_gen, r2)
  r4 = face_keys_to_text(&stk10260, &stk260)
  str[P0] = &stk10260
  END
L3:
  r5 = Face_generator::set_numeric_key(&face_gen, &troop[agent[P1].troop_no].face_keys_1)
  r6 = Troop::set_age(&face_gen, r5)
  r7 = face_keys_to_text(&stk10260, &stk260)
  str[P0] = &stk10260
  END

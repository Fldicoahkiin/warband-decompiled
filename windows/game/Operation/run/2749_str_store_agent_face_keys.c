// 2749 str_store_agent_face_keys  Windows
  chk_Agent(P1)
  r2 = f_5078e0(&agent[P1].gender_no, agent[P1].0x2a8, &troop[agent[P1].troop_no].face_keys_1, &troop[agent[P1].troop_no].face_keys_2)
  r3 = Troop::set_age(0x2d54830, &stk1d8)
  r4 = face_keys_to_text(&stk34b0, &stk1d8)
  str[P0] = r4
  END

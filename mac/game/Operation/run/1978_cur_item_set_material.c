// 1978 cur_item_set_material  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (ctx.0x0 != -50) END
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  if (stk1024c <= 0) goto L3
  v4 := stk1024c
  v5 := 0
L1: (loop)
  if ([stk10258+v5] != 32) goto L2
  [stk10258+v5] = 95
L2:
  if ((v5+1) < {v4 | stk1024c}) goto L1 [v4={v4 | stk1024c}, v5=(v5+1)]
L3:
  r6 = rglResource_manager::get_material(&rgl_rm, &stk10260)
  r7 = f_9dd5ca(ctx.0x0)
  if (r7 == 0) goto L8
  if (P2 >= (P3 <= 0 ? r7.0xc0 : P3)) END
  v9 := P2
L4: (loop)
  if (P1 == -1) goto L5
  r14 = rglMesh::set_material([[r7+v9*24+72]+P1*8], r6)
  goto L7
L5:
  if ([r7+v9*24+72] >= [r7+v9*24+80]) goto L7
  v15 := (r7+v9*24+80)
  v16 := v9
  v18 := [r7+v9*24+72]
L6: (loop)
  r21 = rglMesh::set_material(v18.0x0, r6)
  if ((v18+8) < v15.0x0) goto L6 [v18=(v18+8)]
L7:
  if (({v9 | v16}+1) < (P3 <= 0 ? r7.0xc0 : P3)) goto L4 [v9=({v9 | v16}+1)]
  END
L8:
  if (ctx.0x0 == -70) goto L9
  if (ctx.0x0 == -50) goto L9
  if (ctx.0x0 != -40) END
  if (game.trigger_mission_object_no < 0) END
  if (prop[game.trigger_mission_object_no].entity.0x128 != prop[game.trigger_mission_object_no].entity.0x120) goto L10
  END
L9:
L10:
  if ({prop[game.trigger_mission_object_no].entity.0x120 | (game+0x197e0)}.0x0 == 0) END
  r22 = rglMesh::set_material({prop[game.trigger_mission_object_no].entity.0x120 | (game+0x197e0)}.0x0, r6)
  END

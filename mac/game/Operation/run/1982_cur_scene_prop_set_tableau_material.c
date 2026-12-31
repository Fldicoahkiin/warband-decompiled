// 1982 cur_scene_prop_set_tableau_material  macOS
  chk_Tableau(P0)
  if (ctx.0x0 != -40) END
  if (game.trigger_mission_object_no < 0) END
  if (prop[game.trigger_mission_object_no].entity.0x128 == prop[game.trigger_mission_object_no].entity.0x120) goto L1
  if (prop[game.trigger_mission_object_no].entity.0x120.0x0 == 0) goto L1
  r2 = f_9dd649(&tableau_manager, e_rsi, (game.trigger_mission_object_no>>4), prop[game.trigger_mission_object_no].entity.0x120)
  r3 = f_10095e9cc((P0*392+tableau_manager), &{P1})
  r3.0x198 = P0
  r4 = rglMesh::set_material(prop[game.trigger_mission_object_no].entity.0x120.0x0, r3)
  END
L1:
  if (prop[game.trigger_mission_object_no].entity.0x110 == prop[game.trigger_mission_object_no].entity.0x108) END
  if (prop[game.trigger_mission_object_no].entity.0x108.0x0 != 0) goto L2
  END
L2:
  r5 = f_9dd649(&tableau_manager, e_rsi, (game.trigger_mission_object_no>>4), prop[game.trigger_mission_object_no].entity.0x108)
  r6 = f_10095e9cc((P0*392+tableau_manager), &{P1})
  r6.0x198 = P0
  r7 = rglMeta_mesh::set_material(prop[game.trigger_mission_object_no].entity.0x108.0x0, r6)
  END

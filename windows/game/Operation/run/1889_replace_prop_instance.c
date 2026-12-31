// 1889 replace_prop_instance  Windows
  chk_Scene_prop_Instance(P0)
  chk_Scene_prop(P1)
  if (argc.0x0 == -19) goto L1
  if (argc.0x0 != -20) END
L1:
  if (prop[P0].meta_type == 0) goto L2
  if (prop[P0].meta_type != 10) END
  prop[P0].sub_kind_no = P1
  prop[P0].id = (P1*240+mob_kinds)
  END
L2:
  prop[P0].sub_kind_no = P1
  prop[P0].id = (P1*240+mob_kinds)
  END

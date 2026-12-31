// 1889 replace_prop_instance  Linux
  chk_Scene_prop_Instance(P0)
  chk_Scene_prop(P1)
  if (unsigned((ctx.0x0+20)) > 1) END
  if (prop[P0].meta_type == 10) goto L1
  if (prop[P0].meta_type != 0) END
  prop[P0].sub_kind_no = P1
  prop[P0].id = (P1*280+mob_kinds)
  END
L1:
  prop[P0].sub_kind_no = P1
  prop[P0].id = (P1*280+mob_kinds)
  END

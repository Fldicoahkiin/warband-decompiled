// 1942 mission_tpl_entry_add_override_item  Windows
  chk_Mission_Template(P0)
  if (P1 < 0) END
  if (P1 >= mission_template[P0].num_groups) END
  chk_Item_Kind(P2)
  if ([P1*132+mission_template[P0].groups+36] >= 10) END
  [mission_template[P0].groups+P1*132+[P1*132+mission_template[P0].groups+36]*4+40] = P2
  [mission_template[P0].groups+P1*132+36] = ([mission_template[P0].groups+P1*132+36]+1)
  END

// 1941 mission_tpl_entry_clear_override_items  Windows
  chk_Mission_Template(P0)
  if (P1 < 0) END
  if (P1 >= mission_template[P0].num_groups) END
  [mission_template[P0].groups+P1*132+36] = 0
  END

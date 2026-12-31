// 1941 mission_tpl_entry_clear_override_items  Linux
  chk_Mission_Template(P0)
  if (P1 < 0) END
  if (P1 >= mission_template[P0].num_groups) END
  [P1*132+mission_template[P0].groups+36] = 0
  END

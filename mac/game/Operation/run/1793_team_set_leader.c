// 1793 team_set_leader  macOS
  chk_Group(P0)
  chk_Agent(P1)
  r3 = Agent_group::filter_class((mission+P0*32+0xa6e8), &{P1}, &{9}, 0)
  END

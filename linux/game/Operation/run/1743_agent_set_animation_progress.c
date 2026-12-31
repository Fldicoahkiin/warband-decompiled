// 1743 agent_set_animation_progress  Linux
  chk_Agent(P0)
  agent[P0].action_channels[0].target_progress = (float((P1 % fixed_point_multiplier))/float(fixed_point_multiplier))
  END

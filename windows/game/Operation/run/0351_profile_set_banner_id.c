// 351 profile_set_banner_id  Windows
  if (multiplayer_data < 0) END
  if (multiplayer_data >= ((multiplayer_data+0x10-multiplayer_data+0x8)>>8)) END
  [multiplayer_data*256+multiplayer_data+0x8+148] = P0
  END

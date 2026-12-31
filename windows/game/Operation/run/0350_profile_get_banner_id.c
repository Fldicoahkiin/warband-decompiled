// 350 profile_get_banner_id  Windows
  if (multiplayer_data < 0) END
  if (multiplayer_data >= ((multiplayer_data+0x10-multiplayer_data+0x8)>>8)) END
  OUT [multiplayer_data*256+multiplayer_data+0x8+148]
  END

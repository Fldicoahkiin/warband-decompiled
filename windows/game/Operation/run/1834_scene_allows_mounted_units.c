// 1834 scene_allows_mounted_units  Windows
  if (mission.cur_site_no < 0) END
  if (mission.cur_site_no >= game.num_sites) END
  RET ((site[mission.cur_site_no].flags & 0x800) == 0)

// rglResource_manager::get_texture_degradation_level(int)  Linux 0xe38930

/* rglResource_manager::get_texture_degradation_level(int) */

bool rglResource_manager::get_texture_degradation_level(int param_1)

{
  byte bVar1;
  
  bVar1 = rgl_hash[param_1 + 0x4ae3U & 0xff] & 0xf;
  if (module_ini_options._636_4_ == 0) {
    if ((int)rgl_config._168_4_ < 0x19) {
      return (bool)(((float)bVar1 * 0.0625 < (25.0 - (float)(int)rgl_config._168_4_) / 25.0) +
                   '\x01');
    }
    return (float)bVar1 * 0.0625 < (100.0 - (float)(int)rgl_config._168_4_) / 75.0;
  }
  if (0x4a < (int)rgl_config._168_4_) {
    return (float)bVar1 * 0.0625 < (100.0 - (float)(int)rgl_config._168_4_) / 25.0;
  }
  if (0x31 < (int)rgl_config._168_4_) {
    return (bool)(((float)bVar1 * 0.0625 < (100.0 - (float)(int)rgl_config._168_4_) / 50.0) + '\x01'
                 );
  }
  if ((int)rgl_config._168_4_ < 0x19) {
    return (bool)(((float)bVar1 * 0.0625 < (25.0 - (float)(int)rgl_config._168_4_) / 25.0) + '\x03')
    ;
  }
  return (bool)(((float)bVar1 * 0.0625 < (100.0 - (float)(int)rgl_config._168_4_) / 75.0) + '\x02');
}


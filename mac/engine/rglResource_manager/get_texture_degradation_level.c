// rglResource_manager::get_texture_degradation_level(int)  macOS 0x100a5fe7a

bool FUN_100a5fe7a(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  if (DAT_1014b37d4 == 0) {
    fVar2 = (float)((&DAT_100b4dec0)[param_1 + 0xe3U & 0xff] & 0xf) * 0.0625;
    if (DAT_1014651e8 < 0x19) {
      if (fVar2 < (25.0 - (float)DAT_1014651e8) / 25.0) {
        return (bool)2;
      }
      return true;
    }
    fVar3 = (100.0 - (float)DAT_1014651e8) / 75.0;
  }
  else {
    uVar1 = param_1 + 0xe3U & 0xff;
    if (DAT_1014651e8 < 0x4b) {
      if (0x31 < DAT_1014651e8) {
        if ((float)((&DAT_100b4dec0)[uVar1] & 0xf) * 0.0625 < (100.0 - (float)DAT_1014651e8) / 50.0)
        {
          return (bool)2;
        }
        return true;
      }
      fVar2 = (float)((&DAT_100b4dec0)[uVar1] & 0xf) * 0.0625;
      if (DAT_1014651e8 < 0x19) {
        if (fVar2 < (25.0 - (float)DAT_1014651e8) / 25.0) {
          return (bool)4;
        }
        return (bool)3;
      }
      if (fVar2 < (100.0 - (float)DAT_1014651e8) / 75.0) {
        return (bool)3;
      }
      return (bool)2;
    }
    fVar2 = (float)((&DAT_100b4dec0)[uVar1] & 0xf) * 0.0625;
    fVar3 = (100.0 - (float)DAT_1014651e8) / 25.0;
  }
  return fVar2 < fVar3;
}


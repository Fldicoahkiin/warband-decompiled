// rglResource_manager::get_texture_degradation_level(int)  Windows 0x43b3c0

undefined4 FUN_0043b3c0(int param_1)

{
  double dVar1;
  uint uVar2;
  byte bVar3;
  
  if (DAT_00a6f364 == 0) {
    bVar3 = (&DAT_0085e1a8)[param_1 - 0x1dU & 0xff] & 0xf;
    if (DAT_00861988 < 0x19) {
      dVar1 = (25.0 - (double)DAT_00861988) / 25.0;
      goto LAB_0043b56c;
    }
    dVar1 = (100.0 - (double)DAT_00861988) / 75.0;
  }
  else {
    if (DAT_00861988 < 0x4b) {
      if (DAT_00861988 < 0x32) {
        if (DAT_00861988 < 0x19) {
          uVar2 = FUN_0043a040(param_1);
          if ((25.0 - (double)DAT_00861988) / 25.0 <= (double)(uVar2 & 0xf) * 0.0625) {
            return 3;
          }
          return 4;
        }
        uVar2 = FUN_0043a040(param_1);
        if ((100.0 - (double)DAT_00861988) / 75.0 <= (double)(uVar2 & 0xf) * 0.0625) {
          return 2;
        }
        return 3;
      }
      bVar3 = FUN_0043a040(param_1);
      bVar3 = bVar3 & 0xf;
      dVar1 = (100.0 - (double)DAT_00861988) / 50.0;
LAB_0043b56c:
      if (dVar1 <= (double)bVar3 * 0.0625) {
        return 1;
      }
      return 2;
    }
    bVar3 = (&DAT_0085e1a8)[param_1 - 0x1dU & 0xff] & 0xf;
    dVar1 = (100.0 - (double)DAT_00861988) / 25.0;
  }
  if (dVar1 <= (double)bVar3 * 0.0625) {
    return 0;
  }
  return 1;
}


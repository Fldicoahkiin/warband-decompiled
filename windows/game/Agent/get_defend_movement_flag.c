// Agent::get_defend_movement_flag(int const&) const  Windows 0x4b5170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004b5170(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  if ((*param_1 == 0) && ((DAT_00dd8048 == 0 || (DAT_0087c2f4 == 0)))) {
    uVar2 = FUN_004afe20();
    if (uVar2 == 0xffffffff) {
      return 0x10000;
    }
    param_1 = (int *)0x0;
    piVar3 = (int *)((uVar2 & 0xf) * 0x6200 +
                     *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x6e4);
    local_4 = 0;
    if (*piVar3 < 0) {
      return 0x10000;
    }
    FUN_0046ce50(piVar3,&param_1,&local_4);
    if ((param_1 != (int *)0x0) && (param_1 != (int *)0x1)) {
      return 0x10000;
    }
    if (local_4 != 2) {
      if (local_4 == 1) {
        return 0x4000;
      }
      if (local_4 == 3) {
        return 0x8000;
      }
      return 0x10000;
    }
  }
  else if (*param_1 < 2) {
    param_1 = (int *)(_DAT_008e3098 * _DAT_0086197c);
    if (DAT_008618fc != 0) {
      param_1 = (int *)-(float)param_1;
    }
    if (_DAT_008e3094 <= (float)param_1) {
      if (-(float)param_1 <= _DAT_008e3094) {
        return 0x10000;
      }
      return 0x4000;
    }
    if (_DAT_008e3094 <= -(float)param_1) {
      return 0x8000;
    }
  }
  else {
    iVar1 = *(int *)(DAT_008b829c + 0x56a8c);
    if (iVar1 == 0) {
      return 0x8000;
    }
    if (iVar1 == 1) {
      return 0x10000;
    }
    if (iVar1 == 2) {
      return 0x4000;
    }
    if (iVar1 != 3) {
      return 0x10000;
    }
  }
  return 0x2000;
}


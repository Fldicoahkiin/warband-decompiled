// FUN_00581390  Windows 0x581390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00581390(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x178) + 0x44))();
  DAT_008619e0 = 0;
  if ((DAT_008b8042 == '\0') && (DAT_008b8043 == '\0')) {
    if (0 < iVar1) {
      DAT_008619e0 = *(int *)(DAT_00a6ef40 + -4 + iVar1 * 4);
    }
    if (DAT_02dab8c4 == '\0') {
      DAT_02dab8b4 = DAT_008619e0;
    }
    else {
      DAT_02dab87c = DAT_008619e0;
    }
    if (DAT_02dab858 == '\0') {
      _DAT_02dab918 = DAT_02dab8b4;
      _DAT_02dab91c = DAT_02dab8b8;
    }
    else {
      _DAT_02dab918 = DAT_02dab87c;
      _DAT_02dab91c = DAT_02dab880;
    }
    DAT_008b84b0 = 1;
  }
  else {
    if (0 < iVar1) {
      DAT_008619e0 = *(int *)(DAT_00a6ef30 + -4 + iVar1 * 4);
    }
    if ((DAT_00a6ebe4 != DAT_008619e0) && (DAT_00a6ebe4 = DAT_008619e0, DAT_00a6e0c0 == 0)) {
      DAT_00a6e0c0 = (DAT_008613dd != '\0') + 1;
    }
  }
  DAT_008619e8 = (uint)(DAT_008619e0 != 0);
  DAT_008619e4 = 0;
  FUN_00580fc0();
  return;
}


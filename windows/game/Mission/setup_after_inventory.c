// Mission::setup_after_inventory(Agent&)  Windows 0x597060

void FUN_00597060(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  int local_4;
  
  iVar2 = param_1;
  FUN_00506190(param_1);
  iVar1 = *(int *)(iVar2 + 0x728);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
    *(undefined4 *)(iVar2 + 0x728) = 0;
  }
  iVar1 = *(int *)(iVar2 + 0x730);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
    *(undefined4 *)(iVar2 + 0x730) = 0;
  }
  iVar1 = *(int *)(iVar2 + 0x72c);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
    *(undefined4 *)(iVar2 + 0x72c) = 0;
  }
  iVar1 = *(int *)(iVar2 + 0x734);
  if (iVar1 != 0) {
    FUN_004c2fb0(iVar1);
    if (iVar1 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar1);
    }
    *(undefined4 *)(iVar2 + 0x734) = 0;
  }
  FUN_004b4a20();
  param_1 = 0xffffffff;
  local_8 = 0;
  FUN_004a5230(&local_8,&param_1);
  param_1 = 0xffffffff;
  local_8 = 1;
  FUN_004a5230(&local_8,&param_1);
  FUN_004cec30();
  if ((*(int *)(iVar2 + 8) == *(int *)(local_4 + 0x94)) &&
     (((*(byte *)(local_4 + 0xc5c0) & 1) != 0 ||
      ((*(uint *)(*(int *)(local_4 + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) != 0)))) {
    FUN_004d8b10(0);
    FUN_004d8b10(1);
  }
  if (*(int *)(iVar2 + 0x780) != 0) {
    param_1 = 0x41a00000;
    if (DAT_008b8270 == 0) {
      FUN_004acc30(&param_1);
    }
    else {
      FUN_004acc70(&param_1);
    }
  }
  if (*(int *)(iVar2 + 0x784) == 0) {
    return;
  }
  param_1 = 0x41a00000;
  if (DAT_008b8270 == 0) {
    FUN_004acc30(&param_1);
    return;
  }
  FUN_004acc70(&param_1);
  return;
}


// FUN_00405540  Windows 0x405540

void __fastcall FUN_00405540(undefined4 *param_1)

{
  int iVar1;
  
  switch(*param_1) {
  case 0:
    param_1[0x10] = 0;
    return;
  case 1:
    param_1[0x10] = 5;
    return;
  case 2:
    param_1[0x10] = 10;
    return;
  case 3:
    param_1[0x10] = 0x14;
    return;
  case 4:
    param_1[0x10] = 0x28;
    return;
  case 5:
    break;
  default:
    return;
  }
  iVar1 = FUN_00624870();
  if (0x96 < iVar1) {
    param_1[0x10] = 0x96;
    return;
  }
  if (iVar1 < 0x50) {
    iVar1 = 0x50;
  }
  param_1[0x10] = iVar1;
  return;
}


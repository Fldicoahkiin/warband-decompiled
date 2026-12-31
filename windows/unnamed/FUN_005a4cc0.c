// FUN_005a4cc0  Windows 0x5a4cc0

void __fastcall FUN_005a4cc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (*(int *)(DAT_008b829c + 0xc5bc) < 1) {
    if (*(int *)(DAT_008b829c + 0xc5bc) < 0) {
      uVar2 = 0x7031;
    }
  }
  else {
    uVar2 = 0x701;
  }
  FUN_005a4970(uVar2);
  iVar1 = param_1[5];
  if (((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 1)) {
    FUN_005a4120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
    if (-1 < *param_1) {
      FUN_005a4120(*param_1);
    }
    if (-1 < param_1[1]) {
      FUN_005a4120(param_1[1]);
    }
  }
  return;
}


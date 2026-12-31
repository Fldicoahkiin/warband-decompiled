// FUN_00660ef0  Windows 0x660ef0

void FUN_00660ef0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  uVar2 = FUN_00755fb0();
  FUN_00756050((int)&uStack_4 + 3,uVar2);
  if (uStack_4._3_1_ != '\0') {
    do {
      uVar3 = FUN_00755fe0(uVar2);
      if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
        FUN_00645410(param_1,4);
      }
      iVar1 = param_1[1];
      param_1[1] = iVar1 + 1;
      *(undefined4 *)(*param_1 + iVar1 * 4) = uVar3;
      uVar2 = FUN_00756020(uVar2);
      FUN_00756050((int)&uStack_4 + 3,uVar2);
    } while (uStack_4._3_1_ != '\0');
  }
  return;
}


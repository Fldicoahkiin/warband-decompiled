// thunk_FUN_00778640  Windows 0x770150

undefined4 thunk_FUN_00778640(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (3 < (int)param_1[1]) {
    FUN_007631b0();
    uVar1 = param_1[1];
    uVar2 = *param_1;
    uVar3 = FUN_00761370();
    iVar4 = FUN_00763930(uVar2,uVar1,uVar3);
    if (iVar4 != -1) {
      FUN_007626e0(1,param_2);
      FUN_00763230();
      return 0;
    }
    FUN_00763230();
  }
  return 1;
}


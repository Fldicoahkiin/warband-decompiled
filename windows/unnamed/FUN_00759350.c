// FUN_00759350  Windows 0x759350

void FUN_00759350(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00758d70(param_2);
  if (param_3 == 0) {
    FUN_0075a000(param_2);
    FUN_00758e70(uVar1,param_1);
    return;
  }
  FUN_00759fb0(param_2);
  FUN_00758e70(uVar1,param_1);
  return;
}


// FUN_00435fb0  Windows 0x435fb0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00435fb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  int iStack_10004;
  undefined1 local_10000 [65532];
  undefined4 uStack_4;
  
  uStack_4 = 0x435fba;
  FUN_00435cc0(param_1,param_2,local_10000,&iStack_10004);
  iVar1 = 0;
  *param_5 = 0;
  if (0 < iStack_10004) {
    do {
      FUN_00435bd0(param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_10004);
  }
  return;
}


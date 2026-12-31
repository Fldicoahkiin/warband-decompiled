// FUN_005679e0  Windows 0x5679e0

void __thiscall FUN_005679e0(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 == 0) || (param_3 < param_1)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (-1 < iVar1) {
      FUN_005679a0();
      return;
    }
    *param_2 = 0;
  }
  return;
}


// FUN_00474910  Windows 0x474910

undefined4 __thiscall FUN_00474910(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == param_2) {
    *param_1 = *piVar1;
    if (param_2 == (undefined4 *)0x0) {
      __wassert(L"item",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x5c);
    }
    *param_2 = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 **)(param_3 + 0x10) = param_2;
    return 1;
  }
  do {
    puVar2 = piVar1;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = (undefined4 *)*puVar2;
  } while ((undefined4 *)*puVar2 != param_2);
  *puVar2 = *param_2;
  *param_2 = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 **)(param_3 + 0x10) = param_2;
  return 1;
}


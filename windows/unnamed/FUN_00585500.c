// FUN_00585500  Windows 0x585500

void __thiscall FUN_00585500(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 == param_2) {
    *param_1 = *piVar3;
    if ((undefined4 *)param_1[1] == param_2) {
      param_1[1] = 0;
    }
    iVar1 = param_1[2];
    if (param_2 == (undefined4 *)0x0) {
      __wassert(L"item",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x5c);
    }
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 **)(iVar1 + 0x10) = param_2;
    param_1[3] = param_1[3] + -1;
    return;
  }
  if (piVar3 != (int *)0x0) {
    while (puVar2 = (undefined4 *)*piVar3, puVar2 != param_2) {
      piVar3 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    *piVar3 = *param_2;
    if ((undefined4 *)param_1[1] == param_2) {
      param_1[1] = (int)piVar3;
    }
    iVar1 = param_1[2];
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 **)(iVar1 + 0x10) = param_2;
    param_1[3] = param_1[3] + -1;
  }
  return;
}


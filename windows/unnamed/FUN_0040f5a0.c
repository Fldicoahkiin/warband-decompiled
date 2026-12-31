// FUN_0040f5a0  Windows 0x40f5a0

void __thiscall FUN_0040f5a0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == param_2) {
    *param_1 = *(int *)(iVar2 + 0x10);
    if (param_1[1] == param_2) {
      param_1[1] = 0;
    }
    iVar2 = param_1[2];
    if (param_2 == 0) {
      __wassert(L"item",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x5c);
    }
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = param_2;
    param_1[3] = param_1[3] + -1;
    return;
  }
  if (iVar2 != 0) {
    while (iVar1 = *(int *)(iVar2 + 0x10), iVar1 != param_2) {
      iVar2 = iVar1;
      if (iVar1 == 0) {
        return;
      }
    }
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    if (param_1[1] == param_2) {
      param_1[1] = iVar2;
    }
    iVar2 = param_1[2];
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = param_2;
    param_1[3] = param_1[3] + -1;
  }
  return;
}


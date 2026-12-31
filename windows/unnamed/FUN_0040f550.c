// FUN_0040f550  Windows 0x40f550

void __thiscall FUN_0040f550(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    __wassert(L"item",L"e:\\develop\\mbexp\\rgl\\rglPool.h",99);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = param_2;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + 0x10);
    iVar1 = *(int *)(iVar2 + 0x10);
  }
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = param_2;
  return;
}


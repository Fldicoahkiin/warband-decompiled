// FUN_0040f510  Windows 0x40f510

void __thiscall FUN_0040f510(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (int *)0x0) {
    __wassert(L"item",L"e:\\develop\\mbexp\\rgl\\rglPool.h",99);
  }
  iVar1 = *param_2;
  piVar2 = param_2;
  while (iVar1 != 0) {
    piVar2 = (int *)*piVar2;
    iVar1 = *piVar2;
  }
  *piVar2 = *(int *)(param_1 + 0x10);
  *(int **)(param_1 + 0x10) = param_2;
  return;
}


// FUN_0066ace0  Windows 0x66ace0

void __thiscall FUN_0066ace0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(char *)(param_1 + 0x40) = (char)param_3;
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar1 = 0;
    do {
      FUN_00683530(iVar2,param_2,param_3 != 5,iVar1 + 0xc + *(int *)(param_1 + 0x24));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


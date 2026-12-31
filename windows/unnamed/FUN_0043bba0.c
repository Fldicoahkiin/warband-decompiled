// FUN_0043bba0  Windows 0x43bba0

void __thiscall FUN_0043bba0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack00000000;
  int iVar3;
  
  (**(code **)(*param_2 + 0x2c))(param_1 + 4);
  (**(code **)(*param_2 + 0x1c))(&uStack00000000);
  iVar1 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x1c + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xa4) + iVar3;
      if ((*(uint *)(param_1 + 0xb0) & 0x10000) != 0) {
        (**(code **)(*param_2 + 0x20))(iVar1 + 0x18);
      }
      if (*(int *)(iVar1 + 0x18) != 0) {
        FUN_0043ad40(param_2,iVar1 + 0xc);
      }
      FUN_0043ac00(param_2,iVar1);
      iVar3 = iVar3 + 0x1c;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 0x1c));
  }
  FUN_0043ad40(param_2,param_1 + 0xb4);
  return;
}


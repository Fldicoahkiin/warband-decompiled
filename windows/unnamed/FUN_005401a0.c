// FUN_005401a0  Windows 0x5401a0

void __thiscall FUN_005401a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(param_1 + 0x1415c);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar2 = 0;
  if (0 < *piVar1) {
    iVar3 = 0;
    do {
      FUN_0053f690(unaff_retaddr,*(int *)(param_1 + 0x14158) + 0x1b0 + iVar3);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xaf8;
    } while (iVar2 < *piVar1);
  }
  return;
}


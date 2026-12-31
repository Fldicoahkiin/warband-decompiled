// FUN_005450a0  Windows 0x5450a0

void __thiscall FUN_005450a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(param_1 + 0x14140);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar2 = *piVar1;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_00543740(unaff_retaddr,iVar2);
      iVar2 = *piVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}


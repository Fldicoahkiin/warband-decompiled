// FUN_0067b1d0  Windows 0x67b1d0

void __thiscall FUN_0067b1d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = (*(undefined4 **)(param_1 + 0x10))[1];
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x10);
    do {
      if (*piVar3 == param_3) goto LAB_0067b1f2;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = -1;
LAB_0067b1f2:
  *(bool *)param_2 = -1 < iVar2;
  return;
}


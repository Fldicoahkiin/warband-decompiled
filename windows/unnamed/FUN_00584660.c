// FUN_00584660  Windows 0x584660

void __thiscall FUN_00584660(int param_1,int *param_2)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int iStack_18;
  undefined1 auStack_2 [2];
  
  iStack_18 = param_1;
  (**(code **)(*param_2 + 0x2c))();
  (**(code **)(*param_2 + 0x20))();
  (**(code **)(*param_2 + 0x20))(param_1 + 0x94);
  iVar1 = param_1 + 0x98;
  iVar2 = 4;
  do {
    (**(code **)(*param_2 + 0x14))(iVar1);
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*param_2 + 0x20))(auStack_2 + -6);
  iVar1 = 0;
  if (0 < unaff_EBP) {
    do {
      FUN_005844f0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EBP);
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0xd8);
  iStack_18 = (*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x318;
  (**(code **)(*param_2 + 0x20))(&iStack_18);
  iVar1 = 0;
  if (0 < param_1 + 0x90) {
    do {
      FUN_005844f0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1 + 0x90);
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0xdc);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xe0);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xe4);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xe8);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xec);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xf0);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xf4);
  (**(code **)(*param_2 + 0x20))(param_1 + 0xf8);
  return;
}


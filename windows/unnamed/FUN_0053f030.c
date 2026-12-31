// FUN_0053f030  Windows 0x53f030

void __thiscall FUN_0053f030(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*param_2 + 0x20))(param_1);
  iVar1 = 0;
  if (0 < *param_1) {
    iVar3 = 0;
    do {
      iVar2 = param_1[1] + iVar3;
      (**(code **)(*param_2 + 0x20))(iVar2 + 0xc);
      (**(code **)(*param_2 + 0x18))(iVar2 + 0x150);
      (**(code **)(*param_2 + 0x18))(iVar2 + 0x160);
      (**(code **)(*param_2 + 0x18))(iVar2 + 0x170);
      iVar3 = iVar3 + 0x178;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}


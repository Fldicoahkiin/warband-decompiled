// FUN_0053f190  Windows 0x53f190

void __thiscall FUN_0053f190(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(*param_2 + 0x20))(param_1);
  iVar1 = 0;
  if (0 < *param_1) {
    iVar2 = 0;
    do {
      (**(code **)(*param_2 + 0x18))(param_1[1] + 0xa8 + iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xb0;
    } while (iVar1 < *param_1);
  }
  return;
}


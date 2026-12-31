// FUN_006d23e0  Windows 0x6d23e0

void __thiscall FUN_006d23e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if ((*(char *)(iVar1 + 0x18) == '\x01') && (iVar1 = *(char *)(iVar1 + 0x10) + iVar1, iVar1 != 0))
  {
    if (*(char *)(param_1 + 0x28) != '\0') {
      if (*(uint *)(param_1 + 0x30) == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 0x2c),4);
      }
      *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4) = iVar1;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      FUN_00644790();
      return;
    }
    (**(code **)(*(int *)(param_1 + -0xc) + 0xc))(iVar1);
  }
  return;
}


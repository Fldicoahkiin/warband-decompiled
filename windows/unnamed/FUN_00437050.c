// FUN_00437050  Windows 0x437050

undefined4 __thiscall FUN_00437050(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (iVar1 < 0x21) {
    iVar1 = 0x20;
  }
  *(int *)(param_1 + 0xa0) = ((int)(iVar1 + param_2 + (iVar1 + param_2 >> 0x1f & 0x1fU)) >> 5) << 5;
  FUN_00436f40();
  FUN_00436e30(0);
  return 1;
}


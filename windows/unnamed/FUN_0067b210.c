// FUN_0067b210  Windows 0x67b210

void __thiscall FUN_0067b210(int param_1,int param_2)

{
  uint *puVar1;
  
  if (*(uint *)(param_1 + 8) == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 4),4);
  }
  puVar1 = (uint *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  *(byte *)puVar1 = 0;
  *puVar1 = (uint)(byte)*puVar1 | param_2 << 8;
  return;
}


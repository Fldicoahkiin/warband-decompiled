// FUN_006560e0  Windows 0x6560e0

void __thiscall FUN_006560e0(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_3 + 0x12);
  param_1[1] = param_3;
  *param_1 = (uint)uVar1 + param_2;
  return;
}


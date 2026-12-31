// FUN_00488a80  Windows 0x488a80

void __thiscall FUN_00488a80(int param_1,undefined4 param_2,ushort *param_3)

{
  int iVar1;
  ushort *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = param_3;
  param_3 = (ushort *)(uint)*param_3;
  local_8 = 0;
  local_4 = 10;
  FUN_0046db60(&param_3,&local_4,&local_8);
  iVar1 = *(int *)puVar2 * 8;
  param_3 = (ushort *)(*(int *)(param_1 + 0x5ec) + iVar1);
  FUN_0046d550(&param_3);
  FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,param_2,iVar1);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + iVar1;
  return;
}


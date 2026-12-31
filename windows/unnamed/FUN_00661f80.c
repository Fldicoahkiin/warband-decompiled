// FUN_00661f80  Windows 0x661f80

void __thiscall FUN_00661f80(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00655660(param_2,0xffffffff);
  iVar3 = FUN_00661f40();
  puVar1 = (undefined4 *)(*param_1 + iVar3 * 8);
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  FUN_006555a0(param_2,iVar3);
  return;
}


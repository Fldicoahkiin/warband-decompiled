// FUN_004677e0  Windows 0x4677e0

byte FUN_004677e0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00467540(param_1);
  if (iVar1 == 0) {
    return 1;
  }
  param_1 = 0;
  iVar1 = FID_conflict__sscanf((char *)(*(int *)(iVar1 + 0x18) + 8),"%d",&param_1);
  *param_2 = param_1;
  return -(iVar1 != 1) & 2;
}


// FUN_1007b7dd0  macOS 0x1007b7dd0

void FUN_1007b7dd0(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  param_3[1] = iVar1;
  *param_3 = iVar1 << 3;
  return;
}


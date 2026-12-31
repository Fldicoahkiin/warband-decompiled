// FUN_1007c5800  macOS 0x1007c5800

void FUN_1007c5800(long param_1,char param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == '\0') {
    param_3[0] = 0;
    param_3[1] = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x48);
  param_3[1] = iVar1 * 3;
  *param_3 = iVar1 * 0x18;
  return;
}


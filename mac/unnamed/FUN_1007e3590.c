// FUN_1007e3590  macOS 0x1007e3590

void FUN_1007e3590(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  param_3[1] = iVar1 * 6;
  *param_3 = iVar1 * 0x40 + (iVar1 + 3U & 0xfffffffc);
  return;
}


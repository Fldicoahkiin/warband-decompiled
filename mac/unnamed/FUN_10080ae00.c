// FUN_10080ae00  macOS 0x10080ae00

undefined4 FUN_10080ae00(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
  return CONCAT31((int3)((uint)iVar1 >> 8),param_2 <= iVar1);
}


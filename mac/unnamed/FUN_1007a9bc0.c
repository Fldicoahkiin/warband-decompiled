// FUN_1007a9bc0  macOS 0x1007a9bc0

void FUN_1007a9bc0(long param_1,long *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2,8);
    uVar1 = *(uint *)(param_2 + 1);
  }
  *(undefined8 *)(*param_2 + (long)(int)uVar1 * 8) = *(undefined8 *)(param_1 + 0x30);
  uVar1 = (int)param_2[1] + 1;
  *(uint *)(param_2 + 1) = uVar1;
  if (uVar1 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2,8);
    uVar1 = *(uint *)(param_2 + 1);
  }
  *(undefined8 *)(*param_2 + (long)(int)uVar1 * 8) = *(undefined8 *)(param_1 + 0x38);
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return;
}


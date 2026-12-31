// FUN_10002d940  macOS 0x10002d940

void FUN_10002d940(long param_1,long *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2,8);
    uVar2 = *(uint *)(param_2 + 1);
  }
  *(undefined8 *)(*param_2 + (long)(int)uVar2 * 8) = uVar1;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  return;
}


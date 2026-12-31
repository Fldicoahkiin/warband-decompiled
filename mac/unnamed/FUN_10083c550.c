// FUN_10083c550  macOS 0x10083c550

void FUN_10083c550(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int local_14;
  
  uVar1 = *(uint *)((long)param_2 + 0xc);
  local_14 = *(int *)(param_1 + 0x38);
  if ((int)(uVar1 & 0x3fffffff) < local_14) {
    if (-1 < (int)uVar1) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_2,uVar1 << 4);
      local_14 = *(int *)(param_1 + 0x38);
    }
    local_14 = local_14 << 4;
    puVar3 = (undefined8 *)(**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_14);
    *param_2 = puVar3;
    *(int *)((long)param_2 + 0xc) = (int)(((uint)(local_14 >> 0x1f) >> 0x1c) + local_14) >> 4;
    local_14 = *(int *)(param_1 + 0x38);
  }
  else {
    puVar3 = (undefined8 *)*param_2;
  }
  *(int *)(param_2 + 1) = local_14;
  if (0 < local_14) {
    puVar4 = *(undefined8 **)(param_1 + 0x30);
    do {
      uVar2 = puVar4[1];
      *puVar3 = *puVar4;
      puVar3[1] = uVar2;
      puVar4 = puVar4 + 2;
      puVar3 = puVar3 + 2;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


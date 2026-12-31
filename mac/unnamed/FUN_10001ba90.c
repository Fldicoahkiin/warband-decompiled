// FUN_10001ba90  macOS 0x10001ba90

void FUN_10001ba90(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  
  *param_1 = PTR_vtable_100c10470 + 0x10;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  uVar4 = (ulong)*(int *)(param_1 + 3);
  if (0 < (long)uVar4) {
    lVar2 = param_1[2] + -8 + uVar4 * 8;
    do {
      FUN_100816c10(lVar2);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
      lVar2 = lVar2 + -8;
    } while (0 < (int)uVar3);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010001bb6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar3);
  return;
}


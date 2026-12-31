// FUN_1008c7f60  macOS 0x1008c7f60

void FUN_1008c7f60(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  param_1[-3] = &PTR_FUN_100dceb30;
  *param_1 = &PTR_FUN_100dcec08;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(uint *)((long)param_1 + 0x3c) & 0x3fffffff);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 4);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 4);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x60;
  if (*(uint *)(param_1 + -2) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + -2) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008c804e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -3,uVar2);
  return;
}


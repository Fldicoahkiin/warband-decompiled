// FUN_1008b6750  macOS 0x1008b6750

void FUN_1008b6750(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100dcd3e0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],*(int *)((long)param_1 + 0x9c) * 2 & 0x7ffffffe);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  FUN_1008b4c40(param_1);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0xb0;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008b67dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


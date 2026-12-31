// FUN_100897510  macOS 0x100897510

void FUN_100897510(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  param_1[-3] = &PTR_FUN_100dcb080;
  *param_1 = &PTR_FUN_100dcb168;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) * 2 & 0x7ffffffe);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],(*(uint *)((long)param_1 + 0x3c) & 0x3fffffff) * 0x50);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x80;
  if (*(uint *)(param_1 + -2) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + -2) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008975d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -3,uVar2);
  return;
}


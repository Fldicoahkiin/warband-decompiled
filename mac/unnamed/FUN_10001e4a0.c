// FUN_10001e4a0  macOS 0x10001e4a0

void FUN_10001e4a0(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  
  *param_1 = PTR_vtable_100c10210 + 0x10;
  uVar4 = (ulong)*(int *)(param_1 + 3);
  if (0 < (long)uVar4) {
    lVar2 = uVar4 * 0x10 + -0x10 + param_1[2];
    do {
      FUN_100816c10(lVar2 + 8);
      FUN_100816c10(lVar2);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
      lVar2 = lVar2 + -0x10;
    } while (0 < (int)uVar3);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 4);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010001e558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar3);
  return;
}


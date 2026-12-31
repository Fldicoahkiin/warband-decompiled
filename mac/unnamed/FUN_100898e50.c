// FUN_100898e50  macOS 0x100898e50

void FUN_100898e50(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  param_1[-2] = &PTR_FUN_100dcb320;
  *param_1 = &PTR_FUN_100dcb368;
  *(undefined4 *)(param_1 + 2) = 0;
  if (-1 < *(int *)((long)param_1 + 0x14)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[1],*(int *)((long)param_1 + 0x14) << 2);
  }
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x30;
  if (*(uint *)(param_1 + -1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + -1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100898ecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -2,uVar2);
  return;
}


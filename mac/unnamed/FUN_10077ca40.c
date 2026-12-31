// FUN_10077ca40  macOS 0x10077ca40

void FUN_10077ca40(undefined8 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_100db3770;
  lVar2 = param_1[3];
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)((long)param_1 + 0xc);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x50) + 0x18))
              (*(long **)((long)pvVar3 + 0x50),lVar2,uVar1);
  }
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 3);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar4 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010077cae1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar4);
  return;
}


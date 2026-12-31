// FUN_10081e1c0  macOS 0x10081e1c0

void FUN_10081e1c0(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100dbfa50;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)((long)param_1 + 0x84)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xf],*(int *)((long)param_1 + 0x84) << 3);
  }
  param_1[0xf] = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  FUN_1007c5450(param_1);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x90;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010081e242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


// FUN_1007d1520  macOS 0x1007d1520

void FUN_1007d1520(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100db8410;
  *(undefined4 *)(param_1 + 0x23) = 0;
  if (-1 < *(int *)((long)param_1 + 0x11c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x22],*(int *)((long)param_1 + 0x11c) << 3);
  }
  param_1[0x22] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x80000000;
  FUN_1007e0c70(param_1);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x130;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007d15a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


// FUN_1000204d0  macOS 0x1000204d0

void FUN_1000204d0(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = PTR_vtable_100c10630 + 0x10;
  FUN_100816c10(param_1 + 5);
  FUN_100816c10(param_1 + 4);
  FUN_10001cf30(param_1);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010002052e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


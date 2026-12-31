// FUN_100030530  macOS 0x100030530

void FUN_100030530(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  param_1[-2] = &PTR_FUN_100c17330;
  *param_1 = &PTR_FUN_100c17378;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x20;
  if (*(uint *)(param_1 + -1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + -1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010003057c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -2,uVar2);
  return;
}


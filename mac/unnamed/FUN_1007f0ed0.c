// FUN_1007f0ed0  macOS 0x1007f0ed0

void FUN_1007f0ed0(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100dba9e0;
  param_1[2] = 0;
  FUN_100817530();
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x18;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007f0f1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


// FUN_10077f530  macOS 0x10077f530

void FUN_10077f530(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  param_1[2] = 0;
  *param_1 = PTR_vtable_100c10240 + 0x10;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010077f57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


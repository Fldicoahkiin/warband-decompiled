// FUN_1007f89c0  macOS 0x1007f89c0

void FUN_1007f89c0(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = PTR_vtable_100c10208 + 0x10;
  FUN_100816c10(param_1 + 2);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x18;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007f8a0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


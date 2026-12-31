// FUN_10085d600  macOS 0x10085d600

void FUN_10085d600(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = PTR_vtable_100c10258 + 0x10;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x20;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010085d644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


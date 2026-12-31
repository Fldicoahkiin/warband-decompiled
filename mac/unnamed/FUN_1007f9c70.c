// FUN_1007f9c70  macOS 0x1007f9c70

void FUN_1007f9c70(undefined8 param_1,undefined8 param_2)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007f9c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x60) + 0x20))(*(long **)((long)pvVar1 + 0x60),param_2);
  return;
}


// FUN_1007f9c10  macOS 0x1007f9c10

void FUN_1007f9c10(undefined8 param_1,undefined4 param_2)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007f9c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x60) + 0x10))(*(long **)((long)pvVar1 + 0x60),param_2);
  return;
}


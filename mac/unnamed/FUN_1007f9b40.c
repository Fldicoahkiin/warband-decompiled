// FUN_1007f9b40  macOS 0x1007f9b40

void FUN_1007f9b40(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007f9b6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x50) + 0x28))
            (*(long **)((long)pvVar1 + 0x50),param_2,param_3);
  return;
}


// FUN_1007f9c40  macOS 0x1007f9c40

void FUN_1007f9c40(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007f9c6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x60) + 0x18))
            (*(long **)((long)pvVar1 + 0x60),param_2,param_3);
  return;
}


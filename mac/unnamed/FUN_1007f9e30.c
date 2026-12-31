// FUN_1007f9e30  macOS 0x1007f9e30

void FUN_1007f9e30(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007f9e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x30))
            (*(long **)((long)pvVar1 + 0x58),param_2,param_3,param_4);
  return;
}


// FUN_1008b6b70  macOS 0x1008b6b70

void FUN_1008b6b70(long param_1)

{
  void *pvVar1;
  
  if (param_1 == 0) {
    return;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001008b6b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,0x30);
  return;
}


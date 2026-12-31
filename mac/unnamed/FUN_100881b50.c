// FUN_100881b50  macOS 0x100881b50

void FUN_100881b50(long param_1)

{
  void *pvVar1;
  
  if (param_1 == 0) {
    return;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x000100881b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,0x30);
  return;
}


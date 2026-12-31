// FUN_1007f9f40  macOS 0x1007f9f40

void FUN_1007f9f40(long param_1)

{
  void *pvVar1;
  
  FUN_1007f4cd0();
  if (param_1 == 0) {
    return;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007f9f71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))(*(long **)((long)pvVar1 + 0x58),param_1,8);
  return;
}


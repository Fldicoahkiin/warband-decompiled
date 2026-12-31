// FUN_10001a500  macOS 0x10001a500

void FUN_10001a500(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100c13860;
  *(undefined4 *)(param_1 + 2) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x14)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[1],(*(uint *)((long)param_1 + 0x14) & 0x3fffffff) * 0x70);
  }
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x00010001a567. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,0x18);
  return;
}


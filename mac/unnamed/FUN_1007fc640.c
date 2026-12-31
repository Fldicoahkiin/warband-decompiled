// FUN_1007fc640  macOS 0x1007fc640

void FUN_1007fc640(undefined8 *param_1)

{
  void *pvVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_100dbb620;
  if (param_1[5] != 0) {
    _closedir();
    param_1[5] = 0;
  }
  FUN_100816c10(param_1 + 4);
  FUN_100816c10(param_1 + 3);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = 0x30;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar2 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007fc6a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar2);
  return;
}


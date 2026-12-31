// FUN_10081f5b0  macOS 0x10081f5b0

void FUN_10081f5b0(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10081f2b0(param_1 + -0x18);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + -0x10) >> 0x10;
  uVar3 = 0xf0;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00010081f5fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -0x18,uVar3);
  return;
}


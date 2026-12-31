// FUN_10082aab0  macOS 0x10082aab0

void FUN_10082aab0(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10082a7c0(param_1 + -0x28);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + -0x20) >> 0x10;
  uVar3 = 0x60;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00010082aafb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -0x28,uVar3);
  return;
}


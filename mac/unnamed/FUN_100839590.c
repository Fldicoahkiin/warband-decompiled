// FUN_100839590  macOS 0x100839590

void FUN_100839590(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_100839460();
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + 8) >> 0x10;
  uVar3 = 0x1a0;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008395cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar3);
  return;
}


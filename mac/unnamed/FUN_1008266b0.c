// FUN_1008266b0  macOS 0x1008266b0

void FUN_1008266b0(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + -8) >> 0x10;
  uVar3 = 0xd0;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008266e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -0x10,uVar3);
  return;
}


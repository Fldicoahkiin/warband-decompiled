// FUN_100758170  macOS 0x100758170

void FUN_100758170(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_100757f90(param_1 + -0x20);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + -0x18) >> 0x10;
  uVar3 = 0x90;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007581bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1 + -0x20,uVar3);
  return;
}


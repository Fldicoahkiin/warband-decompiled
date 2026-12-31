// FUN_100828d60  macOS 0x100828d60

void FUN_100828d60(long param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10081a800();
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = *(uint *)(param_1 + 8) >> 0x10;
  uVar3 = 0x80;
  if (uVar2 != 0xffff) {
    uVar3 = uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000100828d9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar3);
  return;
}


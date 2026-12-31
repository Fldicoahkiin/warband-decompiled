// hkpShapeKeyTable::Block::~Block()  macOS 0x1007883d0

void FUN_1007883d0(long param_1)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)(param_1 + 0x100);
  if (lVar1 == 0) {
    return;
  }
  FUN_1007883d0(lVar1);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x000100788408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),lVar1,0x110);
  return;
}


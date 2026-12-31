// hkpAgentSectorHeader::deallocate()  macOS 0x1007ba380

void FUN_1007ba380(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  
  uVar1 = *param_1;
  if (0 < (int)uVar1) {
    lVar4 = 0;
    do {
      uVar2 = *(undefined8 *)(param_1 + lVar4 * 2 + 8);
      uVar1 = param_1[2];
      pvVar3 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
                (*(long **)((long)pvVar3 + 0x58),uVar2,uVar1);
      lVar4 = lVar4 + 1;
      uVar1 = *param_1;
    } while ((int)lVar4 < (int)uVar1);
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x0001007ba3fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,
             (int)((long)((ulong)uVar1 << 0x30) >> 0x2d) + 0x20);
  return;
}


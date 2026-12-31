// hkReferencedObject::removeReferences(hkReferencedObject const* const*, int, int)  macOS 0x1007f8e30

void FUN_1007f8e30(long *param_1,int param_2,int param_3)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  if (0 < param_2) {
    iVar4 = 0;
    do {
      plVar2 = (long *)*param_1;
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar5 = uVar1 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar5,plVar2 + 1);
        } while (cVar3 == '\0');
        if (uVar5 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      param_1 = (long *)((long)param_1 + (long)param_3);
      iVar4 = iVar4 + 1;
    } while (iVar4 != param_2);
  }
  return;
}


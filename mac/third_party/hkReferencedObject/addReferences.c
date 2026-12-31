// hkReferencedObject::addReferences(hkReferencedObject const* const*, int, int)  macOS 0x1007f8db0

void FUN_1007f8db0(long *param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  
  if (0 < param_2) {
    iVar3 = 0;
    do {
      if (0xffff < *(uint *)(*param_1 + 8)) {
        puVar4 = (uint *)(*param_1 + 8);
        do {
          uVar1 = *puVar4;
          cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar4);
        } while (cVar2 == '\0');
      }
      param_1 = (long *)((long)param_1 + (long)param_3);
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_2);
  }
  return;
}


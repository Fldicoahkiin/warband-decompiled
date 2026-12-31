// hkReferencedObject::addReferences(hkReferencedObject const* const*, int, int)  Linux 0x10fd820

/* hkReferencedObject::addReferences(hkReferencedObject const* const*, int, int) */

void hkReferencedObject::addReferences(hkReferencedObject **param_1,int param_2,int param_3)

{
  uint uVar1;
  hkReferencedObject *phVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  if (param_2 < 1) {
    return;
  }
  do {
    phVar2 = *param_1;
    if (*(short *)(phVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(phVar2 + 8);
        LOCK();
        bVar4 = uVar1 == *(uint *)(phVar2 + 8);
        if (bVar4) {
          *(uint *)(phVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
    }
    iVar3 = iVar3 + 1;
    param_1 = (hkReferencedObject **)((long)param_1 + (long)param_3);
  } while (iVar3 != param_2);
  return;
}


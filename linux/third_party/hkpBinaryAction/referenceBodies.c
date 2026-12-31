// hkpBinaryAction::_referenceBodies()  Linux 0x1414430

/* hkpBinaryAction::_referenceBodies() */

void __thiscall hkpBinaryAction::_referenceBodies(hkpBinaryAction *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  
  lVar2 = *(long *)(this + 0x30);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar3) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  lVar2 = *(long *)(this + 0x38);
  if (lVar2 == 0) {
    return;
  }
  if (*(short *)(lVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar3) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return;
}


// hkpLinkedCollidable::sortEntries()  Linux 0x14015f0

/* hkpLinkedCollidable::sortEntries() */

void __thiscall hkpLinkedCollidable::sortEntries(hkpLinkedCollidable *this)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = *(int *)(this + 0x78);
  if (1 < iVar2) {
    FUN_01401510(*(undefined8 *)(this + 0x70),iVar2 + -1);
    iVar2 = *(int *)(this + 0x78);
  }
  lVar4 = 0;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      plVar1 = (long *)(*(long *)(this + 0x70) + lVar4);
      lVar4 = lVar4 + 0x10;
      *(short *)(*plVar1 + 4 + (ulong)(this == *(hkpLinkedCollidable **)(*plVar1 + 0x20)) * 2) =
           (short)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x78));
  }
  return;
}


// hkpPairCollisionFilter::clearAll()  Linux 0x1292840

/* hkpPairCollisionFilter::clearAll() */

void __thiscall hkpPairCollisionFilter::clearAll(hkpPairCollisionFilter *this)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  
  iVar1 = *(int *)(this + 0x54);
  if (-1 < iVar1) {
    lVar2 = 0;
    do {
      puVar3 = (undefined8 *)(*(long *)(this + 0x48) + lVar2);
      lVar2 = lVar2 + 0x18;
      *puVar3 = 0;
      puVar3[1] = 0;
    } while (lVar2 != ((long)iVar1 * 3 + 3) * 8);
  }
  *(uint *)(this + 0x50) = *(uint *)(this + 0x50) & 0x80000000;
  return;
}


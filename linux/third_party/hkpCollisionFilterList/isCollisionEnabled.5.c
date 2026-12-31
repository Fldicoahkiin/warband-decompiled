// hkpCollisionFilterList::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&, unsigned int) const  Linux 0x122a220

/* hkpCollisionFilterList::isCollisionEnabled(hkpShapeRayCastInput const&, hkpShapeContainer const&,
   unsigned int) const */

undefined8 __thiscall
hkpCollisionFilterList::isCollisionEnabled
          (hkpCollisionFilterList *this,hkpShapeRayCastInput *param_1,hkpShapeContainer *param_2,
          uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = *(int *)(this + 0x50) - 1;
  if (-1 < (int)uVar1) {
    lVar3 = (long)(int)uVar1 * 8;
    do {
      uVar2 = (**(code **)(**(long **)(*(long *)(this + 0x48) + lVar3) + 0x50))
                        (*(long **)(*(long *)(this + 0x48) + lVar3),param_1,param_2,param_3);
      if ((char)uVar2 == '\0') {
        return uVar2;
      }
      lVar3 = lVar3 + -8;
    } while (lVar3 != ((long)(int)uVar1 - (ulong)uVar1) * 8 + -8);
  }
  return 1;
}


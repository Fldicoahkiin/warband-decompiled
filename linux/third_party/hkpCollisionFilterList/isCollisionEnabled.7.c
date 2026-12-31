// hkpCollisionFilterList::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const  Linux 0x122a2c0

/* hkpCollisionFilterList::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody
   const&, hkpShapeContainer const&, hkpShapeContainer const&, unsigned int, unsigned int) const */

undefined8 __thiscall
hkpCollisionFilterList::isCollisionEnabled
          (hkpCollisionFilterList *this,hkpCollisionInput *param_1,hkpCdBody *param_2,
          hkpCdBody *param_3,hkpShapeContainer *param_4,hkpShapeContainer *param_5,uint param_6,
          uint param_7)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = *(int *)(this + 0x50) - 1;
  if (-1 < (int)uVar1) {
    lVar3 = (long)(int)uVar1 * 8;
    do {
      uVar2 = (**(code **)(**(long **)(*(long *)(this + 0x48) + lVar3) + 0x40))
                        (*(long **)(*(long *)(this + 0x48) + lVar3),param_1,param_2,param_3,param_4,
                         param_5,param_6,param_7);
      if ((char)uVar2 == '\0') {
        return uVar2;
      }
      lVar3 = lVar3 + -8;
    } while (lVar3 != ((long)(int)uVar1 - (ulong)uVar1) * 8 + -8);
  }
  return 1;
}


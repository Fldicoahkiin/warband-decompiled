// hkpCollisionFilterList::isCollisionEnabled(hkpWorldRayCastInput const&, hkpCollidable const&) const  Linux 0x122a3a0

/* hkpCollisionFilterList::isCollisionEnabled(hkpWorldRayCastInput const&, hkpCollidable const&)
   const */

undefined8 __thiscall
hkpCollisionFilterList::isCollisionEnabled
          (hkpCollisionFilterList *this,hkpWorldRayCastInput *param_1,hkpCollidable *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar1 = *(int *)(this + 0x50) - 1;
  if (-1 < (int)uVar1) {
    lVar3 = (long)(int)uVar1 * 8;
    do {
      uVar2 = (**(code **)(**(long **)(*(long *)(this + 0x48) + lVar3) + 0x58))
                        (*(long **)(*(long *)(this + 0x48) + lVar3),param_1,param_2);
      if ((char)uVar2 == '\0') {
        return uVar2;
      }
      lVar3 = lVar3 + -8;
    } while (lVar3 != ((long)(int)uVar1 - (ulong)uVar1) * 8 + -8);
  }
  return 1;
}


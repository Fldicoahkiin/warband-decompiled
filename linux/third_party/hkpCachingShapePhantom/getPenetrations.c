// hkpCachingShapePhantom::getPenetrations(hkpCdBodyPairCollector&, hkpCollisionInput const*)  Linux 0x12832c0

/* hkpCachingShapePhantom::getPenetrations(hkpCdBodyPairCollector&, hkpCollisionInput const*) */

void __thiscall
hkpCachingShapePhantom::getPenetrations
          (hkpCachingShapePhantom *this,hkpCdBodyPairCollector *param_1,hkpCollisionInput *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  
  if (param_2 == (hkpCollisionInput *)0x0) {
    param_2 = *(hkpCollisionInput **)(*(long *)(this + 0x10) + 0xb8);
  }
  iVar3 = *(int *)(this + 0x1a8) + -1;
  lVar2 = (long)iVar3 << 4;
  if (-1 < iVar3) {
    do {
      plVar1 = *(long **)(*(long *)(this + 0x1a0) + lVar2);
      (**(code **)(*plVar1 + 0x28))
                (plVar1,this + 0x20,((undefined8 *)(*(long *)(this + 0x1a0) + lVar2))[1],param_2,
                 param_1);
      if (param_1[8] != (hkpCdBodyPairCollector)0x0) {
        return;
      }
      iVar3 = iVar3 + -1;
      lVar2 = lVar2 + -0x10;
    } while (iVar3 != -1);
  }
  return;
}


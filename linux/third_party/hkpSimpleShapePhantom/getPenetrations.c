// hkpSimpleShapePhantom::getPenetrations(hkpCdBodyPairCollector&, hkpCollisionInput const*)  Linux 0x1262450

/* hkpSimpleShapePhantom::getPenetrations(hkpCdBodyPairCollector&, hkpCollisionInput const*) */

void __thiscall
hkpSimpleShapePhantom::getPenetrations
          (hkpSimpleShapePhantom *this,hkpCdBodyPairCollector *param_1,hkpCollisionInput *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  if (param_2 == (hkpCollisionInput *)0x0) {
    param_2 = *(hkpCollisionInput **)(*(long *)(this + 0x10) + 0xb8);
  }
  lVar1 = *(long *)param_2;
  uVar2 = *(int *)(this + 0x1a8) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = (long)(int)uVar2 * 8;
    do {
      (**(code **)(lVar1 + 0xc50 +
                  (ulong)*(byte *)((ulong)*(byte *)(**(long **)(*(long *)(this + 0x1a0) + lVar3) +
                                                   0xc) + 0x2b0 +
                                  lVar1 + (ulong)*(byte *)(*(long *)(this + 0x20) + 0xc) * 0x23) *
                  0x28))(this + 0x20,*(long **)(*(long *)(this + 0x1a0) + lVar3),param_2,param_1);
      if (param_1[8] != (hkpCdBodyPairCollector)0x0) {
        return;
      }
      lVar3 = lVar3 + -8;
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  return;
}


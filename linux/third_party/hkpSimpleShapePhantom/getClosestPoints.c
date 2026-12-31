// hkpSimpleShapePhantom::getClosestPoints(hkpCdPointCollector&, hkpCollisionInput const*)  Linux 0x1262380

/* hkpSimpleShapePhantom::getClosestPoints(hkpCdPointCollector&, hkpCollisionInput const*) */

void __thiscall
hkpSimpleShapePhantom::getClosestPoints
          (hkpSimpleShapePhantom *this,hkpCdPointCollector *param_1,hkpCollisionInput *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  if (param_2 == (hkpCollisionInput *)0x0) {
    param_2 = *(hkpCollisionInput **)(*(long *)(this + 0x10) + 0xb8);
  }
  lVar2 = *(long *)param_2;
  uVar3 = *(int *)(this + 0x1a8) - 1;
  if (-1 < (int)uVar3) {
    lVar4 = (long)(int)uVar3 * 8;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x1a0) + lVar4);
      lVar4 = lVar4 + -8;
      (**(code **)(lVar2 + 0xc58 +
                  (ulong)*(byte *)((ulong)*(byte *)(*(long *)*puVar1 + 0xc) + 0x2b0 +
                                  lVar2 + (ulong)*(byte *)(*(long *)(this + 0x20) + 0xc) * 0x23) *
                  0x28))(this + 0x20,(long *)*puVar1,param_2,param_1);
    } while (lVar4 != ((long)(int)uVar3 - (ulong)uVar3) * 8 + -8);
  }
  return;
}


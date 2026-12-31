// hkpCachingShapePhantom::getClosestPoints(hkpCdPointCollector&, hkpCollisionInput const*)  Linux 0x1283230

/* hkpCachingShapePhantom::getClosestPoints(hkpCdPointCollector&, hkpCollisionInput const*) */

void __thiscall
hkpCachingShapePhantom::getClosestPoints
          (hkpCachingShapePhantom *this,hkpCdPointCollector *param_1,hkpCollisionInput *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  
  if (param_2 == (hkpCollisionInput *)0x0) {
    param_2 = *(hkpCollisionInput **)(*(long *)(this + 0x10) + 0xb8);
  }
  iVar3 = *(int *)(this + 0x1a8) + -1;
  lVar4 = (long)iVar3 << 4;
  if (-1 < iVar3) {
    do {
      iVar3 = iVar3 + -1;
      puVar2 = (undefined8 *)(*(long *)(this + 0x1a0) + lVar4);
      lVar4 = lVar4 + -0x10;
      plVar1 = (long *)*puVar2;
      (**(code **)(*plVar1 + 0x30))(plVar1,this + 0x20,puVar2[1],param_2,param_1);
    } while (iVar3 != -1);
  }
  return;
}


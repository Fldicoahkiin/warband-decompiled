// hkpClosestRayHitCollector::addRayHit(hkpCdBody const&, hkpShapeRayCastCollectorOutput const&)  Linux 0x14013a0

/* hkpClosestRayHitCollector::addRayHit(hkpCdBody const&, hkpShapeRayCastCollectorOutput const&) */

void __thiscall
hkpClosestRayHitCollector::addRayHit
          (hkpClosestRayHitCollector *this,hkpCdBody *param_1,
          hkpShapeRayCastCollectorOutput *param_2)

{
  undefined8 uVar1;
  
  if (*(float *)(param_2 + 0x10) <= *(float *)(this + 0x20) &&
      *(float *)(this + 0x20) != *(float *)(param_2 + 0x10)) {
    uVar1 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)param_2;
    *(undefined8 *)(this + 0x18) = uVar1;
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x14);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_2 + 0x18);
    hkpRayHitCollector::shapeKeysFromCdBody((uint *)(this + 0x30),8,param_1);
    while (*(hkpCdBody **)(param_1 + 0x18) != (hkpCdBody *)0x0) {
      param_1 = *(hkpCdBody **)(param_1 + 0x18);
    }
    *(hkpCdBody **)(this + 0x58) = param_1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 0x10);
  }
  return;
}


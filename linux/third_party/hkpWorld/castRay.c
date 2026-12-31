// hkpWorld::castRay(hkpWorldRayCastInput const&, hkpRayHitCollector&) const  Linux 0x1268540

/* hkpWorld::castRay(hkpWorldRayCastInput const&, hkpRayHitCollector&) const */

void __thiscall
hkpWorld::castRay(hkpWorld *this,hkpWorldRayCastInput *param_1,hkpRayHitCollector *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  undefined **local_98 [10];
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtworldCastRayCollector";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_98[0] = &PTR__hkpWorldRayCaster_019da7f0;
  local_30 = 0;
  hkpWorldRayCaster::castRay
            ((hkpWorldRayCaster *)local_98,*(hkpBroadPhase **)(this + 0x88),param_1,
             *(hkpCollisionFilter **)(this + 0xc0),(char *)0x0,param_2);
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}


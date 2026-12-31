// hkpWorldRayCaster::castRay(hkpBroadPhase const&, hkpWorldRayCastInput const&, hkpCollisionFilter const*, char const*, hkpRayHitCollector&)  Linux 0x1407e50

/* hkpWorldRayCaster::castRay(hkpBroadPhase const&, hkpWorldRayCastInput const&, hkpCollisionFilter
   const*, char const*, hkpRayHitCollector&) */

void __thiscall
hkpWorldRayCaster::castRay
          (hkpWorldRayCaster *this,hkpBroadPhase *param_1,hkpWorldRayCastInput *param_2,
          hkpCollisionFilter *param_3,char *param_4,hkpRayHitCollector *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkpCollisionFilter *phVar4;
  undefined8 *in_FS_OFFSET;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  hkpWorldRayCastInput *local_50;
  undefined4 local_48;
  char *local_40;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtRayCstCached";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  *(hkpWorldRayCastInput **)(this + 8) = param_2;
  *(hkpRayHitCollector **)(this + 0x18) = param_5;
  *(undefined4 *)(this + 0x20) = 0;
  if (param_3 == (hkpCollisionFilter *)0x0) {
    *(undefined8 *)(this + 0x10) = 0;
    if (param_2[0x20] == (hkpWorldRayCastInput)0x0) goto LAB_01407f80;
    phVar4 = (hkpCollisionFilter *)0x0;
  }
  else {
    phVar4 = param_3 + 0x20;
    *(hkpCollisionFilter **)(this + 0x10) = param_3 + 0x28;
    if (param_2[0x20] == (hkpWorldRayCastInput)0x0) {
LAB_01407f80:
      *(undefined8 *)(this + 0x58) = 0;
      goto LAB_01407eec;
    }
  }
  *(hkpCollisionFilter **)(this + 0x58) = phVar4;
LAB_01407eec:
  local_68 = *(undefined4 *)param_2;
  uStack_64 = *(undefined4 *)(param_2 + 4);
  uStack_60 = *(undefined4 *)(param_2 + 8);
  uStack_5c = *(undefined4 *)(param_2 + 0xc);
  local_50 = param_2 + 0x10;
  local_58 = 1;
  local_48 = 0x10;
  local_40 = param_4;
  (**(code **)(*(long *)param_1 + 0xd8))(param_1,&local_68,this,0);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}


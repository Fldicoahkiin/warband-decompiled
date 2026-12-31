// hkpWorldRayCaster::castRaysFromSinglePoint(hkpBroadPhase const&, hkpWorldRayCastInput const*, int, hkpCollisionFilter const*, char const*, hkpRayHitCollector*, int)  Linux 0x1408210

/* hkpWorldRayCaster::castRaysFromSinglePoint(hkpBroadPhase const&, hkpWorldRayCastInput const*,
   int, hkpCollisionFilter const*, char const*, hkpRayHitCollector*, int) */

void __thiscall
hkpWorldRayCaster::castRaysFromSinglePoint
          (hkpWorldRayCaster *this,hkpBroadPhase *param_1,hkpWorldRayCastInput *param_2,int param_3,
          hkpCollisionFilter *param_4,char *param_5,hkpRayHitCollector *param_6,int param_7)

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
  int local_58;
  hkpWorldRayCastInput *local_50;
  undefined4 local_48;
  char *local_40;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtRayCastFSP";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  *(hkpWorldRayCastInput **)(this + 8) = param_2;
  if (param_4 == (hkpCollisionFilter *)0x0) {
    *(undefined8 *)(this + 0x10) = 0;
    *(hkpRayHitCollector **)(this + 0x18) = param_6;
    *(int *)(this + 0x20) = param_7;
    if (param_2[0x20] == (hkpWorldRayCastInput)0x0) goto LAB_01408340;
    phVar4 = (hkpCollisionFilter *)0x0;
  }
  else {
    phVar4 = param_4 + 0x20;
    *(hkpCollisionFilter **)(this + 0x10) = param_4 + 0x28;
    *(hkpRayHitCollector **)(this + 0x18) = param_6;
    *(int *)(this + 0x20) = param_7;
    if (param_2[0x20] == (hkpWorldRayCastInput)0x0) {
LAB_01408340:
      *(undefined8 *)(this + 0x58) = 0;
      goto LAB_014082b1;
    }
  }
  *(hkpCollisionFilter **)(this + 0x58) = phVar4;
LAB_014082b1:
  local_68 = *(undefined4 *)param_2;
  uStack_64 = *(undefined4 *)(param_2 + 4);
  uStack_60 = *(undefined4 *)(param_2 + 8);
  uStack_5c = *(undefined4 *)(param_2 + 0xc);
  local_50 = param_2 + 0x10;
  local_48 = 0x30;
  local_58 = param_3;
  local_40 = param_5;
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


// hkpSimpleWorldRayCaster::castRay(hkpBroadPhase const&, hkpWorldRayCastInput const&, hkpCollisionFilter const*, hkpWorldRayCastOutput&)  Linux 0x1405bd0

/* hkpSimpleWorldRayCaster::castRay(hkpBroadPhase const&, hkpWorldRayCastInput const&,
   hkpCollisionFilter const*, hkpWorldRayCastOutput&) */

void __thiscall
hkpSimpleWorldRayCaster::castRay
          (hkpSimpleWorldRayCaster *this,hkpBroadPhase *param_1,hkpWorldRayCastInput *param_2,
          hkpCollisionFilter *param_3,hkpWorldRayCastOutput *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkpCollisionFilter *phVar4;
  undefined8 *in_FS_OFFSET;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  hkpWorldRayCastInput *local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtRayCastSimpl";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  *(hkpWorldRayCastInput **)(this + 8) = param_2;
  *(hkpWorldRayCastOutput **)(this + 0x18) = param_4;
  if (param_3 == (hkpCollisionFilter *)0x0) {
    *(undefined8 *)(this + 0x10) = 0;
    if (param_2[0x20] == (hkpWorldRayCastInput)0x0) goto LAB_01405cf0;
    phVar4 = (hkpCollisionFilter *)0x0;
  }
  else {
    phVar4 = param_3 + 0x20;
    *(hkpCollisionFilter **)(this + 0x10) = param_3 + 0x28;
    if (param_2[0x20] == (hkpWorldRayCastInput)0x0) {
LAB_01405cf0:
      *(undefined8 *)(this + 0x48) = 0;
      goto LAB_01405c5d;
    }
  }
  *(hkpCollisionFilter **)(this + 0x48) = phVar4;
LAB_01405c5d:
  local_58 = *(undefined4 *)param_2;
  uStack_54 = *(undefined4 *)(param_2 + 4);
  uStack_50 = *(undefined4 *)(param_2 + 8);
  uStack_4c = *(undefined4 *)(param_2 + 0xc);
  local_40 = param_2 + 0x10;
  local_48 = 1;
  local_38 = 0x10;
  local_30 = 0;
  (**(code **)(*(long *)param_1 + 0xd8))(param_1,&local_58,this,0);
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


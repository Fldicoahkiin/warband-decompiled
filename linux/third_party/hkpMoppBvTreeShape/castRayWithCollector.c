// hkpMoppBvTreeShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x120bd90

/* hkpMoppBvTreeShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpMoppBvTreeShape::castRayWithCollector
          (hkpMoppBvTreeShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  hkpShapeContainer *phVar4;
  undefined8 *in_FS_OFFSET;
  hkpMoppLongRayVirtualMachine ahStack_128 [80];
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  hkpMoppCode ahStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcMopp";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_58 = *(undefined4 *)(this + 0x30);
  local_60 = *(undefined8 *)(this + 0x28);
  local_70 = *(undefined8 *)(this + 0x40);
  uStack_68 = *(undefined8 *)(this + 0x48);
  local_50 = 2;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  phVar4 = (hkpShapeContainer *)0x0;
  if (*(long *)(this + 0x58) != 0) {
    phVar4 = (hkpShapeContainer *)(*(long *)(this + 0x58) + 0x18);
  }
  local_54 = local_58;
  hkpMoppLongRayVirtualMachine::queryLongRay(ahStack_128,phVar4,ahStack_80,param_1,param_2,param_3);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


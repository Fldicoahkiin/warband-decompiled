// hkpMoppBvTreeShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x120c030

/* hkpMoppBvTreeShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined4 __thiscall
hkpMoppBvTreeShape::castRay
          (hkpMoppBvTreeShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  hkpShapeContainer *phVar5;
  undefined8 *in_FS_OFFSET;
  hkpMoppLongRayVirtualMachine ahStack_118 [80];
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  hkpMoppCode ahStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  long local_20;
  
  local_20 = in_FS_OFFSET[5];
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcMopp";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_48 = *(undefined4 *)(this + 0x30);
  local_50 = *(undefined8 *)(this + 0x28);
  local_60 = *(undefined8 *)(this + 0x40);
  uStack_58 = *(undefined8 *)(this + 0x48);
  local_40 = 2;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  phVar5 = (hkpShapeContainer *)0x0;
  if (*(long *)(this + 0x58) != 0) {
    phVar5 = (hkpShapeContainer *)(*(long *)(this + 0x58) + 0x18);
  }
  local_44 = local_48;
  uVar4 = hkpMoppLongRayVirtualMachine::queryLongRay(ahStack_118,phVar5,ahStack_70,param_1,param_2);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  if (local_20 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


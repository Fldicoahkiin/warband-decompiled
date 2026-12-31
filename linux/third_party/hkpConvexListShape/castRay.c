// hkpConvexListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x122da90

/* hkpConvexListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpConvexListShape::castRay
          (hkpConvexListShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  hkpShapeRayCastOutput *phVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 *in_FS_OFFSET;
  undefined1 auStack_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  phVar8 = param_2;
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcCxList";
    uVar3 = rdtsc();
    phVar8 = (hkpShapeRayCastOutput *)(uVar3 >> 0x20);
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
  iVar6 = (**(code **)(*(long *)this + 0xb0))(this,param_1,phVar8);
  if (iVar6 == -1) {
    *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + -1;
    uVar9 = 0;
  }
  else {
    iVar10 = -1;
    do {
      plVar7 = (long *)(**(code **)(*(long *)this + 200))(this,iVar6,auStack_248);
      cVar5 = (**(code **)(*plVar7 + 0x38))(plVar7,param_1,param_2);
      if (cVar5 != '\0') {
        iVar10 = iVar6;
      }
      iVar6 = (**(code **)(*(long *)this + 0xb8))(this,iVar6);
    } while (iVar6 != -1);
    iVar6 = *(int *)(param_2 + 0x40);
    uVar9 = 0;
    *(int *)(param_2 + 0x40) = iVar6 + -1;
    if (iVar10 != -1) {
      uVar9 = 1;
      *(int *)(param_2 + (long)(iVar6 + -1) * 4 + 0x20) = iVar10;
    }
  }
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


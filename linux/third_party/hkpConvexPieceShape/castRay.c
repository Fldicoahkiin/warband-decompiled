// hkpConvexPieceShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x122eab0

/* hkpConvexPieceShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpConvexPieceShape::castRay
          (hkpConvexPieceShape *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *in_FS_OFFSET;
  undefined1 auStack_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar8 + 8);
  if (puVar1 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar1 = "TtrcConvxPiece";
    uVar5 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar5;
    *(undefined8 **)(lVar8 + 8) = puVar1 + 2;
  }
  iVar7 = *(int *)(param_2 + 0x40);
  *(int *)(param_2 + 0x40) = iVar7 + 1;
  if (*(int *)(this + 0x48) < 1) {
    *(int *)(param_2 + 0x40) = iVar7;
    uVar5 = 0;
  }
  else {
    lVar8 = 0;
    iVar6 = 0;
    iVar7 = -1;
    do {
      puVar1 = *(undefined8 **)(param_1 + 0x28);
      if (puVar1 == (undefined8 *)0x0) {
LAB_0122eb5e:
        plVar4 = (long *)(**(code **)(*(long *)(*(long *)(this + 0x38) + 0x18) + 0x30))
                                   (*(long *)(this + 0x38) + 0x18,
                                    *(undefined4 *)(*(long *)(this + 0x40) + lVar8),auStack_248);
        cVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,param_1,param_2);
        if (cVar3 != '\0') {
          iVar7 = iVar6;
        }
      }
      else {
        cVar3 = (**(code **)*puVar1)
                          (puVar1,param_1,*(long *)(this + 0x38) + 0x18,
                           *(undefined4 *)(*(long *)(this + 0x40) + lVar8));
        if (cVar3 != '\0') goto LAB_0122eb5e;
      }
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 4;
    } while (iVar6 < *(int *)(this + 0x48));
    iVar6 = *(int *)(param_2 + 0x40);
    uVar5 = 0;
    *(int *)(param_2 + 0x40) = iVar6 + -1;
    if (iVar7 != -1) {
      uVar5 = 1;
      *(int *)(param_2 + (long)(iVar6 + -1) * 4 + 0x20) = iVar7;
    }
  }
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar8 + 8);
  if (puVar1 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar8 + 8) = puVar1 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


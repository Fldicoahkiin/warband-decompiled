// hkpConvexPieceShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x122ec20

/* hkpConvexPieceShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpConvexPieceShape::castRayWithCollector
          (hkpConvexPieceShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  long *local_268;
  int local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar5 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar5 + 8);
  if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
  }
  lVar5 = 0;
  iVar4 = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      puVar1 = *(undefined8 **)(param_1 + 0x28);
      if (puVar1 == (undefined8 *)0x0) {
LAB_0122ecb6:
        local_268 = (long *)(**(code **)(*(long *)(*(long *)(this + 0x38) + 0x18) + 0x30))
                                      (*(long *)(this + 0x38) + 0x18,
                                       *(undefined4 *)(*(long *)(this + 0x40) + lVar5),local_248);
        local_258 = *(undefined8 *)(param_2 + 0x10);
        local_260 = iVar4;
        local_250 = param_2;
        (**(code **)(*local_268 + 0x40))(local_268,param_1,&local_268,param_3);
      }
      else {
        cVar3 = (**(code **)*puVar1)
                          (puVar1,param_1,*(long *)(this + 0x38) + 0x18,
                           *(undefined4 *)(*(long *)(this + 0x40) + lVar5));
        if (cVar3 != '\0') goto LAB_0122ecb6;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 4;
    } while (iVar4 < *(int *)(this + 0x48));
  }
  lVar5 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar5 + 8);
  if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


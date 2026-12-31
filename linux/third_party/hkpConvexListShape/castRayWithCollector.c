// hkpConvexListShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x122dbd0

/* hkpConvexListShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpConvexListShape::castRayWithCollector
          (hkpConvexListShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  hkpCdBody *phVar6;
  undefined8 *in_FS_OFFSET;
  long *local_268;
  int local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  phVar6 = param_2;
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcShpCollect";
    uVar3 = rdtsc();
    phVar6 = (hkpCdBody *)(uVar3 >> 0x20);
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  iVar5 = (**(code **)(*(long *)this + 0xb0))(this,param_1,phVar6);
  for (; iVar5 != -1; iVar5 = (**(code **)(*(long *)this + 0xb8))(this,iVar5)) {
    local_268 = (long *)(**(code **)(*(long *)this + 200))(this,iVar5,local_248);
    local_258 = *(undefined8 *)(param_2 + 0x10);
    local_260 = iVar5;
    local_250 = param_2;
    (**(code **)(*local_268 + 0x40))(local_268,param_1,&local_268,param_3);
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
  return;
}


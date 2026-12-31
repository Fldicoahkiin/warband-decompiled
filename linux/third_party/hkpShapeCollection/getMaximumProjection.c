// hkpShapeCollection::getMaximumProjection(hkVector4f const&) const  Linux 0x1213eb0

/* hkpShapeCollection::getMaximumProjection(hkVector4f const&) const */

float hkpShapeCollection::getMaximumProjection(hkVector4f *param_1)

{
  hkVector4f *phVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  float fVar7;
  float local_23c;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TthkpShapeCollection::getMaximumProjection";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  phVar1 = param_1 + 0x18;
  iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(phVar1);
  local_23c = -3.40282e+38;
  for (; iVar5 != -1; iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x20))(phVar1,iVar5)) {
    plVar6 = (long *)(**(code **)(*(long *)(param_1 + 0x18) + 0x30))(phVar1,iVar5,local_238);
    fVar7 = (float)(**(code **)(*plVar6 + 0x88))(plVar6);
    if (local_23c <= fVar7) {
      local_23c = fVar7;
    }
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_23c;
}


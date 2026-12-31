// hkpMeshWeldingUtility::computeWeldingInfo(hkpShapeCollection*, hkpBvTreeShape const*, hkpWeldingUtility::WeldingType, bool, bool)  Linux 0x14054c0

/* hkpMeshWeldingUtility::computeWeldingInfo(hkpShapeCollection*, hkpBvTreeShape const*,
   hkpWeldingUtility::WeldingType, bool, bool) */

void hkpMeshWeldingUtility::computeWeldingInfo
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined1 param_4,
               undefined1 param_5)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  void *extraout_RAX;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  undefined8 *in_FS_OFFSET;
  void *local_58;
  int local_50;
  int local_4c;
  void *local_48;
  int local_40;
  
  local_50 = 0;
  local_58 = (void *)0x0;
  local_4c = 0x80000000;
  local_40 = 1;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_48 = *(void **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(ulong *)(phVar1 + 0x20) < (long)local_48 + 0x80U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
    lVar4 = (long)local_50;
    local_4c = -0x7fffffff;
    local_58 = extraout_RAX;
    local_48 = extraout_RAX;
    if (local_50 == 1) {
      local_58 = extraout_RAX;
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,0x50);
      lVar4 = (long)local_50;
    }
  }
  else {
    *(ulong *)(phVar1 + 0x18) = (long)local_48 + 0x80U;
    lVar4 = 0;
    local_4c = -0x7fffffff;
    local_58 = local_48;
  }
  puVar3 = (undefined8 *)((long)local_58 + lVar4 * 0x50);
  *puVar3 = 0x3f800000;
  puVar3[1] = 0;
  local_50 = local_50 + 1;
  puVar3[8] = param_2;
  puVar3[2] = 0x3f80000000000000;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0x3f800000;
  puVar3[6] = 0;
  puVar3[7] = 0;
  computeWeldingInfoMultiShape(0x1444b20,param_1,param_3,&local_58,param_4,param_5);
  iVar2 = 0;
  if (local_58 != local_48) {
    iVar2 = local_50;
  }
  uVar5 = local_40 * 0x50 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)local_48)) ||
     (local_48 == *(void **)(phVar1 + 0x28))) {
    local_50 = iVar2;
    hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar5);
  }
  else {
    *(void **)(phVar1 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 0x50);
  }
  return;
}


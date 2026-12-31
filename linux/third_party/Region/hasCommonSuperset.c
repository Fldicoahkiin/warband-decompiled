// hkgpMesh::Location::Region::hasCommonSuperset(hkgpMesh::Location::Region const* const*, int)  Linux 0x13da270

/* hkgpMesh::Location::Region::hasCommonSuperset(hkgpMesh::Location::Region const* const*, int) */

undefined8 hkgpMesh::Location::Region::hasCommonSuperset(Region **param_1,int param_2)

{
  int iVar1;
  hkLifoAllocator *this;
  Region *pRVar2;
  ulong uVar3;
  uint uVar4;
  long *extraout_RAX;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  Region **ppRVar10;
  undefined8 *in_FS_OFFSET;
  hkLocalArray<hkgpMeshBase::Triangle*> *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  long *local_48;
  undefined4 local_40;
  
  local_58 = (long *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_40 = 0x40;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_48 = *(long **)(this + 0x18);
  if ((*(int *)(this + 0x10) < 0x200) || (*(long **)(this + 0x20) < local_48 + 0x40)) {
    hkLifoAllocator::allocateFromNewSlab(this,0x200);
    local_48 = extraout_RAX;
  }
  else {
    *(long **)(this + 0x18) = local_48 + 0x40;
  }
  local_4c = 0x80000040;
  local_58 = local_48;
  if (0 < param_2) {
    ppRVar10 = param_1;
    uVar9 = local_50;
    do {
      while( true ) {
        pRVar2 = *ppRVar10;
        uVar6 = *(ulong *)(pRVar2 + 8);
        uVar4 = *(uint *)(pRVar2 + 0x10);
        iVar1 = *(int *)pRVar2;
        if (iVar1 == 2) break;
        if (iVar1 == 3) {
          if (uVar9 == (local_4c & 0x3fffffff)) goto LAB_013da492;
          while( true ) {
            local_58[(int)uVar9] = uVar6;
            uVar9 = local_50 + 1;
            uVar3 = *(ulong *)(uVar6 + 0x28 +
                              (ulong)(0x12 >> ((char)uVar4 * '\x02' & 0x1fU) & 3) * 8);
            uVar4 = (uint)uVar3 & 3;
            uVar6 = uVar3 & 0xfffffffffffffffc;
            local_50 = uVar9;
            if ((uVar6 == 0) ||
               (uVar3 == (ulong)*(uint *)(*ppRVar10 + 0x10) + *(long *)(*ppRVar10 + 8))) break;
            if (uVar9 == (local_4c & 0x3fffffff)) {
LAB_013da492:
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
              uVar9 = local_50;
            }
          }
        }
        else if (iVar1 == 1) {
          if ((local_4c & 0x3fffffff) == uVar9) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
            uVar9 = local_50;
          }
          local_58[(int)uVar9] = uVar6;
          uVar9 = local_50 + 1;
          local_50 = uVar9;
        }
LAB_013da332:
        ppRVar10 = ppRVar10 + 1;
        if (ppRVar10 == param_1 + (ulong)(param_2 - 1) + 1) goto LAB_013da3c5;
      }
      if ((local_4c & 0x3fffffff) == uVar9) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
        uVar9 = local_50;
      }
      local_58[(int)uVar9] = uVar6;
      uVar9 = local_50 + 1;
      uVar6 = *(ulong *)(uVar6 + 0x28 + (long)(int)uVar4 * 8) & 0xfffffffffffffffc;
      local_50 = uVar9;
      if (uVar6 == 0) goto LAB_013da332;
      if (uVar9 == (local_4c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
      }
      ppRVar10 = ppRVar10 + 1;
      local_58[(int)local_50] = uVar6;
      uVar9 = local_50 + 1;
      local_50 = uVar9;
    } while (ppRVar10 != param_1 + (ulong)(param_2 - 1) + 1);
LAB_013da3c5:
    lVar8 = 0;
    do {
      if ((int)uVar9 < 1) {
LAB_013da406:
        uVar7 = 0;
        goto LAB_013da408;
      }
      if (*(long *)(param_1[lVar8] + 8) != *local_58) {
        uVar4 = 0;
        plVar5 = local_58;
        do {
          plVar5 = plVar5 + 1;
          uVar4 = uVar4 + 1;
          if (uVar4 == uVar9) goto LAB_013da406;
        } while (*(long *)(param_1[lVar8] + 8) != *plVar5);
        if (uVar4 == 0xffffffff) goto LAB_013da406;
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < param_2);
  }
  uVar7 = 1;
LAB_013da408:
  local_60 = (hkLocalArray<hkgpMeshBase::Triangle*> *)&local_58;
  hkLocalArray<hkgpMeshBase::Triangle*>::~hkLocalArray(local_60);
  return uVar7;
}


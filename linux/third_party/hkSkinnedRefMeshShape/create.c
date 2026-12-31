// hkSkinnedRefMeshShape::create(hkMeshShape const* const*, hkQTransformf const*, int)  Linux 0x11dd4d0

/* hkSkinnedRefMeshShape::create(hkMeshShape const* const*, hkQTransformf const*, int) */

hkSkinnedRefMeshShape *
hkSkinnedRefMeshShape::create(hkMeshShape **param_1,hkQTransformf *param_2,int param_3)

{
  undefined2 *puVar1;
  hkMeshShape *phVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  hkClass *phVar6;
  hkClass *phVar7;
  hkSkinnedRefMeshShape *this;
  int iVar8;
  long lVar9;
  hkMeshShape **pphVar10;
  hkSkinnedMeshShape *phVar11;
  int iVar12;
  hkQTransformf *phVar13;
  hkQTransformf *this_00;
  int iVar14;
  long lVar15;
  undefined8 *in_FS_OFFSET;
  hkQTransformf *local_68;
  hkMeshShape **local_58;
  int local_50;
  
  if (param_3 < 1) {
    iVar14 = 0;
    iVar12 = 0;
    this = (hkSkinnedRefMeshShape *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
    hkSkinnedRefMeshShape(this,(hkSkinnedMeshShape *)0x0);
  }
  else {
    iVar12 = 0;
    phVar11 = (hkSkinnedMeshShape *)0x0;
    pphVar10 = param_1;
    do {
      phVar2 = *pphVar10;
      phVar6 = (hkClass *)(**(code **)(*(long *)phVar2 + 0x18))(phVar2);
      phVar7 = (hkClass *)staticClass();
      cVar4 = hkReflect::Detail::typesEqual(phVar7,phVar6);
      if (cVar4 == '\0') {
        return (hkSkinnedRefMeshShape *)0x0;
      }
      if (phVar11 == (hkSkinnedMeshShape *)0x0) {
        phVar11 = *(hkSkinnedMeshShape **)(phVar2 + 0x10);
      }
      else if (phVar11 != *(hkSkinnedMeshShape **)(phVar2 + 0x10)) {
        return (hkSkinnedRefMeshShape *)0x0;
      }
      pphVar10 = pphVar10 + 1;
      iVar12 = iVar12 + *(int *)(phVar2 + 0x20);
    } while (pphVar10 != param_1 + (ulong)(param_3 - 1) + 1);
    iVar14 = iVar12 * 2;
    this = (hkSkinnedRefMeshShape *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
    hkSkinnedRefMeshShape(this,phVar11);
    if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < iVar12) {
      iVar8 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
      if (iVar8 <= iVar12) {
        iVar8 = iVar12;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar8,2);
    }
  }
  *(int *)(this + 0x20) = iVar12;
  if ((int)(*(uint *)(this + 0x34) & 0x3fffffff) < iVar14) {
    iVar12 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
    iVar8 = iVar14;
    if (iVar14 <= iVar12) {
      iVar8 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,iVar8,0x10);
  }
  lVar3 = *(long *)(this + 0x28);
  *(int *)(this + 0x30) = iVar14;
  if (0 < param_3) {
    local_50 = 0;
    local_68 = param_2;
    local_58 = param_1;
    do {
      phVar2 = *local_58;
      if (0 < *(int *)(phVar2 + 0x20)) {
        uVar5 = *(int *)(phVar2 + 0x20) - 1;
        lVar15 = 0;
        phVar13 = *(hkQTransformf **)(phVar2 + 0x28);
        this_00 = (hkQTransformf *)(lVar3 + (long)local_50 * 0x20);
        do {
          puVar1 = (undefined2 *)(*(long *)(phVar2 + 0x18) + lVar15);
          lVar9 = *(long *)(this + 0x18) + lVar15;
          lVar15 = lVar15 + 2;
          *(undefined2 *)(lVar9 + (long)local_50 * 2) = *puVar1;
          hkQTransformf::setMul(this_00,local_68,phVar13);
          phVar13 = phVar13 + 0x20;
          this_00 = this_00 + 0x20;
        } while (lVar15 != (ulong)uVar5 * 2 + 2);
        local_50 = local_50 + 1 + uVar5;
      }
      local_58 = local_58 + 1;
      local_68 = local_68 + 0x20;
    } while (local_58 != param_1 + (ulong)(param_3 - 1) + 1);
  }
  return this;
}


// hkFindUniquePositionsUtil::addPosition(hkVector4f const&)  Linux 0x11cbd90

/* hkFindUniquePositionsUtil::addPosition(hkVector4f const&) */

uint __thiscall
hkFindUniquePositionsUtil::addPosition(hkFindUniquePositionsUtil *this,hkVector4f *param_1)

{
  long lVar1;
  float *pfVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar13 = (ulong)(((*(uint *)(param_1 + 4) >> 0x10 | *(uint *)(param_1 + 4) << 0x10) ^
                    (*(uint *)(param_1 + 8) >> 3 | *(uint *)(param_1 + 8) << 0x1d) ^
                   *(uint *)param_1) & 0xfffffffe);
  iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x10),uVar13);
  uVar4 = *(uint *)(this + 8);
  if (*(int *)(this + 0x1c) < iVar7) {
    uVar5 = uVar4;
    if (uVar4 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
      uVar5 = *(uint *)(this + 8);
    }
    uVar6 = *(undefined8 *)(param_1 + 8);
    puVar8 = (undefined8 *)((long)(int)uVar5 * 0x10 + *(long *)this);
    *puVar8 = *(undefined8 *)param_1;
    puVar8[1] = uVar6;
    uVar5 = *(uint *)(this + 0x28);
    *(int *)(this + 8) = *(int *)(this + 8) + 1;
    uVar9 = uVar5;
    if (uVar5 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,8);
      uVar9 = *(uint *)(this + 0x28);
    }
    *(uint *)(this + 0x28) = uVar9 + 1;
    puVar3 = (uint *)(*(long *)(this + 0x20) + (long)(int)uVar9 * 8);
    *puVar3 = uVar4;
    puVar3[1] = 0xffffffff;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (this + 0x10),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar13,
               (long)(int)uVar5);
    return uVar4;
  }
  lVar11 = *(long *)this;
  fVar15 = *(float *)param_1;
  fVar16 = *(float *)(param_1 + 4);
  fVar17 = *(float *)(param_1 + 8);
  fVar18 = *(float *)(param_1 + 0xc);
  lVar12 = (long)*(int *)((long)iVar7 * 0x10 + *(long *)(this + 0x10) + 8) * 8;
  lVar1 = lVar12;
  while( true ) {
    uVar5 = *(uint *)(*(long *)(this + 0x20) + lVar1);
    lVar10 = (long)(int)uVar5 * 0x10;
    pfVar2 = (float *)(lVar11 + lVar10);
    auVar14._4_4_ = -(uint)(pfVar2[1] == fVar16);
    auVar14._0_4_ = -(uint)(*pfVar2 == fVar15);
    auVar14._8_4_ = -(uint)(pfVar2[2] == fVar17);
    auVar14._12_4_ = -(uint)(pfVar2[3] == fVar18);
    uVar9 = movmskps((int)lVar10,auVar14);
    if ((uVar9 & 7) == 7) {
      return uVar5;
    }
    uVar5 = ((uint *)(*(long *)(this + 0x20) + lVar1))[1];
    if ((int)uVar5 < 0) break;
    lVar1 = (long)(int)uVar5 * 8;
  }
  uVar5 = uVar4;
  if (uVar4 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
    lVar11 = *(long *)this;
    uVar5 = *(uint *)(this + 8);
    fVar15 = *(float *)param_1;
    fVar16 = *(float *)(param_1 + 4);
    fVar17 = *(float *)(param_1 + 8);
    fVar18 = *(float *)(param_1 + 0xc);
  }
  pfVar2 = (float *)(lVar11 + (long)(int)uVar5 * 0x10);
  *pfVar2 = fVar15;
  pfVar2[1] = fVar16;
  pfVar2[2] = fVar17;
  pfVar2[3] = fVar18;
  uVar5 = *(uint *)(this + 0x28);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  uVar9 = uVar5;
  if (uVar5 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,8)
    ;
    uVar9 = *(uint *)(this + 0x28);
  }
  *(uint *)(this + 0x28) = uVar9 + 1;
  puVar3 = (uint *)(*(long *)(this + 0x20) + (long)(int)uVar9 * 8);
  lVar12 = lVar12 + *(long *)(this + 0x20);
  *puVar3 = uVar4;
  puVar3[1] = *(uint *)(lVar12 + 4);
  *(uint *)(lVar12 + 4) = uVar5;
  return uVar4;
}


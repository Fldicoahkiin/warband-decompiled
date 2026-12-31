// hkpConvexVerticesShape::transformVerticesAndPlaneEquations(hkTransformf const&)  Linux 0x12317c0

/* hkpConvexVerticesShape::transformVerticesAndPlaneEquations(hkTransformf const&) */

void __thiscall
hkpConvexVerticesShape::transformVerticesAndPlaneEquations
          (hkpConvexVerticesShape *this,hkTransformf *param_1)

{
  hkLifoAllocator *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  float *pfVar19;
  float *extraout_RAX;
  int iVar20;
  uint uVar21;
  undefined8 *in_FS_OFFSET;
  float fVar22;
  float fVar23;
  float fVar24;
  float *local_38;
  int local_30;
  uint local_2c;
  float *local_28;
  uint local_20;
  
  uVar18 = (**(code **)(*(long *)this + 0x68))();
  local_38 = (float *)0x0;
  local_28 = (float *)0x0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_20 = uVar18;
  if (uVar18 != 0) {
    uVar21 = uVar18 * 0x10 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_28 = *(float **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar21) ||
       (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar21 + (long)local_28))) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar21);
      local_28 = extraout_RAX;
    }
    else {
      *(long *)(phVar1 + 0x18) = (long)(int)uVar21 + (long)local_28;
    }
  }
  local_2c = uVar18 | 0x80000000;
  local_38 = local_28;
  getOriginalVertices(this,(hkArray *)&local_38);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x20);
  fVar22 = *(float *)(param_1 + 0x24);
  fVar23 = *(float *)(param_1 + 0x28);
  fVar24 = *(float *)(param_1 + 0x2c);
  iVar20 = local_30 + -1;
  fVar11 = *(float *)(param_1 + 0x30);
  fVar12 = *(float *)(param_1 + 0x34);
  fVar13 = *(float *)(param_1 + 0x38);
  fVar14 = *(float *)(param_1 + 0x3c);
  pfVar19 = local_38 + (long)iVar20 * 4;
  do {
    fVar15 = *pfVar19;
    fVar16 = pfVar19[1];
    fVar17 = pfVar19[2];
    *pfVar19 = fVar15 * fVar2 + fVar16 * fVar6 + fVar17 * fVar10 + fVar11;
    pfVar19[1] = fVar15 * fVar3 + fVar16 * fVar7 + fVar17 * fVar22 + fVar12;
    pfVar19[2] = fVar15 * fVar4 + fVar16 * fVar8 + fVar17 * fVar23 + fVar13;
    pfVar19[3] = fVar15 * fVar5 + fVar16 * fVar9 + fVar17 * fVar24 + fVar14;
    pfVar19 = pfVar19 + -4;
    iVar20 = iVar20 + -1;
  } while (-1 < iVar20);
  copyVertexData(this,local_38,0x10,local_30);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0x10);
  fVar6 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar8 = *(float *)(param_1 + 0x20);
  fVar9 = *(float *)(param_1 + 0x24);
  fVar10 = *(float *)(param_1 + 0x28);
  fVar22 = -*(float *)(param_1 + 0x30);
  fVar23 = -*(float *)(param_1 + 0x34);
  fVar24 = -*(float *)(param_1 + 0x38);
  pfVar19 = *(float **)(this + 0x58);
  iVar20 = *(int *)(this + 0x60) + -1;
  do {
    fVar11 = *pfVar19;
    fVar12 = pfVar19[1];
    fVar13 = pfVar19[2];
    *pfVar19 = fVar11 * fVar2 + fVar12 * fVar5 + fVar13 * fVar8;
    pfVar19[1] = fVar11 * fVar3 + fVar12 * fVar6 + fVar13 * fVar9;
    pfVar19[2] = fVar11 * fVar4 + fVar12 * fVar7 + fVar13 * fVar10;
    pfVar19[3] = fVar11 * (fVar22 * fVar2 + fVar3 * fVar23 + fVar4 * fVar24) +
                 fVar13 * (fVar22 * fVar8 + fVar9 * fVar23 + fVar10 * fVar24) +
                 fVar12 * (fVar22 * fVar5 + fVar6 * fVar23 + fVar7 * fVar24) + pfVar19[3];
    pfVar19 = pfVar19 + 4;
    iVar20 = iVar20 + -1;
  } while (-1 < iVar20);
  iVar20 = 0;
  if (local_38 != local_28) {
    iVar20 = local_30;
  }
  uVar18 = local_20 * 0x10 + 0x7f & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar18) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar18 + (long)local_28)) ||
     (local_28 == *(float **)(phVar1 + 0x28))) {
    local_30 = iVar20;
    hkLifoAllocator::slowBlockFree(phVar1,local_28,uVar18);
  }
  else {
    *(float **)(phVar1 + 0x18) = local_28;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
  }
  return;
}


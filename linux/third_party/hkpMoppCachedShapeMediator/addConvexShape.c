// hkpMoppCachedShapeMediator::addConvexShape(hkpConvexShape const*, unsigned int, hkpMoppSplittingPlaneDirection const*, int)  Linux 0x12c7ac0

/* hkpMoppCachedShapeMediator::addConvexShape(hkpConvexShape const*, unsigned int,
   hkpMoppSplittingPlaneDirection const*, int) */

void __thiscall
hkpMoppCachedShapeMediator::addConvexShape
          (hkpMoppCachedShapeMediator *this,hkpConvexShape *param_1,uint param_2,
          hkpMoppSplittingPlaneDirection *param_3,int param_4)

{
  float *pfVar1;
  uint *puVar2;
  hkpMoppSplittingPlaneDirection *phVar3;
  hkLifoAllocator *phVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  float *extraout_RAX;
  long lVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  undefined8 *in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar5 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
  uVar10 = iVar5 * 0x10 + 0x7fU & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pfVar9 = *(float **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < (int)uVar10) ||
     (uVar7 = (long)(int)uVar10 + (long)pfVar9, *(ulong *)(phVar4 + 0x20) < uVar7)) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,uVar10);
    pfVar9 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar4 + 0x18) = uVar7;
  }
  (**(code **)(*(long *)param_1 + 0x70))(param_1,pfVar9);
  uVar6 = *(uint *)(this + 0x18);
  if (uVar6 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,0x6c);
    uVar6 = *(uint *)(this + 0x18);
  }
  *(uint *)(this + 0x18) = uVar6 + 1;
  puVar2 = (uint *)(*(long *)(this + 0x10) + (long)(int)uVar6 * 0x6c);
  *puVar2 = param_2;
  if (0 < param_4) {
    lVar8 = 0;
    do {
      if (iVar5 < 1) {
        fVar15 = 0.0;
        fVar12 = 0.0;
      }
      else {
        phVar3 = param_3 + lVar8 * 4;
        fVar12 = pfVar9[2] * *(float *)(phVar3 + 8) +
                 pfVar9[1] * *(float *)(phVar3 + 4) + *pfVar9 * *(float *)phVar3;
        fVar15 = fVar12 + pfVar9[3];
        fVar12 = fVar12 - pfVar9[3];
        if (iVar5 != 1) {
          pfVar11 = pfVar9;
          do {
            fVar13 = pfVar11[6] * *(float *)(phVar3 + 8) +
                     pfVar11[5] * *(float *)(phVar3 + 4) + pfVar11[4] * *(float *)phVar3;
            pfVar1 = pfVar11 + 7;
            pfVar11 = pfVar11 + 4;
            fVar14 = fVar13 + *pfVar1;
            fVar13 = fVar13 - *pfVar1;
            if (fVar15 <= fVar14) {
              fVar15 = fVar14;
            }
            if (fVar13 <= fVar12) {
              fVar12 = fVar13;
            }
          } while (pfVar11 != pfVar9 + (ulong)(iVar5 - 2) * 4 + 4);
        }
      }
      *(float *)((long)puVar2 + lVar8 + 4) = fVar12;
      *(float *)((long)puVar2 + lVar8 + 8) = fVar15;
      lVar8 = lVar8 + 8;
    } while (lVar8 != (ulong)(param_4 - 1) * 8 + 8);
  }
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar10) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar10 + (long)pfVar9)) ||
     (pfVar9 == *(float **)(phVar4 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar4,pfVar9,uVar10);
    return;
  }
  *(float **)(phVar4 + 0x18) = pfVar9;
  return;
}


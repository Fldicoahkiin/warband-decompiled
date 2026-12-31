// hkpWorld::shiftBroadPhase(hkVector4f const&, hkVector4f&, hkpWorld::CachedAabbUpdate)  Linux 0x1269c30

/* hkpWorld::shiftBroadPhase(hkVector4f const&, hkVector4f&, hkpWorld::CachedAabbUpdate) */

void __thiscall
hkpWorld::shiftBroadPhase(hkpWorld *this,undefined8 param_1,float *param_2,int param_4)

{
  hkpWorld *phVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  hkpEntity *phVar13;
  int iVar14;
  hkpCollidableCollidableFilter *phVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined8 *in_FS_OFFSET;
  long *local_80;
  int local_6c;
  int local_5c;
  hkpTypedBroadPhaseHandlePair *local_58;
  int local_50;
  int local_4c;
  hkpEntity **local_48;
  uint local_40;
  uint local_3c;
  
  lVar20 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar20 + 8);
  if (puVar4 < *(undefined8 **)(lVar20 + 0x18)) {
    *puVar4 = "TtBroadphase Shift";
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar20 + 8) = puVar4 + 2;
  }
  local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
  local_50 = 0;
  local_4c = -0x80000000;
  (**(code **)(**(long **)(this + 0x88) + 200))(*(long **)(this + 0x88),param_1,param_2);
  (**(code **)(**(long **)(this + 0x88) + 0xd0))
            (*(long **)(this + 0x88),*(long *)(this + 0xb8) + 0x30,*(long *)(this + 0xb8) + 0x40);
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  *(float *)(this + 0x400) = *(float *)(this + 0x400) + *param_2;
  *(float *)(this + 0x404) = *(float *)(this + 0x404) + fVar6;
  *(float *)(this + 0x408) = *(float *)(this + 0x408) + fVar7;
  *(float *)(this + 0x40c) = *(float *)(this + 0x40c) + fVar8;
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[3];
  *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
  phVar15 = (hkpCollidableCollidableFilter *)0x0;
  if (*(long *)(this + 0xc0) != 0) {
    phVar15 = (hkpCollidableCollidableFilter *)(*(long *)(this + 0xc0) + 0x10);
  }
  *(float *)(this + 0x410) = *(float *)(this + 0x410) + fVar6;
  *(float *)(this + 0x414) = *(float *)(this + 0x414) + fVar7;
  *(float *)(this + 0x418) = *(float *)(this + 0x418) + fVar8;
  *(float *)(this + 0x41c) = *(float *)(this + 0x41c) + fVar9;
  hkpTypedBroadPhaseDispatcher::addPairs
            (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),local_58,local_50,phVar15);
  lVar20 = *(long *)(this + 0x280);
  if (lVar20 != 0) {
    plVar19 = *(long **)(lVar20 + 0x30);
    iVar10 = (**(code **)(*plVar19 + 0x40))(plVar19);
    if (iVar10 == 0) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x1e) = *(float *)(plVar19 + 0x1e) + *param_2;
      *(float *)((long)plVar19 + 0xf4) = *(float *)((long)plVar19 + 0xf4) + fVar6;
      *(float *)(plVar19 + 0x1f) = *(float *)(plVar19 + 0x1f) + fVar7;
      *(float *)((long)plVar19 + 0xfc) = *(float *)((long)plVar19 + 0xfc) + fVar8;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x20) = *(float *)(plVar19 + 0x20) + *param_2;
      *(float *)((long)plVar19 + 0x104) = *(float *)((long)plVar19 + 0x104) + fVar6;
      *(float *)(plVar19 + 0x21) = *(float *)(plVar19 + 0x21) + fVar7;
      *(float *)((long)plVar19 + 0x10c) = *(float *)((long)plVar19 + 0x10c) + fVar8;
    }
    else if ((-1 < iVar10) && (iVar10 < 3)) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x24) = *(float *)(plVar19 + 0x24) + *param_2;
      *(float *)((long)plVar19 + 0x124) = *(float *)((long)plVar19 + 0x124) + fVar6;
      *(float *)(plVar19 + 0x25) = *(float *)(plVar19 + 0x25) + fVar7;
      *(float *)((long)plVar19 + 300) = *(float *)((long)plVar19 + 300) + fVar8;
    }
    plVar19 = *(long **)(lVar20 + 0x38);
    iVar10 = (**(code **)(*plVar19 + 0x40))(plVar19);
    if (iVar10 == 0) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x1e) = *(float *)(plVar19 + 0x1e) + *param_2;
      *(float *)((long)plVar19 + 0xf4) = *(float *)((long)plVar19 + 0xf4) + fVar6;
      *(float *)(plVar19 + 0x1f) = *(float *)(plVar19 + 0x1f) + fVar7;
      *(float *)((long)plVar19 + 0xfc) = *(float *)((long)plVar19 + 0xfc) + fVar8;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x20) = *(float *)(plVar19 + 0x20) + *param_2;
      *(float *)((long)plVar19 + 0x104) = *(float *)((long)plVar19 + 0x104) + fVar6;
      *(float *)(plVar19 + 0x21) = *(float *)(plVar19 + 0x21) + fVar7;
      *(float *)((long)plVar19 + 0x10c) = *(float *)((long)plVar19 + 0x10c) + fVar8;
    }
    else if ((-1 < iVar10) && (iVar10 < 3)) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x24) = *(float *)(plVar19 + 0x24) + *param_2;
      *(float *)((long)plVar19 + 0x124) = *(float *)((long)plVar19 + 0x124) + fVar6;
      *(float *)(plVar19 + 0x25) = *(float *)(plVar19 + 0x25) + fVar7;
      *(float *)((long)plVar19 + 300) = *(float *)((long)plVar19 + 300) + fVar8;
    }
    plVar19 = *(long **)(lVar20 + 0x40);
    iVar10 = (**(code **)(*plVar19 + 0x40))(plVar19);
    if (iVar10 == 0) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x1e) = *(float *)(plVar19 + 0x1e) + *param_2;
      *(float *)((long)plVar19 + 0xf4) = *(float *)((long)plVar19 + 0xf4) + fVar6;
      *(float *)(plVar19 + 0x1f) = *(float *)(plVar19 + 0x1f) + fVar7;
      *(float *)((long)plVar19 + 0xfc) = *(float *)((long)plVar19 + 0xfc) + fVar8;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x20) = *(float *)(plVar19 + 0x20) + *param_2;
      *(float *)((long)plVar19 + 0x104) = *(float *)((long)plVar19 + 0x104) + fVar6;
      *(float *)(plVar19 + 0x21) = *(float *)(plVar19 + 0x21) + fVar7;
      *(float *)((long)plVar19 + 0x10c) = *(float *)((long)plVar19 + 0x10c) + fVar8;
    }
    else if ((-1 < iVar10) && (iVar10 < 3)) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x24) = *(float *)(plVar19 + 0x24) + *param_2;
      *(float *)((long)plVar19 + 0x124) = *(float *)((long)plVar19 + 0x124) + fVar6;
      *(float *)(plVar19 + 0x25) = *(float *)(plVar19 + 0x25) + fVar7;
      *(float *)((long)plVar19 + 300) = *(float *)((long)plVar19 + 300) + fVar8;
    }
    plVar19 = *(long **)(lVar20 + 0x48);
    iVar10 = (**(code **)(*plVar19 + 0x40))(plVar19);
    if (iVar10 == 0) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x1e) = *(float *)(plVar19 + 0x1e) + *param_2;
      *(float *)((long)plVar19 + 0xf4) = *(float *)((long)plVar19 + 0xf4) + fVar6;
      *(float *)(plVar19 + 0x1f) = *(float *)(plVar19 + 0x1f) + fVar7;
      *(float *)((long)plVar19 + 0xfc) = *(float *)((long)plVar19 + 0xfc) + fVar8;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x20) = *(float *)(plVar19 + 0x20) + *param_2;
      *(float *)((long)plVar19 + 0x104) = *(float *)((long)plVar19 + 0x104) + fVar6;
      *(float *)(plVar19 + 0x21) = *(float *)(plVar19 + 0x21) + fVar7;
      *(float *)((long)plVar19 + 0x10c) = *(float *)((long)plVar19 + 0x10c) + fVar8;
    }
    else if ((-1 < iVar10) && (iVar10 < 3)) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x24) = *(float *)(plVar19 + 0x24) + *param_2;
      *(float *)((long)plVar19 + 0x124) = *(float *)((long)plVar19 + 0x124) + fVar6;
      *(float *)(plVar19 + 0x25) = *(float *)(plVar19 + 0x25) + fVar7;
      *(float *)((long)plVar19 + 300) = *(float *)((long)plVar19 + 300) + fVar8;
    }
    plVar19 = *(long **)(lVar20 + 0x50);
    iVar10 = (**(code **)(*plVar19 + 0x40))(plVar19);
    if (iVar10 == 0) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x1e) = *(float *)(plVar19 + 0x1e) + *param_2;
      *(float *)((long)plVar19 + 0xf4) = *(float *)((long)plVar19 + 0xf4) + fVar6;
      *(float *)(plVar19 + 0x1f) = *(float *)(plVar19 + 0x1f) + fVar7;
      *(float *)((long)plVar19 + 0xfc) = *(float *)((long)plVar19 + 0xfc) + fVar8;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x20) = *(float *)(plVar19 + 0x20) + *param_2;
      *(float *)((long)plVar19 + 0x104) = *(float *)((long)plVar19 + 0x104) + fVar6;
      *(float *)(plVar19 + 0x21) = *(float *)(plVar19 + 0x21) + fVar7;
      *(float *)((long)plVar19 + 0x10c) = *(float *)((long)plVar19 + 0x10c) + fVar8;
    }
    else if ((-1 < iVar10) && (iVar10 < 3)) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x24) = *(float *)(plVar19 + 0x24) + *param_2;
      *(float *)((long)plVar19 + 0x124) = *(float *)((long)plVar19 + 0x124) + fVar6;
      *(float *)(plVar19 + 0x25) = *(float *)(plVar19 + 0x25) + fVar7;
      *(float *)((long)plVar19 + 300) = *(float *)((long)plVar19 + 300) + fVar8;
    }
    plVar19 = *(long **)(lVar20 + 0x58);
    iVar10 = (**(code **)(*plVar19 + 0x40))();
    if (iVar10 == 0) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x1e) = *(float *)(plVar19 + 0x1e) + *param_2;
      *(float *)((long)plVar19 + 0xf4) = *(float *)((long)plVar19 + 0xf4) + fVar6;
      *(float *)(plVar19 + 0x1f) = *(float *)(plVar19 + 0x1f) + fVar7;
      *(float *)((long)plVar19 + 0xfc) = *(float *)((long)plVar19 + 0xfc) + fVar8;
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x20) = *(float *)(plVar19 + 0x20) + *param_2;
      *(float *)((long)plVar19 + 0x104) = *(float *)((long)plVar19 + 0x104) + fVar6;
      *(float *)(plVar19 + 0x21) = *(float *)(plVar19 + 0x21) + fVar7;
      *(float *)((long)plVar19 + 0x10c) = *(float *)((long)plVar19 + 0x10c) + fVar8;
    }
    else if ((-1 < iVar10) && (iVar10 < 3)) {
      fVar6 = param_2[1];
      fVar7 = param_2[2];
      fVar8 = param_2[3];
      *(float *)(plVar19 + 0x24) = *(float *)(plVar19 + 0x24) + *param_2;
      *(float *)((long)plVar19 + 0x124) = *(float *)((long)plVar19 + 0x124) + fVar6;
      *(float *)(plVar19 + 0x25) = *(float *)(plVar19 + 0x25) + fVar7;
      *(float *)((long)plVar19 + 300) = *(float *)((long)plVar19 + 300) + fVar8;
    }
  }
  if (param_4 != 0) goto LAB_01269ebf;
  iVar10 = *(int *)(this + 0x48);
  local_40 = 0;
  local_48 = (hkpEntity **)0x0;
  lVar20 = *(long *)(this + 0x30);
  local_3c = 0x80000000;
  local_80 = (long *)0x0;
  iVar2 = *(int *)(this + 0x58);
  iVar17 = iVar10 + iVar2 + 1;
  if (iVar17 == 0) {
LAB_0126a01a:
    local_6c = -0x80000000;
  }
  else {
    local_5c = iVar17 * 8;
    local_80 = (long *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                 (&hkContainerHeapAllocator::s_alloc,&local_5c);
    local_6c = local_5c;
    if (local_5c < 0) {
      local_6c = local_5c + 7;
    }
    local_6c = local_6c >> 3;
    if (local_6c == 0) goto LAB_0126a01a;
  }
  if (lVar20 == 0) {
    lVar18 = 0;
  }
  else {
    lVar18 = 8;
    *local_80 = lVar20;
  }
  iVar14 = *(int *)(this + 0x48);
  lVar12 = *(long *)(this + 0x40);
  if (0 < iVar14) {
    lVar11 = 0;
    do {
      *(undefined8 *)((long)local_80 + lVar11 * 8 + lVar18) = *(undefined8 *)(lVar12 + lVar11 * 8);
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < iVar14);
    iVar14 = *(int *)(this + 0x48);
  }
  iVar3 = *(int *)(this + 0x58);
  lVar18 = *(long *)(this + 0x50);
  lVar12 = 0;
  if (0 < iVar3) {
    do {
      local_80[(long)iVar14 + (ulong)(lVar20 != 0) + lVar12] = *(long *)(lVar18 + lVar12 * 8);
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 < iVar3);
  }
  uVar16 = local_40;
  if (0 < iVar17) {
    lVar20 = 0;
    do {
      lVar18 = *(long *)((long)local_80 + lVar20);
      if (0 < *(int *)(lVar18 + 0x68)) {
        lVar12 = 0;
        iVar17 = 0;
        do {
          plVar19 = (long *)(*(long *)(lVar18 + 0x60) + lVar12);
          phVar13 = (hkpEntity *)*plVar19;
          if (*(long *)(phVar13 + 0x20) != 0) {
            if ((local_3c & 0x3fffffff) == uVar16) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,8);
              phVar13 = (hkpEntity *)*plVar19;
              uVar16 = local_40;
            }
            local_48[(int)uVar16] = phVar13;
            uVar16 = local_40 + 1;
            local_40 = uVar16;
          }
          iVar17 = iVar17 + 1;
          lVar12 = lVar12 + 8;
        } while (iVar17 < *(int *)(lVar18 + 0x68));
      }
      lVar20 = lVar20 + 8;
    } while (lVar20 != (ulong)(uint)(iVar10 + iVar2) * 8 + 8);
  }
  hkpEntityAabbUtil::entityBatchRecalcAabb(*(hkpCollisionInput **)(this + 0xb8),local_48,uVar16);
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_80,local_6c << 3);
  }
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c * 8);
  }
LAB_01269ebf:
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      internal_executePendingBodyOperations(this);
    }
  }
  lVar20 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar20 + 8);
  if (puVar4 < *(undefined8 **)(lVar20 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar20 + 8) = puVar4 + 2;
  }
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  return;
}


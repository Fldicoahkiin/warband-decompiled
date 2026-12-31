// hkpWorld::addEntityBatch(hkpEntity* const*, int, hkpEntityActivation)  Linux 0x126b640

/* hkpWorld::addEntityBatch(hkpEntity* const*, int, hkpEntityActivation) */

void __thiscall hkpWorld::addEntityBatch(hkpWorld *this,undefined8 *param_1,int param_2,int param_4)

{
  float fVar1;
  undefined8 *puVar2;
  hkpEntity *phVar3;
  hkpShape *phVar4;
  hkLifoAllocator *phVar5;
  int iVar6;
  bool bVar7;
  short sVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  hkpTypedBroadPhaseHandlePair *extraout_RAX;
  hkpCollidableCollidableFilter *phVar11;
  short sVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  undefined8 *puVar16;
  hkpWorld *phVar17;
  undefined8 *in_FS_OFFSET;
  bool bVar18;
  hkpSimulationIsland *local_90;
  long local_78;
  int local_70;
  int local_6c;
  long local_68;
  int local_60;
  int local_5c;
  hkpTypedBroadPhaseHandlePair *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  int local_40;
  
  if (0 < param_2) {
    if (*(int *)(this + 0xe8) != 0) {
      local_58 = (hkpTypedBroadPhaseHandlePair *)CONCAT71(local_58._1_7_,7);
      local_48._0_3_ = CONCAT12((char)param_4,(short)param_2);
      uStack_50 = param_1;
      queueOperation(this,(BaseOperation *)&local_58);
      return;
    }
    lVar14 = *(long *)*in_FS_OFFSET;
    iVar13 = 0;
    puVar2 = *(undefined8 **)(lVar14 + 8);
    if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar2 = "LtAddEntities";
      puVar2[2] = "Stinit";
      uVar10 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar10;
      *(undefined8 **)(lVar14 + 8) = puVar2 + 3;
      iVar13 = *(int *)(this + 0xe8);
    }
    *(int *)(this + 0xe8) = iVar13 + 1;
    local_78 = 0;
    local_70 = 0;
    local_6c = -0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_78,param_2,8);
    local_68 = 0;
    local_60 = 0;
    local_5c = -0x80000000;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,param_2,0x20);
    if (this[0x138] == (hkpWorld)0x0) {
      local_90 = (hkpSimulationIsland *)**(long **)(this + 0x40);
      iVar13 = *(int *)(local_90 + 0x68) + param_2;
      if ((int)(*(uint *)(local_90 + 0x6c) & 0x3fffffff) < iVar13) {
        iVar6 = (*(uint *)(local_90 + 0x6c) & 0x3fffffff) * 2;
        if (iVar13 <= iVar6) {
          iVar13 = iVar6;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_90 + 0x60,iVar13,8)
        ;
      }
    }
    else {
      local_90 = (hkpSimulationIsland *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xb8);
      hkpSimulationIsland::hkpSimulationIsland(local_90,this);
      local_90[0x31] = (hkpSimulationIsland)((byte)local_90[0x31] & 0xfc | 1);
      if (param_4 == 1) {
        *(short *)(local_90 + 0x2c) = (short)*(undefined4 *)(this + 0x48);
        local_90[0x32] = (hkpSimulationIsland)((byte)local_90[0x32] & 0xf0 | 5);
      }
      else {
        uVar9 = *(undefined4 *)(this + 0x58);
        local_90[0x32] = (hkpSimulationIsland)((byte)local_90[0x32] & 0xf0);
        *(short *)(local_90 + 0x2c) = (short)uVar9;
      }
    }
    puVar2 = param_1 + (ulong)(param_2 - 1) + 1;
    bVar7 = false;
    fVar1 = *(float *)(*(long *)(this + 0xb8) + 0x10);
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uStack_50 = (undefined8 *)0x0;
    puVar16 = param_1;
    do {
      iVar13 = *(int *)(this + 0x17c);
      phVar3 = (hkpEntity *)*puVar16;
      phVar4 = *(hkpShape **)(phVar3 + 0x20);
      *(int *)(this + 0x17c) = iVar13 + 1;
      *(int *)(phVar3 + 0x134) = iVar13 + 1;
      if (*(short *)(phVar3 + 10) != 0) {
        do {
          uVar15 = *(uint *)(phVar3 + 8);
          LOCK();
          bVar18 = uVar15 == *(uint *)(phVar3 + 8);
          if (bVar18) {
            *(uint *)(phVar3 + 8) = uVar15 + 1 & 0xffff | uVar15 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
      }
      if (*(long *)(phVar3 + 0x30) == 0) {
        uVar10 = (**(code **)(*(long *)phVar3 + 0x38))(phVar3);
        *(undefined8 *)(phVar3 + 0x30) = uVar10;
      }
      hkSweptTransformUtil::setTimeInformation
                ((hkSimdFloat32 *)&local_58,(hkSimdFloat32 *)&local_58,
                 (hkMotionState *)(phVar3 + 0x170));
      *(hkpWorld **)(phVar3 + 0x10) = this;
      *(undefined2 *)(phVar3 + 0x15e) = 0;
      *(undefined2 *)(phVar3 + 0x160) = 0;
      sVar8 = (ushort)(byte)this[0x3ed] << 0xe;
      if (((byte)*(hkpEntity *)(this + 0x3ef) & 3) < ((byte)phVar3[0x15d] & 3)) {
        sVar8 = ~(ushort)(byte)this[0x3ed] << 0xe;
      }
      sVar12 = (ushort)(byte)this[0x3ee] << 0xe;
      if ((byte)*(hkpEntity *)(this + 0x3ef) < (byte)phVar3[0x15d]) {
        sVar12 = ~(ushort)(byte)this[0x3ee] << 0xe;
      }
      *(short *)(phVar3 + 0x15e) = sVar8;
      *(short *)(phVar3 + 0x160) = sVar12;
      if (phVar3[0x15c] == (hkpEntity)0x5) {
        hkpSimulationIsland::internalAddEntity(*(hkpSimulationIsland **)(this + 0x30),phVar3);
      }
      else {
        bVar7 = true;
        hkpSimulationIsland::internalAddEntity(local_90,phVar3);
      }
      *(undefined4 *)(phVar3 + 0x50) = 1;
      *(undefined4 *)(phVar3 + 0x60) = 0;
      if (phVar4 != (hkpShape *)0x0) {
        lVar14 = (long)local_60;
        local_60 = local_60 + 1;
        (**(code **)(**(long **)(phVar3 + 0x20) + 0x30))
                  (fVar1 * 0.5,*(long **)(phVar3 + 0x20),*(undefined8 *)(phVar3 + 0x30),
                   lVar14 * 0x20 + local_68);
        *(hkpEntity **)(local_78 + (long)local_70 * 8) = phVar3 + 0x44;
        local_70 = local_70 + 1;
        hkpEntity::setCachedShapeData(phVar3,this,phVar4);
      }
      puVar16 = puVar16 + 1;
    } while (puVar16 != puVar2);
    if (this[0x138] != (hkpWorld)0x0) {
      if (bVar7) {
        local_90[0x30] = SUB41(*(undefined4 *)(**(long **)(local_90 + 0x60) + 0x134),0);
        phVar17 = this + 0x40;
        if (param_4 != 1) {
          phVar17 = this + 0x50;
        }
        uVar15 = *(uint *)(phVar17 + 8);
        if (uVar15 == (*(uint *)(phVar17 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar17,8);
          uVar15 = *(uint *)(phVar17 + 8);
        }
        *(hkpSimulationIsland **)(*(long *)phVar17 + (long)(int)uVar15 * 8) = local_90;
        *(int *)(phVar17 + 8) = *(int *)(phVar17 + 8) + 1;
      }
      else {
        (**(code **)(*(long *)local_90 + 8))(local_90);
      }
    }
    iVar13 = *(int *)(this + 0x428);
    local_48 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    uStack_50 = (undefined8 *)0x8000000000000000;
    local_40 = iVar13;
    if (iVar13 != 0) {
      uVar15 = iVar13 * 0x10 + 0x7fU & 0xffffff80;
      phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_48 = *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18);
      if ((*(int *)(phVar5 + 0x10) < (int)uVar15) ||
         (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x20) < local_48 + (int)uVar15)) {
        hkLifoAllocator::allocateFromNewSlab(phVar5,uVar15);
        local_48 = extraout_RAX;
      }
      else {
        *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_48 + (int)uVar15;
      }
    }
    uStack_50 = (undefined8 *)(CONCAT44(iVar13,(int)uStack_50) | 0x8000000000000000);
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar16 = *(undefined8 **)(lVar14 + 8);
    if (puVar16 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar16 = "StBroadphase";
      uVar10 = rdtsc();
      *(int *)(puVar16 + 1) = (int)uVar10;
      *(undefined8 **)(lVar14 + 8) = puVar16 + 2;
    }
    local_58 = local_48;
    (**(code **)(**(long **)(this + 0x88) + 0x48))
              (*(long **)(this + 0x88),&local_78,&local_68,&local_58);
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar16 = *(undefined8 **)(lVar14 + 8);
    if (puVar16 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar16 = "StCreateAgents";
      uVar10 = rdtsc();
      *(int *)(puVar16 + 1) = (int)uVar10;
      *(undefined8 **)(lVar14 + 8) = puVar16 + 2;
    }
    phVar11 = (hkpCollidableCollidableFilter *)0x0;
    if (*(long *)(this + 0xc0) != 0) {
      phVar11 = (hkpCollidableCollidableFilter *)(*(long *)(this + 0xc0) + 0x10);
    }
    hkpTypedBroadPhaseDispatcher::addPairs
              (*(hkpTypedBroadPhaseDispatcher **)(this + 0x90),local_58,(int)uStack_50,phVar11);
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar16 = *(undefined8 **)(lVar14 + 8);
    if (puVar16 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar16 = "StAddedCb";
      uVar10 = rdtsc();
      *(int *)(puVar16 + 1) = (int)uVar10;
      *(undefined8 **)(lVar14 + 8) = puVar16 + 2;
    }
    do {
      phVar3 = (hkpEntity *)*param_1;
      param_1 = param_1 + 1;
      hkpWorldCallbackUtil::fireEntityAdded(this,phVar3);
      hkpEntityCallbackUtil::fireEntityAdded(phVar3);
    } while (param_1 != puVar2);
    phVar17 = this + 0xe8;
    *(int *)phVar17 = *(int *)phVar17 + -1;
    if ((*(int *)phVar17 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this + 0xe0) != 0) {
        internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        internal_executePendingBodyOperations(this);
      }
    }
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar2 = *(undefined8 **)(lVar14 + 8);
    if (puVar2 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar2 = &DAT_014f5411;
      uVar10 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar10;
      *(undefined8 **)(lVar14 + 8) = puVar2 + 2;
    }
    uVar9 = 0;
    if (local_58 != local_48) {
      uVar9 = (int)uStack_50;
    }
    uVar15 = local_40 * 0x10 + 0x7fU & 0xffffff80;
    phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar5 + 0x10) < (int)uVar15) ||
        (*(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) != local_48 + (int)uVar15)) ||
       (local_48 == *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x28))) {
      uStack_50._0_4_ = uVar9;
      hkLifoAllocator::slowBlockFree(phVar5,local_48,uVar15);
    }
    else {
      *(hkpTypedBroadPhaseHandlePair **)(phVar5 + 0x18) = local_48;
    }
    uVar15 = uStack_50._4_4_;
    uStack_50 = (undefined8 *)((ulong)uStack_50._4_4_ << 0x20);
    if (-1 < (int)uVar15) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,uVar15 << 4);
    }
    uStack_50 = (undefined8 *)CONCAT44(0x80000000,(int)uStack_50);
    local_58 = (hkpTypedBroadPhaseHandlePair *)0x0;
    local_60 = 0;
    if (-1 < local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 5);
    }
    local_5c = 0x80000000;
    local_68 = 0;
    local_70 = 0;
    if (-1 < local_6c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_78,local_6c * 8);
    }
  }
  return;
}


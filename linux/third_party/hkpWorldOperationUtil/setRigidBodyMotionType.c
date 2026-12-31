// hkpWorldOperationUtil::setRigidBodyMotionType(hkpRigidBody*, hkpMotion::MotionType, hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode)  Linux 0x127e0b0

/* hkpWorldOperationUtil::setRigidBodyMotionType(hkpRigidBody*, hkpMotion::MotionType,
   hkpEntityActivation, hkpUpdateCollisionFilterOnEntityMode) */

void hkpWorldOperationUtil::setRigidBodyMotionType
               (hkpEntity *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  hkpEntity hVar1;
  uint uVar2;
  hkpWorld *this;
  long *plVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  hkpEntity *phVar7;
  long lVar8;
  hkpEntity *phVar9;
  int iVar10;
  undefined8 unaff_R15;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  hkpEntity *local_1b0;
  long local_1a8;
  int local_1a0;
  int local_19c;
  undefined2 local_198;
  undefined1 local_196;
  undefined1 *local_190;
  undefined4 local_188;
  int local_184;
  undefined1 local_180 [8];
  undefined2 local_178;
  undefined1 local_176;
  undefined1 *local_170;
  undefined4 local_168;
  int local_164;
  undefined1 local_160 [8];
  undefined1 *local_158;
  int local_150;
  int local_14c;
  undefined1 local_148 [128];
  undefined1 *local_c8;
  undefined4 local_c0;
  int local_bc;
  undefined1 local_b8 [136];
  
  hVar1 = param_1[0x15c];
  if (param_2 != (byte)hVar1) {
    local_1b0 = param_1;
    if ((byte)hVar1 == 5) {
      hkpLinkedCollidable::sortEntries((hkpLinkedCollidable *)(param_1 + 0x20));
      hkpEntity::sortConstraintsSlavesDeterministically(local_1b0);
    }
    uVar6 = (byte)hVar1 - 4;
    bVar13 = 1 < param_2 - 4;
    uVar11 = CONCAT71((int7)((ulong)unaff_R15 >> 8),bVar13);
    if (((1 < uVar6) || (!bVar13)) || (*(long *)(local_1b0 + 0x278) != 0)) {
      if (*(short *)(local_1b0 + 10) != 0) {
        do {
          uVar2 = *(uint *)(local_1b0 + 8);
          LOCK();
          bVar13 = uVar2 == *(uint *)(local_1b0 + 8);
          if (bVar13) {
            *(uint *)(local_1b0 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
      }
      this = *(hkpWorld **)(local_1b0 + 0x10);
      if ((this == (hkpWorld *)0x0) || ((param_2 == 5) == (hVar1 == (hkpEntity)0x5))) {
        replaceMotionObject(local_1b0,param_2,uVar11 & 0xffffffff,1 < uVar6,this);
        if (this != (hkpWorld *)0x0) {
          hkpWorld::updateCollisionFilterOnEntity(this,local_1b0,param_4,1);
        }
      }
      else {
        local_158 = local_148;
        this[0xf0] = (hkpWorld)0x1;
        local_c8 = local_b8;
        local_190 = local_180;
        local_170 = local_160;
        this[0xf1] = (hkpWorld)0x0;
        local_150 = 0;
        local_14c = -0x7ffffff0;
        local_c0 = 0;
        local_bc = -0x7ffffff0;
        local_188 = 0;
        local_184 = -0x7fffffff;
        local_198 = 0x3c0;
        local_196 = 2;
        local_168 = 0;
        local_164 = -0x7fffffff;
        local_178 = 0x3c0;
        local_176 = 1;
        removeAttachedConstraints(local_1b0,(hkArray *)&local_158);
        if (param_2 == 5) {
          removeAttachedActionsFromDynamicIsland(this,local_1b0,(hkArray *)&local_c8);
        }
        else {
          removeAttachedActionsFromFixedIsland(this,local_1b0,(hkArray *)&local_c8);
        }
        removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus
                  (*(long *)(local_1b0 + 0x128) + 0x98,local_1b0,&local_198,param_2);
        removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus
                  (*(long *)(local_1b0 + 0x128) + 0x78,local_1b0,&local_178,param_2);
        if ((hVar1 != (hkpEntity)0x5) &&
           (lVar12 = *(long *)(local_1b0 + 0x128), 2 < *(int *)(lVar12 + 0x68))) {
          *(byte *)(lVar12 + 0x31) = *(byte *)(lVar12 + 0x31) & 0xfc | 1;
        }
        iVar10 = 0;
        removeEntitySI(this,local_1b0);
        lVar12 = 0;
        replaceMotionObject(local_1b0,param_2,uVar11 & 0xffffffff,1 < uVar6,this);
        addEntitySI(this,local_1b0,param_3);
        addActionsToEntitysIsland(this,local_1b0,(hkArray *)&local_c8);
        this[0xf1] = (hkpWorld)0x1;
        local_1a8 = 0;
        local_1a0 = 0;
        local_19c = -0x80000000;
        if (0 < local_150) {
          do {
            plVar3 = *(long **)(local_158 + lVar12);
            addConstraintImmediately(this,plVar3,0);
            if (*(short *)((long)plVar3 + 10) != 0) {
              do {
                uVar6 = *(uint *)(plVar3 + 1);
                LOCK();
                bVar13 = uVar6 == *(uint *)(plVar3 + 1);
                if (bVar13) {
                  *(uint *)(plVar3 + 1) = uVar6 - 1 & 0xffff | uVar6 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar13);
              if ((short)(uVar6 - 1) == 0) {
                (**(code **)(*plVar3 + 0x20))(plVar3);
              }
            }
            iVar10 = iVar10 + 1;
            lVar12 = lVar12 + 8;
          } while (iVar10 < local_150);
        }
        if (param_2 == 5) {
          hkAgentNnMachine_AppendTrack(*(long *)(local_1b0 + 0x128) + 0x98,&local_198);
          hkAgentNnMachine_AppendTrack(*(long *)(local_1b0 + 0x128) + 0x78,&local_178);
          hkSweptTransformUtil::freezeMotionState
                    (*(float *)(this + 0x2a0),(hkMotionState *)(local_1b0 + 0x170));
          *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
          (**(code **)(**(long **)(this + 0x10) + 0x70))
                    (*(long **)(this + 0x10),&local_1b0,1,this,7);
          hkpSimulation::collideEntitiesBroadPhaseDiscrete(&local_1b0,1,this);
          hkpWorldCallbackUtil::fireInactiveEntityMoved(*(hkpWorld **)(local_1b0 + 0x10),local_1b0);
          *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + -1;
        }
        else {
          hkpLinkedCollidable::getCollisionEntriesSorted
                    ((hkpLinkedCollidable *)(local_1b0 + 0x20),(hkArray *)&local_1a8);
          if (local_1a0 < 1) {
            lVar12 = *(long *)(local_1b0 + 0x128);
          }
          else {
            lVar8 = 0;
            lVar12 = *(long *)(local_1b0 + 0x128);
            phVar9 = local_1b0;
            iVar10 = local_1a0;
            do {
              lVar4 = *(long *)(lVar8 * 0x10 + local_1a8 + 8);
              if (((phVar9[0x15c] != (hkpEntity)0x5) &&
                  (phVar7 = (hkpEntity *)(*(char *)(lVar4 + 0x20) + lVar4),
                  phVar7[0x15c] != (hkpEntity)0x5)) && (*(long *)(phVar7 + 0x128) != lVar12)) {
                mergeIslands(*(hkpWorld **)(phVar9 + 0x10),phVar9,phVar7);
                lVar12 = *(long *)(local_1b0 + 0x128);
                phVar9 = local_1b0;
                iVar10 = local_1a0;
              }
              iVar5 = (int)lVar8;
              lVar8 = lVar8 + 1;
            } while (iVar5 + 1 < iVar10);
          }
          hkAgentNnMachine_AppendTrack(lVar12 + 0x98,&local_198);
          hkAgentNnMachine_AppendTrack(*(long *)(local_1b0 + 0x128) + 0x78,&local_178);
        }
        hkpWorld::updateCollisionFilterOnEntity(this,local_1b0,param_4,1);
        this[0xf0] = (hkpWorld)0x0;
        if (*(int *)(this + 0xe8) == 0) {
          if (*(int *)(this + 0xe0) != 0) {
            hkpWorld::internal_executePendingOperations(this);
          }
          if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
            hkpWorld::internal_executePendingBodyOperations(this);
          }
        }
        local_1a0 = 0;
        if (-1 < local_19c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_1a8,local_19c << 4);
        }
        local_19c = 0x80000000;
        local_1a8 = 0;
        local_168 = 0;
        if (-1 < local_164) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_170,local_164 * 8);
        }
        local_164 = 0x80000000;
        local_170 = (undefined1 *)0x0;
        local_188 = 0;
        if (-1 < local_184) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_190,local_184 * 8);
        }
        local_184 = 0x80000000;
        local_190 = (undefined1 *)0x0;
        local_c0 = 0;
        if (-1 < local_bc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 8);
        }
        local_c8 = (undefined1 *)0x0;
        local_bc = 0x80000000;
        local_150 = 0;
        if (-1 < local_14c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_158,local_14c * 8);
        }
      }
      if (*(short *)(local_1b0 + 10) != 0) {
        do {
          uVar6 = *(uint *)(local_1b0 + 8);
          LOCK();
          bVar13 = uVar6 == *(uint *)(local_1b0 + 8);
          if (bVar13) {
            *(uint *)(local_1b0 + 8) = uVar6 - 1 & 0xffff | uVar6 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
        if ((short)(uVar6 - 1) == 0) {
          (**(code **)(*(long *)local_1b0 + 0x20))();
        }
      }
    }
  }
  return;
}


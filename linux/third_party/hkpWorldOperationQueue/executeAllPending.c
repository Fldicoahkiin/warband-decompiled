// hkpWorldOperationQueue::executeAllPending()  Linux 0x1277ec0

/* hkpWorldOperationQueue::executeAllPending() */

void __thiscall hkpWorldOperationQueue::executeAllPending(hkpWorldOperationQueue *this)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  hkpEntity *phVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  hkpEntity *phVar17;
  hkpConstraintInstance *phVar18;
  undefined8 *puVar19;
  hkpPhantom *this_00;
  BiggestOperation *pBVar20;
  hkpWorld *phVar21;
  long lVar22;
  undefined1 *puVar23;
  undefined8 *in_FS_OFFSET;
  bool bVar24;
  undefined1 local_48 [16];
  
  hkReferencedObject::lockAll();
  puVar5 = *(undefined1 **)this;
  *(undefined8 *)this = 0;
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = 0x80000000;
  iVar3 = *(int *)(this + 8);
  *(undefined4 *)(this + 8) = 0;
  *(int *)(*(long *)(this + 0x10) + 0x100) = *(int *)(*(long *)(this + 0x10) + 0x100) + 1;
  iVar10 = *(int *)(this + 0x20);
  if (iVar10 != 0) {
    pBVar20 = *(BiggestOperation **)(this + 0x18);
    if (iVar10 < 2) goto LAB_01278c81;
    hkAlgorithm::
    quickSortRecursive<hkWorldOperation::BiggestOperation,hkBool(*)(hkWorldOperation::BiggestOperation_const&,hkWorldOperation::BiggestOperation_const&)>
              (pBVar20,0,iVar10 + -1,FUN_01276e50);
    while (iVar10 = *(int *)(this + 0x20), iVar10 != 0) {
      pBVar20 = *(BiggestOperation **)(this + 0x18);
LAB_01278c81:
      phVar17 = *(hkpEntity **)(pBVar20 + ((long)iVar10 + -1) * 0x40 + 8);
      phVar9 = *(hkpEntity **)(pBVar20 + ((long)iVar10 + -1) * 0x40 + 0x10);
      *(int *)(this + 0x20) = iVar10 + -1;
      phVar21 = *(hkpWorld **)(phVar17 + 0x10);
      if ((((phVar21 == *(hkpWorld **)(this + 0x10)) && (phVar21 == *(hkpWorld **)(phVar9 + 0x10)))
          && (phVar17[0x15c] != (hkpEntity)0x5)) &&
         ((phVar9[0x15c] != (hkpEntity)0x5 &&
          (*(long *)(phVar17 + 0x128) != *(long *)(phVar9 + 0x128))))) {
        hkpWorldOperationUtil::mergeIslands(phVar21,phVar17,phVar9);
      }
      if (*(short *)(phVar17 + 10) != 0) {
        do {
          uVar4 = *(uint *)(phVar17 + 8);
          LOCK();
          bVar24 = uVar4 == *(uint *)(phVar17 + 8);
          if (bVar24) {
            *(uint *)(phVar17 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar24);
        if ((short)(uVar4 - 1) == 0) {
          (**(code **)(*(long *)phVar17 + 0x20))(phVar17);
        }
      }
      if (*(short *)(phVar9 + 10) != 0) {
        do {
          uVar4 = *(uint *)(phVar9 + 8);
          LOCK();
          bVar24 = uVar4 == *(uint *)(phVar9 + 8);
          if (bVar24) {
            *(uint *)(phVar9 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar24);
        if ((short)(uVar4 - 1) == 0) {
          (**(code **)(*(long *)phVar9 + 0x20))(phVar9);
        }
      }
    }
  }
  if (0 < iVar3) {
    lVar22 = 0;
    puVar19 = (undefined8 *)(puVar5 + 0x10);
    puVar15 = (undefined4 *)(puVar5 + 0x18);
    puVar16 = puVar19;
    puVar23 = puVar5;
    do {
      switch(*puVar23) {
      case 1:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(long *)(phVar17 + 0x10) == 0) {
          hkpWorld::addEntity(*(hkpWorld **)(this + 0x10),phVar17,*(undefined4 *)(puVar23 + 0x10));
          phVar17 = *(hkpEntity **)(puVar23 + 8);
        }
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
LAB_012781a0:
          if ((short)uVar13 == 0) {
            (**(code **)(*(long *)phVar17 + 0x20))();
          }
        }
        break;
      case 2:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(hkpWorld **)(phVar18 + 0x10) == *(hkpWorld **)(this + 0x10)) {
          hkpWorld::removeEntity(*(hkpWorld **)(phVar18 + 0x10),(hkpEntity *)phVar18);
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
LAB_01278640:
          if ((short)uVar13 == 0) {
            (**(code **)(*(long *)phVar18 + 0x20))(phVar18);
          }
        }
        break;
      case 3:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(hkpWorld **)(phVar18 + 0x10) == *(hkpWorld **)(this + 0x10)) {
          hkpWorldOperationUtil::updateEntityBP(*(hkpWorld **)(phVar18 + 0x10),(hkpEntity *)phVar18)
          ;
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 4:
        hkpRigidBody::setMotionType
                  (*(hkpRigidBody **)(puVar23 + 8),*(undefined1 *)((long)puVar19 + lVar22),
                   puVar5[lVar22 + 0x11],puVar5[lVar22 + 0x12]);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 5:
        (**(code **)(**(long **)(puVar23 + 8) + 0x28))
                  (*(long **)(puVar23 + 8),*(undefined8 *)(puVar23 + 0x10));
        plVar11 = *(long **)(puVar23 + 8);
        if (*(short *)((long)plVar11 + 10) != 0) {
          do {
            uVar4 = *(uint *)(plVar11 + 1);
            LOCK();
            bVar24 = uVar4 == *(uint *)(plVar11 + 1);
            if (bVar24) {
              *(uint *)(plVar11 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar24);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*plVar11 + 0x20))();
          }
        }
        phVar17 = *(hkpEntity **)(puVar23 + 0x10);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 6:
        (**(code **)(**(long **)(puVar23 + 8) + 0x30))
                  (*(long **)(puVar23 + 8),*(undefined8 *)(puVar23 + 0x10));
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 7:
        hkpWorld::addEntityBatch
                  (*(hkpWorld **)(this + 0x10),*(undefined8 *)(puVar23 + 8),
                   *(undefined2 *)(puVar23 + 0x10),puVar5[lVar22 + 0x12]);
        goto LAB_012787b9;
      case 8:
        hkpWorld::removeEntityBatch
                  (*(hkpWorld **)(this + 0x10),*(hkpEntity ***)(puVar23 + 8),
                   (uint)*(ushort *)(puVar23 + 0x10));
        goto LAB_012787b9;
      case 9:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (((*(long *)(phVar18 + 0x10) == 0) &&
            (phVar21 = *(hkpWorld **)(*(long *)(phVar18 + 0x28) + 0x10),
            phVar21 == *(hkpWorld **)(this + 0x10))) &&
           ((*(long *)(phVar18 + 0x30) == 0 ||
            (phVar21 == *(hkpWorld **)(*(long *)(phVar18 + 0x30) + 0x10))))) {
          hkpWorld::addConstraint(phVar21,phVar18);
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 10:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(long *)(phVar18 + 0x10) != 0) {
          hkpWorld::removeConstraint(*(hkpWorld **)(this + 0x10),phVar18);
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 0xb:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(long *)(phVar17 + 0x10) == 0) {
          local_48._0_12_ = ZEXT812(0);
          local_48._12_4_ = 0x80000000;
          (**(code **)(**(long **)(puVar23 + 8) + 0x30))(*(long **)(puVar23 + 8),local_48);
          if ((int)local_48._8_4_ < 1) {
            phVar21 = *(hkpWorld **)(this + 0x10);
LAB_01278e5a:
            hkpWorld::addAction(phVar21,*(hkpAction **)(puVar23 + 8));
          }
          else {
            phVar21 = *(hkpWorld **)(*(long *)local_48._0_8_ + 0x10);
            if (phVar21 == *(hkpWorld **)(this + 0x10)) {
              plVar12 = (long *)(local_48._0_8_ + 8);
              plVar11 = plVar12 + (local_48._8_4_ - 1);
              do {
                if (plVar12 == plVar11) goto LAB_01278e5a;
                lVar8 = *plVar12;
                plVar12 = plVar12 + 1;
              } while (*(hkpWorld **)(lVar8 + 0x10) == phVar21);
            }
          }
          local_48._8_4_ = 0;
          if (-1 < (int)local_48._12_4_) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_48._0_8_,local_48._12_4_ * 8);
          }
          phVar17 = *(hkpEntity **)(puVar23 + 8);
        }
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0xc:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(long *)(phVar18 + 0x18) != 0) {
          hkpWorld::removeAction(*(hkpWorld **)(this + 0x10),(hkpAction *)phVar18);
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 0xe:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(long *)(phVar17 + 0x10) == 0) {
          hkpWorld::addPhantom(*(hkpWorld **)(this + 0x10),(hkpPhantom *)phVar17);
          phVar17 = *(hkpEntity **)(puVar23 + 8);
        }
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0xf:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(hkpWorld **)(phVar18 + 0x10) == *(hkpWorld **)(this + 0x10)) {
          hkpWorld::removePhantom(*(hkpWorld **)(phVar18 + 0x10),(hkpPhantom *)phVar18);
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 0x10:
        hkpWorld::addPhantomBatch
                  (*(hkpWorld **)(this + 0x10),*(hkpPhantom ***)(puVar23 + 8),
                   (uint)*(ushort *)(puVar23 + 0x10));
        goto LAB_012787b9;
      case 0x11:
        hkpWorld::removePhantomBatch
                  (*(hkpWorld **)(this + 0x10),*(hkpPhantom ***)(puVar23 + 8),
                   (uint)*(ushort *)(puVar23 + 0x10));
LAB_012787b9:
        hkReferencedObject::removeReferences
                  (*(hkReferencedObject ***)(puVar23 + 8),(uint)*(ushort *)(puVar23 + 0x10),8);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(puVar23 + 8),
                   (ulong)*(ushort *)(puVar23 + 0x10) << 3);
        break;
      case 0x12:
        this_00 = *(hkpPhantom **)(puVar23 + 8);
        if (*(long *)(this_00 + 0x10) == *(long *)(this + 0x10)) {
          hkpPhantom::updateBroadPhase(this_00,*(hkAabb **)(puVar23 + 0x10));
          this_00 = *(hkpPhantom **)(puVar23 + 8);
        }
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar4 = *(uint *)(this_00 + 8);
            LOCK();
            bVar24 = uVar4 == *(uint *)(this_00 + 8);
            if (bVar24) {
              *(uint *)(this_00 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar24);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*(long *)this_00 + 0x20))();
          }
        }
        if (*(long *)(puVar23 + 0x10) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(puVar23 + 0x10),0x20);
        }
        break;
      case 0x13:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(hkpWorld **)(phVar18 + 0x10) == *(hkpWorld **)(this + 0x10)) {
          hkpWorld::updateCollisionFilterOnEntity
                    (*(hkpWorld **)(phVar18 + 0x10),phVar18,*(undefined1 *)((long)puVar19 + lVar22),
                     puVar5[lVar22 + 0x11]);
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 0x14:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        phVar21 = *(hkpWorld **)(phVar17 + 0x10);
        if ((phVar21 == *(hkpWorld **)(this + 0x10)) &&
           (phVar21 == *(hkpWorld **)(*(hkpEntity **)(puVar23 + 0x10) + 0x10))) {
          hkpWorld::reenableCollisionBetweenEntityPair
                    (phVar21,phVar17,*(hkpEntity **)(puVar23 + 0x10));
          phVar17 = *(hkpEntity **)(puVar23 + 8);
        }
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar24);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*(long *)phVar17 + 0x20))(phVar17);
          }
        }
        phVar17 = *(hkpEntity **)(puVar23 + 0x10);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x15:
        phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        if (*(hkpWorld **)(phVar18 + 0x10) == *(hkpWorld **)(this + 0x10)) {
          hkpWorld::updateCollisionFilterOnPhantom
                    (*(hkpWorld **)(phVar18 + 0x10),phVar18,*(undefined1 *)((long)puVar19 + lVar22))
          ;
          phVar18 = *(hkpConstraintInstance **)(puVar23 + 8);
        }
        if (*(short *)(phVar18 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar18 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar18 + 8);
            if (bVar24) {
              *(uint *)(phVar18 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_01278640;
        }
        break;
      case 0x16:
        hkpWorld::updateCollisionFilterOnWorld
                  (*(hkpWorld **)(this + 0x10),puVar5[lVar22 + 1],puVar5[lVar22 + 2]);
        break;
      case 0x17:
        hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody
                  (*(hkpEntity **)(puVar23 + 8));
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x18:
        uVar14 = (ulong)*(ushort *)(puVar23 + 0x10);
        plVar11 = *(long **)(puVar23 + 8) + (uVar14 - 1);
        if (*(long **)(puVar23 + 8) <= plVar11) {
          plVar12 = plVar11;
          do {
            lVar8 = *plVar11;
            if (*(long *)(lVar8 + 0x10) != *(long *)(this + 0x10)) {
              uVar14 = (ulong)((int)uVar14 - 1);
              *plVar11 = *plVar12;
              *plVar12 = lVar8;
              plVar12 = plVar12 + -1;
            }
            plVar11 = plVar11 + -1;
          } while (*(long **)(puVar23 + 8) <= plVar11);
        }
        if ((int)uVar14 != 0) {
          (**(code **)(**(long **)(*(long *)(this + 0x10) + 0x10) + 0x90))();
        }
        uVar1 = *(ushort *)(puVar23 + 0x10);
        plVar12 = *(long **)(puVar23 + 8);
        plVar11 = plVar12 + uVar1;
        if (plVar12 < plVar11) {
          do {
            plVar6 = (long *)*plVar12;
            plVar12 = plVar12 + 1;
            if (*(short *)((long)plVar6 + 10) != 0) {
              do {
                uVar4 = *(uint *)(plVar6 + 1);
                LOCK();
                bVar24 = uVar4 == *(uint *)(plVar6 + 1);
                if (bVar24) {
                  *(uint *)(plVar6 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar24);
              if ((short)(uVar4 - 1) == 0) {
                (**(code **)(*plVar6 + 0x20))();
              }
            }
          } while (plVar12 < plVar11);
          uVar1 = *(ushort *)(puVar23 + 0x10);
          plVar12 = *(long **)(puVar23 + 8);
        }
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),plVar12,(ulong)uVar1 << 3);
        break;
      case 0x19:
        hkpRigidBody::setPositionAndRotation
                  (*(hkVector4f **)(puVar23 + 8),*(hkQuaternionf **)(puVar23 + 0x10));
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(puVar23 + 0x10),0x20);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x1a:
        local_48._8_4_ = *puVar15;
        local_48._0_8_ = *puVar16;
        local_48._12_4_ = 0;
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        hkpEntity::activate(phVar17);
        (**(code **)(*(long *)(phVar17 + 0x150) + 0xa0))(phVar17 + 0x150,local_48);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x1b:
        local_48._8_4_ = *puVar15;
        local_48._0_8_ = *puVar16;
        local_48._12_4_ = 0;
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        hkpEntity::activate(phVar17);
        (**(code **)(*(long *)(phVar17 + 0x150) + 0xa8))(phVar17 + 0x150,local_48);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x1c:
        local_48._8_4_ = *puVar15;
        local_48._0_8_ = *puVar16;
        local_48._12_4_ = 0;
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        hkpEntity::activate(phVar17);
        (**(code **)(*(long *)(phVar17 + 0x150) + 0xc0))(phVar17 + 0x150,local_48);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x1d:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        lVar8 = *(long *)(puVar23 + 0x10);
        hkpEntity::activate(phVar17);
        (**(code **)(*(long *)(phVar17 + 0x150) + 200))(phVar17 + 0x150,lVar8 + 0x10);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(puVar23 + 0x10),0x20);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x1e:
        local_48._8_4_ = *puVar15;
        local_48._0_8_ = *puVar16;
        local_48._12_4_ = 0;
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        hkpEntity::activate(phVar17);
        (**(code **)(*(long *)(phVar17 + 0x150) + 0xd0))(phVar17 + 0x150,local_48);
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x21:
        hkpWorld::activateRegion(*(hkpWorld **)(this + 0x10),*(hkAabb **)(puVar23 + 8));
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(puVar23 + 8),0x20);
        break;
      case 0x22:
        hkpEntity::activate(*(hkpEntity **)(puVar23 + 8));
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x23:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(long *)(phVar17 + 0x10) == *(long *)(this + 0x10)) {
          hkpEntity::requestDeactivation(phVar17);
          phVar17 = *(hkpEntity **)(puVar23 + 8);
        }
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x24:
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(long *)(phVar17 + 0x10) == *(long *)(this + 0x10)) {
          hkpEntity::deactivate(phVar17);
          phVar17 = *(hkpEntity **)(puVar23 + 8);
        }
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x25:
        hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate
                  (*(hkpConstraintCollisionFilter **)(puVar23 + 8),*(undefined8 *)(puVar23 + 0x10),
                   puVar23[0x18]);
        plVar11 = *(long **)(puVar23 + 8);
        if (*(short *)((long)plVar11 + 10) != 0) {
          do {
            uVar4 = *(uint *)(plVar11 + 1);
            LOCK();
            bVar24 = uVar4 == *(uint *)(plVar11 + 1);
            if (bVar24) {
              *(uint *)(plVar11 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar24);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*plVar11 + 0x20))();
          }
        }
        phVar17 = *(hkpEntity **)(puVar23 + 0x10);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
        break;
      case 0x26:
        (**(code **)(**(long **)(puVar23 + 8) + 0x28))
                  (*(long **)(puVar23 + 8),*(undefined8 *)(puVar23 + 0x10));
        phVar17 = *(hkpEntity **)(puVar23 + 8);
        if (*(short *)(phVar17 + 10) != 0) {
          do {
            uVar4 = *(uint *)(phVar17 + 8);
            uVar13 = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            LOCK();
            bVar24 = uVar4 == *(uint *)(phVar17 + 8);
            if (bVar24) {
              *(uint *)(phVar17 + 8) = uVar13;
            }
            UNLOCK();
          } while (!bVar24);
          goto LAB_012781a0;
        }
      }
      if (*(int *)(this + 8) != 0) {
        executeAllPending(this);
      }
      lVar22 = lVar22 + 0x40;
      puVar23 = puVar23 + 0x40;
      puVar16 = puVar16 + 8;
      puVar15 = puVar15 + 0x10;
    } while (lVar22 != ((ulong)(iVar3 - 1) + 1) * 0x40);
  }
  *(undefined4 *)(this + 8) = 0;
  uVar7 = *(undefined8 *)this;
  iVar3 = *(int *)(this + 0xc);
  *(undefined1 **)this = puVar5;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(int *)(*(long *)(this + 0x10) + 0x100) = *(int *)(*(long *)(this + 0x10) + 0x100) + -1;
  hkReferencedObject::unlockAll();
  if (-1 < iVar3) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,uVar7,iVar3 << 6);
  }
  return;
}


// hkpPhysicsData::splitPhysicsSystems(hkpPhysicsSystem const*, hkpPhysicsData::SplitPhysicsSystemsOutput&)  Linux 0x13285e0

/* hkpPhysicsData::splitPhysicsSystems(hkpPhysicsSystem const*,
   hkpPhysicsData::SplitPhysicsSystemsOutput&) */

void hkpPhysicsData::splitPhysicsSystems
               (hkpPhysicsSystem *param_1,SplitPhysicsSystemsOutput *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  hkpEntity *this;
  hkpRigidBody *phVar3;
  hkpConstraintInstance *phVar4;
  bool bVar5;
  bool bVar6;
  hkpPhysicsSystem hVar7;
  char cVar8;
  hkpPhysicsSystem hVar9;
  hkpPhysicsSystem *this_00;
  hkpPhysicsSystem *phVar10;
  hkpPhysicsSystem *this_01;
  hkpPhysicsSystem *this_02;
  hkpPhysicsSystem *this_03;
  hkpPhysicsSystem *this_04;
  int iVar11;
  undefined8 *puVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  hkpRigidBody *phVar18;
  undefined8 *in_FS_OFFSET;
  int local_80;
  int local_7c;
  long local_78;
  long local_48;
  int local_40;
  int local_3c;
  
  lVar15 = 0;
  this_00 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
  hkpPhysicsSystem::hkpPhysicsSystem(this_00);
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      hkpPhysicsSystem::addRigidBody
                (this_00,*(hkpRigidBody **)(*(long *)(param_1 + 0x10) + lVar15 * 8));
      iVar14 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while (iVar14 + 1 < *(int *)(param_1 + 0x18));
  }
  lVar15 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      hkpPhysicsSystem::addAction(this_00,*(hkpAction **)(*(long *)(param_1 + 0x30) + lVar15 * 8));
      iVar14 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while (iVar14 + 1 < *(int *)(param_1 + 0x38));
  }
  lVar15 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      hkpPhysicsSystem::addConstraint
                (this_00,*(hkpConstraintInstance **)(*(long *)(param_1 + 0x20) + lVar15 * 8));
      iVar14 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while (iVar14 + 1 < *(int *)(param_1 + 0x28));
  }
  lVar15 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      hkpPhysicsSystem::addPhantom(this_00,*(hkpPhantom **)(*(long *)(param_1 + 0x40) + lVar15 * 8))
      ;
      iVar14 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while (iVar14 + 1 < *(int *)(param_1 + 0x48));
  }
  plVar13 = (long *)*in_FS_OFFSET;
  phVar10 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*plVar13 + 0x58) + 0x10))(*(long **)(*plVar13 + 0x58),0x68);
  hkpPhysicsSystem::hkpPhysicsSystem(phVar10);
  hkStringPtr::operator=((hkStringPtr *)(phVar10 + 0x50),"Unconstrained Rigid Bodies");
  uVar2 = *(undefined8 *)(this_00 + 0x58);
  phVar10[0x60] = (hkpPhysicsSystem)0x0;
  *(undefined8 *)(phVar10 + 0x58) = uVar2;
  this_01 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*plVar13 + 0x58) + 0x10))(*(long **)(*plVar13 + 0x58),0x68);
  hkpPhysicsSystem::hkpPhysicsSystem(this_01);
  hkStringPtr::operator=((hkStringPtr *)(this_01 + 0x50),"Fixed Rigid Bodies");
  uVar2 = *(undefined8 *)(this_00 + 0x58);
  this_01[0x60] = (hkpPhysicsSystem)0x0;
  *(undefined8 *)(this_01 + 0x58) = uVar2;
  this_02 = (hkpPhysicsSystem *)
            (**(code **)(**(long **)(*plVar13 + 0x58) + 0x10))(*(long **)(*plVar13 + 0x58),0x68);
  hkpPhysicsSystem::hkpPhysicsSystem(this_02);
  hkStringPtr::operator=((hkStringPtr *)(this_02 + 0x50),"Keyframed Rigid Bodies");
  *(undefined8 *)(this_02 + 0x58) = *(undefined8 *)(this_00 + 0x58);
  this_02[0x60] = (hkpPhysicsSystem)0x0;
LAB_013287ac:
  iVar14 = *(int *)(this_00 + 0x18);
  do {
    if (iVar14 < 1) {
      if (*(int *)(this_02 + 0x18) == 0) {
        (**(code **)(*(long *)this_02 + 8))(this_02);
        *(undefined8 *)(param_2 + 8) = 0;
      }
      else {
        *(hkpPhysicsSystem **)(param_2 + 8) = this_02;
      }
      if (*(int *)(this_01 + 0x18) == 0) {
        (**(code **)(*(long *)this_01 + 8))(this_01);
        *(undefined8 *)param_2 = 0;
      }
      else {
        *(hkpPhysicsSystem **)param_2 = this_01;
      }
      if (*(int *)(phVar10 + 0x18) == 0) {
        (**(code **)(*(long *)phVar10 + 8))(phVar10);
        *(undefined8 *)(param_2 + 0x10) = 0;
      }
      else {
        *(hkpPhysicsSystem **)(param_2 + 0x10) = phVar10;
      }
      if (*(int *)(this_00 + 0x48) < 1) {
        *(undefined8 *)(param_2 + 0x18) = 0;
      }
      else {
        lVar15 = 0;
        phVar10 = (hkpPhysicsSystem *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
        hkpPhysicsSystem::hkpPhysicsSystem(phVar10);
        hkStringPtr::operator=((hkStringPtr *)(phVar10 + 0x50),"Phantoms");
        *(undefined8 *)(phVar10 + 0x58) = *(undefined8 *)(this_00 + 0x58);
        *(hkpPhysicsSystem **)(param_2 + 0x18) = phVar10;
        if (0 < *(int *)(this_00 + 0x48)) {
          do {
            hkpPhysicsSystem::addPhantom
                      (phVar10,*(hkpPhantom **)(*(long *)(this_00 + 0x40) + lVar15 * 8));
            iVar14 = (int)lVar15;
            lVar15 = lVar15 + 1;
          } while (iVar14 + 1 < *(int *)(this_00 + 0x48));
        }
      }
      (**(code **)(*(long *)this_00 + 8))(this_00);
      return;
    }
    this_03 = (hkpPhysicsSystem *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x68);
    hkpPhysicsSystem::hkpPhysicsSystem(this_03);
    hkStringPtr::operator=((hkStringPtr *)(this_03 + 0x50),"Constrained System");
    *(undefined8 *)(this_03 + 0x58) = *(undefined8 *)(this_00 + 0x58);
    hVar7 = (hkpPhysicsSystem)hkpEntity::isActive((hkpEntity *)**(undefined8 **)(this_00 + 0x10));
    this_03[0x60] = hVar7;
    hkpPhysicsSystem::addRigidBody(this_03,(hkpRigidBody *)**(undefined8 **)(this_00 + 0x10));
    hkpPhysicsSystem::removeRigidBody(this_00,0);
    iVar14 = *(int *)(this_03 + 0x18);
    do {
      if (iVar14 < 1) {
        iVar14 = *(int *)(this_03 + 0x28);
        goto joined_r0x0132883e;
      }
      local_78 = 0;
      bVar6 = false;
      local_7c = 0;
      do {
        iVar17 = 0;
        phVar3 = *(hkpRigidBody **)(*(long *)(this_03 + 0x10) + local_78);
        iVar14 = *(int *)(this_00 + 0x28);
        while (iVar17 < iVar14) {
          while( true ) {
            phVar4 = *(hkpConstraintInstance **)(*(long *)(this_00 + 0x20) + (long)iVar17 * 8);
            if ((phVar3 == *(hkpRigidBody **)(phVar4 + 0x28)) ||
               (phVar3 == *(hkpRigidBody **)(phVar4 + 0x30))) break;
            iVar17 = iVar17 + 1;
            if (iVar14 <= iVar17) goto LAB_013289b0;
          }
          hkpPhysicsSystem::addConstraint(this_03,phVar4);
          lVar15 = *(long *)(*(long *)(this_00 + 0x20) + (long)iVar17 * 8);
          phVar18 = (hkpRigidBody *)
                    (*(ulong *)(lVar15 + 0x28) ^ *(ulong *)(lVar15 + 0x30) ^ (ulong)phVar3);
          if ((phVar18 != (hkpRigidBody *)0x0) && (phVar18[0x15c] != (hkpRigidBody)0x5)) {
            iVar14 = -1;
            if (0 < *(int *)(this_00 + 0x18)) {
              plVar13 = *(long **)(this_00 + 0x10);
              if (phVar18 == (hkpRigidBody *)*plVar13) {
                iVar14 = 0;
              }
              else {
                iVar14 = 0;
                do {
                  plVar13 = plVar13 + 1;
                  iVar14 = iVar14 + 1;
                  if (iVar14 == *(int *)(this_00 + 0x18)) {
                    iVar14 = -1;
                    break;
                  }
                } while (phVar18 != (hkpRigidBody *)*plVar13);
              }
            }
            if (*(int *)(this_03 + 0x18) < 1) {
LAB_01328d11:
              if (iVar14 != -1) {
                if (this_03[0x60] == (hkpPhysicsSystem)0x0) {
                  cVar8 = hkpEntity::isActive((hkpEntity *)phVar18);
                  this_03[0x60] = (hkpPhysicsSystem)(cVar8 != '\0');
                }
                else {
                  this_03[0x60] = (hkpPhysicsSystem)0x1;
                }
                hkpPhysicsSystem::addRigidBody(this_03,phVar18);
                hkpPhysicsSystem::removeRigidBody(this_00,iVar14);
              }
            }
            else {
              plVar13 = *(long **)(this_03 + 0x10);
              if (phVar18 != (hkpRigidBody *)*plVar13) {
                iVar11 = 0;
                do {
                  plVar13 = plVar13 + 1;
                  iVar11 = iVar11 + 1;
                  if (iVar11 == *(int *)(this_03 + 0x18)) goto LAB_01328d11;
                } while (phVar18 != (hkpRigidBody *)*plVar13);
                if (iVar11 == -1) goto LAB_01328d11;
              }
            }
          }
          bVar6 = true;
          hkpPhysicsSystem::removeConstraint(this_00,iVar17);
          iVar14 = *(int *)(this_00 + 0x28);
        }
LAB_013289b0:
        if (0 < *(int *)(this_00 + 0x38)) {
          local_80 = 0;
          do {
            local_40 = 0;
            local_48 = 0;
            local_3c = -0x80000000;
            plVar13 = *(long **)(*(long *)(this_00 + 0x30) + (long)local_80 * 8);
            (**(code **)(*plVar13 + 0x30))(plVar13,&local_48);
            if (local_40 < 1) {
LAB_01328c50:
              local_80 = local_80 + 1;
            }
            else {
              lVar15 = 0;
              bVar5 = false;
              do {
                if (phVar3 == *(hkpRigidBody **)(local_48 + lVar15 * 8)) {
                  hkpPhysicsSystem::addAction
                            (this_03,*(hkpAction **)(*(long *)(this_00 + 0x30) + (long)local_80 * 8)
                            );
                  hkpPhysicsSystem::removeAction(this_00,local_80);
                  iVar14 = local_40;
                  if (local_40 < 1) {
                    bVar5 = true;
                    bVar6 = true;
                  }
                  else {
                    lVar16 = 0;
                    do {
                      phVar18 = *(hkpRigidBody **)(local_48 + lVar16 * 8);
                      if (((phVar3 != phVar18) && (phVar18 != (hkpRigidBody *)0x0)) &&
                         (phVar18[0x15c] != (hkpRigidBody)0x5)) {
                        iVar17 = -1;
                        if (0 < *(int *)(this_00 + 0x18)) {
                          puVar12 = *(undefined8 **)(this_00 + 0x10);
                          if (phVar18 == (hkpRigidBody *)*puVar12) {
                            iVar17 = 0;
                          }
                          else {
                            iVar17 = 0;
                            do {
                              puVar12 = puVar12 + 1;
                              iVar17 = iVar17 + 1;
                              if (iVar17 == *(int *)(this_00 + 0x18)) {
                                iVar17 = -1;
                                break;
                              }
                            } while (phVar18 != (hkpRigidBody *)*puVar12);
                          }
                        }
                        if (*(int *)(this_03 + 0x18) < 1) {
LAB_01328bda:
                          if (iVar17 != -1) {
                            if (this_03[0x60] == (hkpPhysicsSystem)0x0) {
                              cVar8 = hkpEntity::isActive((hkpEntity *)phVar18);
                              this_03[0x60] = (hkpPhysicsSystem)(cVar8 != '\0');
                            }
                            else {
                              this_03[0x60] = (hkpPhysicsSystem)0x1;
                            }
                            hkpPhysicsSystem::addRigidBody(this_03,phVar18);
                            hkpPhysicsSystem::removeRigidBody(this_00,iVar17);
                            iVar14 = local_40;
                          }
                        }
                        else {
                          puVar12 = *(undefined8 **)(this_03 + 0x10);
                          if (phVar18 != (hkpRigidBody *)*puVar12) {
                            iVar11 = 0;
                            do {
                              puVar12 = puVar12 + 1;
                              iVar11 = iVar11 + 1;
                              if (iVar11 == *(int *)(this_03 + 0x18)) goto LAB_01328bda;
                            } while (phVar18 != (hkpRigidBody *)*puVar12);
                            if (iVar11 == -1) goto LAB_01328bda;
                          }
                        }
                      }
                      iVar17 = (int)lVar16;
                      lVar16 = lVar16 + 1;
                    } while (iVar17 + 1 < iVar14);
                    bVar5 = true;
                    bVar6 = true;
                  }
                }
                else {
                  iVar14 = local_40;
                }
                iVar17 = (int)lVar15;
                lVar15 = lVar15 + 1;
              } while (iVar17 + 1 < iVar14);
              if (!bVar5) goto LAB_01328c50;
            }
            local_40 = 0;
            if (-1 < local_3c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 3);
            }
          } while (local_80 < *(int *)(this_00 + 0x38));
        }
        local_7c = local_7c + 1;
        iVar14 = *(int *)(this_03 + 0x18);
        local_78 = local_78 + 8;
      } while (local_7c < iVar14);
    } while (bVar6);
    iVar14 = *(int *)(this_03 + 0x28);
joined_r0x0132883e:
    if ((iVar14 != 0) || (*(int *)(this_03 + 0x38) != 0)) break;
    hVar7 = (hkpPhysicsSystem)0x1;
    this = (hkpEntity *)**(undefined8 **)(this_03 + 0x10);
    if (*(long *)(this + 0x128) != 0) {
      cVar8 = hkpEntity::isActive(this);
      hVar7 = (hkpPhysicsSystem)(cVar8 != '\0');
    }
    if (this[0x15c] == (hkpEntity)0x4) {
      this_04 = this_02;
LAB_0132889d:
      hVar9 = (hkpPhysicsSystem)0x1;
      if (this_04[0x60] == (hkpPhysicsSystem)0x0) {
        hVar9 = hVar7;
      }
      this_04[0x60] = hVar9;
      hkpPhysicsSystem::addRigidBody(this_04,(hkpRigidBody *)this);
    }
    else {
      if (this[0x15c] != (hkpEntity)0x5) {
        this_04 = phVar10;
        goto LAB_0132889d;
      }
      hkpPhysicsSystem::addRigidBody(this_01,(hkpRigidBody *)this);
    }
    (**(code **)(*(long *)this_03 + 8))(this_03);
    iVar14 = *(int *)(this_00 + 0x18);
  } while( true );
  uVar1 = *(uint *)(param_2 + 0x28);
  if (uVar1 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x20,8);
    uVar1 = *(uint *)(param_2 + 0x28);
  }
  *(hkpPhysicsSystem **)(*(long *)(param_2 + 0x20) + (long)(int)uVar1 * 8) = this_03;
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  goto LAB_013287ac;
}


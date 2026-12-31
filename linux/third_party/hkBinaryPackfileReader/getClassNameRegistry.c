// hkBinaryPackfileReader::getClassNameRegistry() const  Linux 0x11c6ad0

/* hkBinaryPackfileReader::getClassNameRegistry() const */

long __thiscall hkBinaryPackfileReader::getClassNameRegistry(hkBinaryPackfileReader *this)

{
  uint uVar1;
  hkClass *phVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  hkChainedClassNameRegistry *this_00;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  hkClass *phVar13;
  hkClassMember *phVar14;
  hkClass *phVar15;
  hkClass *phVar16;
  hkClass *phVar17;
  long *plVar18;
  undefined8 *in_FS_OFFSET;
  bool bVar19;
  int local_a0;
  int local_9c;
  long local_88;
  hkClassNameRegistry *local_70;
  long local_68;
  int local_60;
  int local_5c;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  
  lVar12 = *(long *)(this + 0xf0);
  if ((lVar12 == 0) &&
     (pcVar7 = (char *)(**(code **)(*(long *)this + 0x60))(), pcVar7 != (char *)0x0)) {
    pcVar8 = (char *)hkVersionUtil::getCurrentVersion();
    iVar4 = hkString::strCmp(pcVar8,pcVar7);
    if (iVar4 == 0) {
      local_70 = (hkClassNameRegistry *)
                 (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
    }
    else {
      local_70 = (hkClassNameRegistry *)
                 hkVersionRegistry::getClassNameRegistry
                           (hkSingleton<hkVersionRegistry>::s_instance,pcVar7);
    }
    if (local_70 != (hkClassNameRegistry *)0x0) {
      this_00 = (hkChainedClassNameRegistry *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
      hkChainedClassNameRegistry::hkChainedClassNameRegistry(this_00,(hkClassNameRegistry *)0x0);
      if ((this_00 != (hkChainedClassNameRegistry *)0x0) && (*(short *)(this_00 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(this_00 + 8);
          LOCK();
          bVar19 = uVar1 == *(uint *)(this_00 + 8);
          if (bVar19) {
            *(uint *)(this_00 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar19);
      }
      plVar9 = *(long **)(this + 0xf0);
      if ((plVar9 != (long *)0x0) && (*(short *)((long)plVar9 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar9 + 1);
          LOCK();
          bVar19 = uVar1 == *(uint *)(plVar9 + 1);
          if (bVar19) {
            *(uint *)(plVar9 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar19);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar9 + 0x20))();
        }
      }
      *(hkChainedClassNameRegistry **)(this + 0xf0) = this_00;
      if (*(short *)(this_00 + 10) != 0) {
        do {
          uVar1 = *(uint *)(this_00 + 8);
          LOCK();
          bVar19 = uVar1 == *(uint *)(this_00 + 8);
          if (bVar19) {
            *(uint *)(this_00 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar19);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*(long *)this_00 + 0x20))(this_00);
        }
      }
      if ((*(long *)(this + 0xe8) == 0) || (*(int *)(*(long *)(this + 0xe8) + 0x58) == 0)) {
        lVar12 = 0;
        local_68 = 0;
        local_60 = 0;
        local_5c = -0x80000000;
        findClassLocations(this,(hkArray *)&local_68);
        if (0 < local_60) {
          do {
            phVar2 = *(hkClass **)(lVar12 * 0x10 + local_68);
            pcVar7 = (char *)(**(code **)(*(long *)this + 0x60))(this);
            hkPackfileReader::updateMetaDataInplace
                      (phVar2,*(int *)(*(long *)(this + 0x30) + 0xc),pcVar7,
                       (hkPointerMap *)(this + 0x10));
            plVar9 = *(long **)(this + 0xf0);
            pcVar3 = *(code **)(*plVar9 + 0x48);
            uVar11 = hkClass::getName(phVar2);
            (*pcVar3)(plVar9,phVar2,uVar11);
            iVar4 = (int)lVar12;
            lVar12 = lVar12 + 1;
          } while (iVar4 + 1 < local_60);
          local_58 = ::hkClassClass;
          local_50 = ::hkClassMemberClass;
          local_48 = ::hkClassEnumClass;
          local_40 = ::hkClassEnumItemClass;
          if (*(int *)(*(long *)(this + 0x30) + 0xc) == 1) {
            local_58 = hkClassVersion1Class;
            local_50 = hkClassMemberVersion1Class;
          }
          else if (*(int *)(*(long *)(this + 0x30) + 0xc) < 8) {
            local_58 = hkClassVersion3Class;
            local_50 = hkClassMemberVersion3Class;
          }
          (**(code **)(**(long **)(this + 0xf0) + 0x48))(*(long **)(this + 0xf0),local_58,0);
          (**(code **)(**(long **)(this + 0xf0) + 0x48))(*(long **)(this + 0xf0),local_50,0);
          (**(code **)(**(long **)(this + 0xf0) + 0x48))(*(long **)(this + 0xf0),local_48,0);
          (**(code **)(**(long **)(this + 0xf0) + 0x48))(*(long **)(this + 0xf0),local_40,0);
        }
        local_60 = 0;
        if (-1 < local_5c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 4);
        }
      }
      else {
        hkChainedClassNameRegistry::setNextRegistry
                  (*(hkChainedClassNameRegistry **)(this + 0xf0),(hkClassNameRegistry *)0x0);
        plVar9 = (long *)(**(code **)(*(long *)this + 0x48))(this);
        local_88 = 0;
        if (0 < (int)plVar9[1]) {
          do {
            puVar10 = (undefined8 *)(local_88 * 0x10 + *plVar9);
            phVar2 = (hkClass *)puVar10[1];
            plVar18 = *(long **)(this + 0xf0);
            if (phVar2 != (hkClass *)0x0) {
              pcVar3 = *(code **)(*plVar18 + 0x30);
              uVar11 = hkClass::getName(phVar2);
              lVar12 = (*pcVar3)(plVar18,uVar11);
              if (lVar12 == 0) {
                (**(code **)(*plVar18 + 0x48))(plVar18,phVar2,0);
                phVar13 = (hkClass *)hkClass::getParent(phVar2);
                if (phVar13 != (hkClass *)0x0) {
                  pcVar3 = *(code **)(*plVar18 + 0x30);
                  uVar11 = hkClass::getName(phVar13);
                  lVar12 = (*pcVar3)(plVar18,uVar11);
                  if (lVar12 == 0) {
                    FUN_011c4c00(plVar18,phVar13);
                  }
                }
                for (local_9c = 0; iVar4 = hkClass::getNumDeclaredMembers(phVar2), local_9c < iVar4;
                    local_9c = local_9c + 1) {
                  phVar14 = (hkClassMember *)hkClass::getDeclaredMember(phVar2,local_9c);
                  phVar13 = (hkClass *)hkClassMember::getClass(phVar14);
                  if (phVar13 != (hkClass *)0x0) {
                    pcVar3 = *(code **)(*plVar18 + 0x30);
                    uVar11 = hkClass::getName(phVar13);
                    lVar12 = (*pcVar3)(plVar18,uVar11);
                    if (lVar12 == 0) {
                      (**(code **)(*plVar18 + 0x48))(plVar18,phVar13,0);
                      phVar15 = (hkClass *)hkClass::getParent(phVar13);
                      if (phVar15 != (hkClass *)0x0) {
                        pcVar3 = *(code **)(*plVar18 + 0x30);
                        uVar11 = hkClass::getName(phVar15);
                        lVar12 = (*pcVar3)(plVar18,uVar11);
                        if (lVar12 == 0) {
                          FUN_011c4c00(plVar18,phVar15);
                        }
                      }
                      for (local_a0 = 0; iVar4 = hkClass::getNumDeclaredMembers(phVar13),
                          local_a0 < iVar4; local_a0 = local_a0 + 1) {
                        phVar14 = (hkClassMember *)hkClass::getDeclaredMember(phVar13,local_a0);
                        phVar15 = (hkClass *)hkClassMember::getClass(phVar14);
                        if (phVar15 != (hkClass *)0x0) {
                          pcVar3 = *(code **)(*plVar18 + 0x30);
                          uVar11 = hkClass::getName(phVar15);
                          lVar12 = (*pcVar3)(plVar18,uVar11);
                          if (lVar12 == 0) {
                            (**(code **)(*plVar18 + 0x48))(plVar18,phVar15,0);
                            phVar16 = (hkClass *)hkClass::getParent(phVar15);
                            if (phVar16 != (hkClass *)0x0) {
                              pcVar3 = *(code **)(*plVar18 + 0x30);
                              uVar11 = hkClass::getName(phVar16);
                              lVar12 = (*pcVar3)(plVar18,uVar11);
                              if (lVar12 == 0) {
                                FUN_011c4c00(plVar18,phVar16);
                              }
                            }
                            for (iVar4 = 0; iVar5 = hkClass::getNumDeclaredMembers(phVar15),
                                iVar4 < iVar5; iVar4 = iVar4 + 1) {
                              phVar14 = (hkClassMember *)hkClass::getDeclaredMember(phVar15,iVar4);
                              phVar16 = (hkClass *)hkClassMember::getClass(phVar14);
                              if (phVar16 != (hkClass *)0x0) {
                                pcVar3 = *(code **)(*plVar18 + 0x30);
                                uVar11 = hkClass::getName(phVar16);
                                lVar12 = (*pcVar3)(plVar18,uVar11);
                                if (lVar12 == 0) {
                                  (**(code **)(*plVar18 + 0x48))(plVar18,phVar16,0);
                                  phVar17 = (hkClass *)hkClass::getParent(phVar16);
                                  if (phVar17 != (hkClass *)0x0) {
                                    pcVar3 = *(code **)(*plVar18 + 0x30);
                                    uVar11 = hkClass::getName(phVar17);
                                    lVar12 = (*pcVar3)(plVar18,uVar11);
                                    if (lVar12 == 0) {
                                      FUN_011c4c00(plVar18,phVar17);
                                    }
                                  }
                                  for (iVar5 = 0; iVar6 = hkClass::getNumDeclaredMembers(phVar16),
                                      iVar5 < iVar6; iVar5 = iVar5 + 1) {
                                    phVar14 = (hkClassMember *)
                                              hkClass::getDeclaredMember(phVar16,iVar5);
                                    phVar17 = (hkClass *)hkClassMember::getClass(phVar14);
                                    if (phVar17 != (hkClass *)0x0) {
                                      pcVar3 = *(code **)(*plVar18 + 0x30);
                                      uVar11 = hkClass::getName(phVar17);
                                      lVar12 = (*pcVar3)(plVar18,uVar11);
                                      if (lVar12 == 0) {
                                        FUN_011c4c00(plVar18,phVar17);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              puVar10 = (undefined8 *)(local_88 * 0x10 + *plVar9);
              plVar18 = *(long **)(this + 0xf0);
            }
            FUN_011c4ef0(plVar18,*puVar10,phVar2,1);
            iVar4 = (int)local_88 + 1;
            local_88 = local_88 + 1;
          } while (iVar4 < (int)plVar9[1]);
        }
      }
      hkChainedClassNameRegistry::setNextRegistry
                (*(hkChainedClassNameRegistry **)(this + 0xf0),local_70);
      lVar12 = *(long *)(this + 0xf0);
    }
  }
  return lVar12;
}


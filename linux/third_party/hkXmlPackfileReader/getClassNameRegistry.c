// hkXmlPackfileReader::getClassNameRegistry() const  Linux 0x11b2280

/* hkXmlPackfileReader::getClassNameRegistry() const */

long __thiscall hkXmlPackfileReader::getClassNameRegistry(hkXmlPackfileReader *this)

{
  uint uVar1;
  hkClass *this_00;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  hkChainedClassNameRegistry *this_01;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  hkClass *phVar11;
  hkClassMember *phVar12;
  hkClass *phVar13;
  hkClass *phVar14;
  hkClass *phVar15;
  long *plVar16;
  undefined8 *in_FS_OFFSET;
  bool bVar17;
  int local_6c;
  long local_50;
  int local_48;
  int local_44;
  hkClassNameRegistry *local_40;
  
  if (*(long *)(this + 0x70) != 0) {
    return *(long *)(this + 0x70);
  }
  pcVar6 = (char *)(**(code **)(*(long *)this + 0x60))();
  if (pcVar6 == (char *)0x0) {
    local_40 = (hkClassNameRegistry *)0x0;
  }
  else {
    pcVar7 = (char *)hkVersionUtil::getCurrentVersion();
    iVar3 = hkString::strCmp(pcVar7,pcVar6);
    if (iVar3 == 0) {
      local_40 = (hkClassNameRegistry *)
                 (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
    }
    else {
      local_40 = (hkClassNameRegistry *)
                 hkVersionRegistry::getClassNameRegistry
                           (hkSingleton<hkVersionRegistry>::s_instance,pcVar6);
    }
  }
  this_01 = (hkChainedClassNameRegistry *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  hkChainedClassNameRegistry::hkChainedClassNameRegistry(this_01,(hkClassNameRegistry *)0x0);
  if ((this_01 != (hkChainedClassNameRegistry *)0x0) && (*(short *)(this_01 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(this_01 + 8);
      LOCK();
      bVar17 = uVar1 == *(uint *)(this_01 + 8);
      if (bVar17) {
        *(uint *)(this_01 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar17);
  }
  plVar16 = *(long **)(this + 0x70);
  if ((plVar16 != (long *)0x0) && (*(short *)((long)plVar16 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar16 + 1);
      LOCK();
      bVar17 = uVar1 == *(uint *)(plVar16 + 1);
      if (bVar17) {
        *(uint *)(plVar16 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar16 + 0x20))();
    }
  }
  *(hkChainedClassNameRegistry **)(this + 0x70) = this_01;
  if (*(short *)(this_01 + 10) != 0) {
    do {
      uVar1 = *(uint *)(this_01 + 8);
      LOCK();
      bVar17 = uVar1 == *(uint *)(this_01 + 8);
      if (bVar17) {
        *(uint *)(this_01 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this_01 + 0x20))(this_01);
    }
  }
  lVar8 = (**(code **)(*(long *)this + 0x58))(this);
  if ((*(int *)(lVar8 + 0x58) != 0) && (0 < *(int *)(this + 0x60))) {
    local_50 = 0;
    local_44 = 0;
    do {
      puVar9 = (undefined8 *)(local_50 + *(long *)(this + 0x58));
      this_00 = (hkClass *)puVar9[1];
      plVar16 = *(long **)(this + 0x70);
      if (this_00 != (hkClass *)0x0) {
        pcVar2 = *(code **)(*plVar16 + 0x30);
        uVar10 = hkClass::getName(this_00);
        lVar8 = (*pcVar2)(plVar16,uVar10);
        if (lVar8 == 0) {
          (**(code **)(*plVar16 + 0x48))(plVar16,this_00,0);
          phVar11 = (hkClass *)hkClass::getParent(this_00);
          if (phVar11 != (hkClass *)0x0) {
            pcVar2 = *(code **)(*plVar16 + 0x30);
            uVar10 = hkClass::getName(phVar11);
            lVar8 = (*pcVar2)(plVar16,uVar10);
            if (lVar8 == 0) {
              FUN_011b1cd0(plVar16,phVar11);
            }
          }
          for (local_48 = 0; iVar3 = hkClass::getNumDeclaredMembers(this_00), local_48 < iVar3;
              local_48 = local_48 + 1) {
            phVar12 = (hkClassMember *)hkClass::getDeclaredMember(this_00,local_48);
            phVar11 = (hkClass *)hkClassMember::getClass(phVar12);
            if (phVar11 != (hkClass *)0x0) {
              pcVar2 = *(code **)(*plVar16 + 0x30);
              uVar10 = hkClass::getName(phVar11);
              lVar8 = (*pcVar2)(plVar16,uVar10);
              if (lVar8 == 0) {
                (**(code **)(*plVar16 + 0x48))(plVar16,phVar11,0);
                phVar13 = (hkClass *)hkClass::getParent(phVar11);
                if (phVar13 != (hkClass *)0x0) {
                  pcVar2 = *(code **)(*plVar16 + 0x30);
                  uVar10 = hkClass::getName(phVar13);
                  lVar8 = (*pcVar2)(plVar16,uVar10);
                  if (lVar8 == 0) {
                    FUN_011b1cd0(plVar16,phVar13);
                  }
                }
                for (local_6c = 0; iVar3 = hkClass::getNumDeclaredMembers(phVar11), local_6c < iVar3
                    ; local_6c = local_6c + 1) {
                  phVar12 = (hkClassMember *)hkClass::getDeclaredMember(phVar11,local_6c);
                  phVar13 = (hkClass *)hkClassMember::getClass(phVar12);
                  if (phVar13 != (hkClass *)0x0) {
                    pcVar2 = *(code **)(*plVar16 + 0x30);
                    uVar10 = hkClass::getName(phVar13);
                    lVar8 = (*pcVar2)(plVar16,uVar10);
                    if (lVar8 == 0) {
                      (**(code **)(*plVar16 + 0x48))(plVar16,phVar13,0);
                      phVar14 = (hkClass *)hkClass::getParent(phVar13);
                      if (phVar14 != (hkClass *)0x0) {
                        pcVar2 = *(code **)(*plVar16 + 0x30);
                        uVar10 = hkClass::getName(phVar14);
                        lVar8 = (*pcVar2)(plVar16,uVar10);
                        if (lVar8 == 0) {
                          FUN_011b1cd0(plVar16,phVar14);
                        }
                      }
                      for (iVar3 = 0; iVar4 = hkClass::getNumDeclaredMembers(phVar13), iVar3 < iVar4
                          ; iVar3 = iVar3 + 1) {
                        phVar12 = (hkClassMember *)hkClass::getDeclaredMember(phVar13,iVar3);
                        phVar14 = (hkClass *)hkClassMember::getClass(phVar12);
                        if (phVar14 != (hkClass *)0x0) {
                          pcVar2 = *(code **)(*plVar16 + 0x30);
                          uVar10 = hkClass::getName(phVar14);
                          lVar8 = (*pcVar2)(plVar16,uVar10);
                          if (lVar8 == 0) {
                            (**(code **)(*plVar16 + 0x48))(plVar16,phVar14,0);
                            phVar15 = (hkClass *)hkClass::getParent(phVar14);
                            if (phVar15 != (hkClass *)0x0) {
                              pcVar2 = *(code **)(*plVar16 + 0x30);
                              uVar10 = hkClass::getName(phVar15);
                              lVar8 = (*pcVar2)(plVar16,uVar10);
                              if (lVar8 == 0) {
                                FUN_011b1cd0(plVar16,phVar15);
                              }
                            }
                            for (iVar4 = 0; iVar5 = hkClass::getNumDeclaredMembers(phVar14),
                                iVar4 < iVar5; iVar4 = iVar4 + 1) {
                              phVar12 = (hkClassMember *)hkClass::getDeclaredMember(phVar14,iVar4);
                              phVar15 = (hkClass *)hkClassMember::getClass(phVar12);
                              if (phVar15 != (hkClass *)0x0) {
                                pcVar2 = *(code **)(*plVar16 + 0x30);
                                uVar10 = hkClass::getName(phVar15);
                                lVar8 = (*pcVar2)(plVar16,uVar10);
                                if (lVar8 == 0) {
                                  FUN_011b1cd0(plVar16,phVar15);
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
        plVar16 = *(long **)(this + 0x70);
        puVar9 = (undefined8 *)(local_50 + *(long *)(this + 0x58));
      }
      FUN_011b1fc0(plVar16,*puVar9,this_00,1);
      local_44 = local_44 + 1;
      local_50 = local_50 + 0x10;
    } while (local_44 < *(int *)(this + 0x60));
  }
  hkChainedClassNameRegistry::setNextRegistry
            (*(hkChainedClassNameRegistry **)(this + 0x70),local_40);
  return *(long *)(this + 0x70);
}


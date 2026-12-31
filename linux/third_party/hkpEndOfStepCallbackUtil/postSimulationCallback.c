// hkpEndOfStepCallbackUtil::postSimulationCallback(hkpWorld*)  Linux 0x128f040

/* hkpEndOfStepCallbackUtil::postSimulationCallback(hkpWorld*) */

void hkpEndOfStepCallbackUtil::postSimulationCallback(hkpWorld *param_1)

{
  hkpWorld *phVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  bool bVar6;
  char cVar7;
  long lVar8;
  hkpConstraintInstance *this;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  int iVar18;
  int iVar19;
  long *plVar20;
  Collision *pCVar21;
  int iVar22;
  undefined8 *puVar23;
  undefined8 *in_FS_OFFSET;
  long local_80;
  int local_74;
  int local_4c;
  long local_48;
  int local_40;
  uint local_3c;
  
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar23 = *(undefined8 **)(lVar8 + 8);
  if (puVar23 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar23 = "TtEndOfStepCbs";
    uVar5 = rdtsc();
    *(int *)(puVar23 + 1) = (int)uVar5;
    *(undefined8 **)(lVar8 + 8) = puVar23 + 2;
  }
  iVar18 = *(int *)(param_1 + 0x48);
  phVar1 = param_1 + 0x40;
  local_74 = *(int *)(param_1 + 0x38);
  if (iVar18 != 0) {
    lVar8 = 0;
    local_40 = 0;
    local_48 = 0;
    local_3c = 0x80000000;
    iVar15 = iVar18;
    if (local_74 == 0) {
LAB_0128f585:
      local_3c = 0x80000000;
    }
    else {
      local_4c = local_74 << 5;
      lVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                        (&hkContainerHeapAllocator::s_alloc,&local_4c);
      iVar15 = *(int *)(param_1 + 0x48);
      iVar19 = local_4c;
      if (local_4c < 0) {
        iVar19 = local_4c + 0x1f;
      }
      local_3c = iVar19 >> 5;
      if (local_3c == 0) goto LAB_0128f585;
    }
    local_48 = lVar8;
    local_40 = local_74;
    if (0 < local_74) {
      iVar19 = 0;
      local_80 = 0;
      do {
        pCVar21 = (Collision *)(local_80 + *(long *)(param_1 + 0x30));
        if (0 < iVar15) {
          lVar8 = 0;
          iVar22 = 0;
          do {
            cVar7 = Collision::operator==((Collision *)(*(long *)phVar1 + lVar8),pCVar21);
            if (cVar7 != '\0') {
              iVar15 = *(int *)(param_1 + 0x48) + -1;
              *(int *)(param_1 + 0x48) = iVar15;
              if (iVar15 != iVar22) {
                puVar23 = (undefined8 *)(*(long *)phVar1 + (long)iVar15 * 0x18);
                puVar4 = (undefined8 *)(*(long *)phVar1 + lVar8);
                *puVar4 = *puVar23;
                puVar4[1] = puVar23[1];
                puVar4[2] = puVar23[2];
                iVar15 = *(int *)(param_1 + 0x48);
              }
              goto LAB_0128f648;
            }
            iVar22 = iVar22 + 1;
            lVar8 = lVar8 + 0x18;
          } while (iVar22 != iVar15);
          pCVar21 = (Collision *)(local_80 + *(long *)(param_1 + 0x30));
        }
        lVar8 = (long)iVar19;
        iVar19 = iVar19 + 1;
        puVar23 = (undefined8 *)(lVar8 * 0x20 + local_48);
        *puVar23 = *(undefined8 *)pCVar21;
        puVar23[1] = *(undefined8 *)(pCVar21 + 8);
        puVar23[2] = *(undefined8 *)(pCVar21 + 0x10);
        *(undefined4 *)(puVar23 + 3) = *(undefined4 *)(pCVar21 + 0x18);
        iVar15 = *(int *)(param_1 + 0x48);
LAB_0128f648:
        local_80 = local_80 + 0x20;
      } while (local_80 != ((ulong)(local_74 - 1) + 1) * 0x20);
    }
    local_74 = local_74 + (iVar15 - iVar18);
    if ((int)(local_3c & 0x3fffffff) < local_74) {
      iVar18 = (local_3c & 0x3fffffff) * 2;
      iVar15 = local_74;
      if (local_74 <= iVar18) {
        iVar15 = iVar18;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar15,0x20);
    }
    *(int *)(param_1 + 0x38) = local_74;
    lVar8 = *(long *)(param_1 + 0x30);
    local_40 = 0;
    *(long *)(param_1 + 0x30) = local_48;
    iVar18 = *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x3c) = local_3c;
    local_48 = lVar8;
    local_3c = iVar18;
    if (-1 < iVar18) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,lVar8,iVar18 << 5);
    }
    iVar18 = *(int *)(param_1 + 0x48);
    iVar15 = *(int *)(param_1 + 0x28);
    if (iVar18 != 0) {
      lVar8 = 0;
      local_48 = 0;
      local_40 = 0;
      local_3c = 0x80000000;
      iVar19 = iVar18;
      if (iVar15 == 0) {
LAB_0128f720:
        local_3c = 0x80000000;
      }
      else {
        local_4c = iVar15 * 0x18;
        lVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                          (&hkContainerHeapAllocator::s_alloc,&local_4c);
        iVar19 = *(int *)(param_1 + 0x48);
        local_3c = local_4c / 0x18;
        if (local_3c == 0) goto LAB_0128f720;
      }
      local_48 = lVar8;
      local_40 = iVar15;
      if (0 < iVar15) {
        local_74 = 0;
        local_80 = 0;
        do {
          pCVar21 = (Collision *)(local_80 + *(long *)(param_1 + 0x20));
          if (0 < iVar19) {
            lVar8 = 0;
            iVar22 = 0;
            do {
              cVar7 = Collision::operator==((Collision *)(*(long *)phVar1 + lVar8),pCVar21);
              if (cVar7 != '\0') {
                iVar19 = *(int *)(param_1 + 0x48) + -1;
                *(int *)(param_1 + 0x48) = iVar19;
                if (iVar19 != iVar22) {
                  puVar23 = (undefined8 *)(*(long *)phVar1 + (long)iVar19 * 0x18);
                  puVar4 = (undefined8 *)(*(long *)phVar1 + lVar8);
                  *puVar4 = *puVar23;
                  puVar4[1] = puVar23[1];
                  puVar4[2] = puVar23[2];
                  iVar19 = *(int *)(param_1 + 0x48);
                }
                goto LAB_0128f7e0;
              }
              iVar22 = iVar22 + 1;
              lVar8 = lVar8 + 0x18;
            } while (iVar22 != iVar19);
            pCVar21 = (Collision *)(local_80 + *(long *)(param_1 + 0x20));
          }
          lVar8 = (long)local_74;
          local_74 = local_74 + 1;
          puVar23 = (undefined8 *)(local_48 + lVar8 * 0x18);
          *puVar23 = *(undefined8 *)pCVar21;
          puVar23[1] = *(undefined8 *)(pCVar21 + 8);
          puVar23[2] = *(undefined8 *)(pCVar21 + 0x10);
          iVar19 = *(int *)(param_1 + 0x48);
LAB_0128f7e0:
          local_80 = local_80 + 0x18;
        } while (local_80 != ((ulong)(iVar15 - 1) * 3 + 3) * 8);
      }
      iVar15 = iVar15 + (iVar19 - iVar18);
      if ((int)(local_3c & 0x3fffffff) < iVar15) {
        iVar18 = (local_3c & 0x3fffffff) * 2;
        iVar19 = iVar15;
        if (iVar15 <= iVar18) {
          iVar19 = iVar18;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar19,0x18);
      }
      *(int *)(param_1 + 0x28) = iVar15;
      lVar8 = *(long *)(param_1 + 0x20);
      local_40 = 0;
      *(long *)(param_1 + 0x20) = local_48;
      iVar18 = *(int *)(param_1 + 0x2c);
      *(uint *)(param_1 + 0x2c) = local_3c;
      local_48 = lVar8;
      local_3c = iVar18;
      if (-1 < iVar18) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,lVar8,iVar18 * 0x18);
        local_74 = *(int *)(param_1 + 0x38);
        goto LAB_0128f09f;
      }
    }
    local_74 = *(int *)(param_1 + 0x38);
  }
LAB_0128f09f:
  if (param_1[0x1c] == (hkpWorld)0x0) {
    iVar18 = *(int *)(param_1 + 0x28);
    lVar8 = (long)iVar18;
    iVar15 = local_74 + iVar18;
    if ((int)(*(uint *)(param_1 + 0x2c) & 0x3fffffff) < iVar15) {
      iVar18 = (*(uint *)(param_1 + 0x2c) & 0x3fffffff) * 2;
      if (iVar15 <= iVar18) {
        iVar15 = iVar18;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,iVar15,0x18)
      ;
      iVar18 = *(int *)(param_1 + 0x28);
      iVar15 = *(int *)(param_1 + 0x38);
    }
    else {
      iVar15 = local_74;
    }
    local_74 = local_74 + iVar18;
    *(int *)(param_1 + 0x28) = local_74;
    puVar23 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar8 * 0x18);
    if (0 < iVar15) {
      lVar8 = 0;
      iVar18 = 0;
      do {
        lVar12 = *(long *)(param_1 + 0x30);
        iVar18 = iVar18 + 1;
        *puVar23 = *(undefined8 *)(lVar12 + lVar8);
        puVar23[1] = *(undefined8 *)(lVar12 + 8 + lVar8);
        puVar4 = (undefined8 *)(lVar12 + 0x10 + lVar8);
        lVar8 = lVar8 + 0x20;
        puVar23[2] = *puVar4;
        puVar23 = puVar23 + 3;
      } while (iVar18 < *(int *)(param_1 + 0x38));
      local_74 = *(int *)(param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    plVar16 = *(long **)(param_1 + 0x30);
    if (1 < local_74) {
      hkAlgorithm::
      quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>
                (plVar16,0,local_74 + -1);
      plVar16 = *(long **)(param_1 + 0x30);
      local_74 = *(int *)(param_1 + 0x38);
    }
    plVar20 = plVar16 + (long)local_74 * 4;
    if (plVar20 != plVar16) {
      lVar8 = (long)*(int *)(param_1 + 0x28);
      plVar10 = (long *)0x0;
      local_74 = local_74 + *(int *)(param_1 + 0x28);
      if (local_74 == 0) {
LAB_0128f0f5:
        iVar18 = -0x80000000;
      }
      else {
        local_4c = local_74 * 0x18;
        plVar10 = (long *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                    (&hkContainerHeapAllocator::s_alloc,&local_4c);
        lVar8 = (long)*(int *)(param_1 + 0x28);
        iVar18 = local_4c / 0x18;
        if (iVar18 == 0) goto LAB_0128f0f5;
      }
      plVar11 = *(long **)(param_1 + 0x20);
      plVar3 = plVar11 + lVar8 * 3;
      plVar13 = plVar10;
      while ((plVar11 < plVar3 && (plVar16 < plVar20))) {
        lVar8 = *plVar16;
        lVar12 = *plVar11;
        if (CONCAT44(*(undefined4 *)(*(long *)(lVar8 + 0x98) + 0x134),
                     *(undefined4 *)(*(long *)(lVar8 + 0xa0) + 0x134)) <
            CONCAT44(*(undefined4 *)(*(long *)(lVar12 + 0x98) + 0x134),
                     *(undefined4 *)(*(long *)(lVar12 + 0xa0) + 0x134))) {
          *plVar13 = lVar8;
          plVar13[1] = plVar16[1];
          plVar14 = plVar16 + 2;
          plVar16 = plVar16 + 4;
          plVar13[2] = *plVar14;
          plVar13 = plVar13 + 3;
        }
        else {
          *plVar13 = lVar12;
          plVar13[1] = plVar11[1];
          plVar14 = plVar11 + 2;
          plVar11 = plVar11 + 3;
          plVar13[2] = *plVar14;
          plVar13 = plVar13 + 3;
        }
      }
      plVar14 = plVar13;
      plVar17 = plVar16;
      if (plVar16 < plVar20) {
        do {
          *plVar14 = *plVar17;
          plVar14[1] = plVar17[1];
          plVar2 = plVar17 + 2;
          plVar17 = plVar17 + 4;
          plVar14[2] = *plVar2;
          plVar14 = plVar14 + 3;
        } while (plVar17 < plVar20);
        plVar13 = plVar13 + (~(ulong)plVar16 + (long)plVar20 >> 5) * 3 + 3;
      }
      for (; plVar11 < plVar3; plVar11 = plVar11 + 3) {
        *plVar13 = *plVar11;
        plVar13[1] = plVar11[1];
        plVar13[2] = plVar11[2];
        plVar13 = plVar13 + 3;
      }
      iVar15 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x28) = local_74;
      uVar5 = *(undefined8 *)(param_1 + 0x20);
      *(int *)(param_1 + 0x2c) = iVar18;
      *(long **)(param_1 + 0x20) = plVar10;
      *(undefined4 *)(param_1 + 0x38) = 0;
      if (iVar15 < 0) goto LAB_0128f228;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,uVar5,iVar15 * 0x18);
    }
    local_74 = *(int *)(param_1 + 0x28);
  }
LAB_0128f228:
  if (local_74 < 1) goto LAB_0128f2df;
  lVar8 = 0;
  bVar6 = false;
  do {
    puVar23 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar8);
    plVar16 = (long *)*puVar23;
    this = (hkpConstraintInstance *)(**(code **)(*plVar16 + 0x90))(plVar16);
    if (*(int *)(puVar23 + 2) == 0) {
      lVar12 = *(long *)(this + 0x28);
LAB_0128f26e:
      if (lVar12 == 0) goto LAB_0128f3c0;
      if (*(ushort *)(lVar12 + 0x298) != 0) {
        if (**(long **)(lVar12 + 0x290) != puVar23[1]) {
          lVar9 = 0;
          do {
            if (lVar9 == (ulong)(*(ushort *)(lVar12 + 0x298) - 1) * 8) goto LAB_0128f2bb;
            lVar9 = lVar9 + 8;
          } while (*(long *)((long)*(long **)(lVar12 + 0x290) + lVar9) != puVar23[1]);
        }
        goto LAB_0128f3c0;
      }
LAB_0128f2bb:
      puVar23[1] = 0;
      bVar6 = true;
    }
    else {
      if (*(int *)(puVar23 + 2) == 1) {
        lVar12 = *(long *)(this + 0x30);
        goto LAB_0128f26e;
      }
LAB_0128f3c0:
      lVar12 = hkpConstraintInstance::getSimulationIsland(this);
      if ((*(byte *)(lVar12 + 0x32) & 4) != 0) {
        fireContactPointEventsForCollision(plVar16,puVar23[1],*(undefined4 *)(puVar23 + 2));
      }
    }
    lVar8 = lVar8 + 0x18;
  } while (lVar8 != ((ulong)(local_74 - 1) * 3 + 3) * 8);
  if (!bVar6) goto LAB_0128f2df;
  iVar18 = *(int *)(param_1 + 0x28);
  lVar8 = 0;
  local_40 = 0;
  local_48 = 0;
  local_3c = 0x80000000;
  if (iVar18 == 0) {
LAB_0128f474:
    local_3c = 0x80000000;
  }
  else {
    local_4c = iVar18 * 0x18;
    lVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_4c);
    local_3c = local_4c / 0x18;
    if (local_3c == 0) goto LAB_0128f474;
  }
  local_48 = lVar8;
  if (iVar18 < 1) {
    iVar15 = 0;
  }
  else {
    lVar12 = 0;
    iVar15 = 0;
    do {
      puVar23 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar12);
      if (puVar23[1] != 0) {
        lVar9 = (long)iVar15;
        iVar15 = iVar15 + 1;
        puVar4 = (undefined8 *)(lVar8 + lVar9 * 0x18);
        *puVar4 = *puVar23;
        puVar4[1] = puVar23[1];
        puVar4[2] = puVar23[2];
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != ((ulong)(iVar18 - 1) * 3 + 3) * 8);
    if ((int)(local_3c & 0x3fffffff) < iVar15) {
      iVar19 = (local_3c & 0x3fffffff) * 2;
      if (iVar19 <= iVar15) {
        iVar19 = iVar15;
      }
      local_40 = iVar18;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar19,0x18);
    }
  }
  *(int *)(param_1 + 0x28) = iVar15;
  lVar8 = *(long *)(param_1 + 0x20);
  local_40 = 0;
  *(long *)(param_1 + 0x20) = local_48;
  iVar18 = *(int *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = local_3c;
  if (-1 < iVar18) {
    local_48 = lVar8;
    local_3c = iVar18;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lVar8,iVar18 * 0x18);
  }
LAB_0128f2df:
  *(undefined4 *)(param_1 + 0x18) = 0;
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar23 = *(undefined8 **)(lVar8 + 8);
  if (puVar23 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar23 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar23 + 1) = (int)uVar5;
    *(undefined8 **)(lVar8 + 8) = puVar23 + 2;
  }
  return;
}


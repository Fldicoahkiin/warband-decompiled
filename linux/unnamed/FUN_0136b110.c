// FUN_0136b110  Linux 0x136b110

undefined8 FUN_0136b110(long *param_1,long *param_2)

{
  int *piVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  long *plVar12;
  long lVar13;
  hkTypeManager *phVar14;
  undefined8 uVar15;
  int iVar16;
  long *plVar17;
  long lVar18;
  int local_c4;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_98 [2];
  long *local_88 [2];
  long *local_78;
  int local_70;
  uint local_6c;
  long local_68;
  int local_60;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  
  local_b0 = 0;
  if (0 < (int)param_2[1]) {
    do {
      plVar5 = *(long **)(*param_2 + local_b0 * 8);
      local_b8 = *plVar5;
      if (local_b8 == 0) {
        local_b8 = plVar5[1];
      }
      if ((int)plVar5[2] == -1) {
        local_50 = 0;
        local_48 = 0;
        local_44 = -0x80000000;
        local_68 = local_b8;
        local_60 = *(undefined4 *)((long)plVar5 + 0x14);
        local_58 = 0;
        lVar18 = (**(code **)(*param_1 + 0x58))(param_1,local_b8);
        if (lVar18 != 0) {
          local_48 = 0;
          if (local_44 < 0) {
            return 1;
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_50,local_44 * 0x18);
          return 1;
        }
        (**(code **)(*param_1 + 0x28))(param_1,&local_68);
        local_48 = 0;
        if (-1 < local_44) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_50,local_44 * 0x18);
        }
      }
      local_98[0] = (**(code **)(*param_1 + 0x58))(param_1,local_b8);
      if ((((char *)*plVar5 != (char *)0x0) && ((char *)plVar5[1] != (char *)0x0)) &&
         (iVar9 = hkString::strCmp((char *)*plVar5,(char *)plVar5[1]), iVar9 != 0)) {
        (**(code **)(*param_1 + 0x70))(param_1,local_98,plVar5[1]);
        local_b8 = plVar5[1];
      }
      lVar18 = 0;
      iVar9 = 0;
      if (0 < (int)plVar5[4]) {
LAB_0136b1d0:
        puVar11 = (undefined4 *)(plVar5[3] + lVar18);
        switch(*puVar11) {
        case 1:
          puVar7 = *(undefined8 **)(puVar11 + 2);
          iVar9 = iVar9 + 1;
          lVar18 = lVar18 + 0x10;
          uVar3 = *(undefined4 *)(puVar7 + 3);
          uVar4 = *(undefined4 *)(puVar7 + 1);
          uVar15 = puVar7[2];
          phVar14 = (hkTypeManager *)(**(code **)(*param_1 + 0x68))(param_1);
          uVar15 = hkTypeManager::getType(phVar14,uVar4,uVar15,uVar3);
          (**(code **)(*param_1 + 0x90))(param_1,local_98,*puVar7,uVar15,puVar7[4]);
          if ((int)plVar5[4] <= iVar9) break;
          goto LAB_0136b1d0;
        case 2:
          iVar9 = iVar9 + 1;
          lVar18 = lVar18 + 0x10;
          (**(code **)(*param_1 + 0xa8))(param_1,local_98,**(undefined8 **)(puVar11 + 2));
          if ((int)plVar5[4] <= iVar9) break;
          goto LAB_0136b1d0;
        case 3:
          iVar9 = iVar9 + 1;
          lVar18 = lVar18 + 0x10;
          (**(code **)(*param_1 + 0xa0))
                    (param_1,local_98,**(undefined8 **)(puVar11 + 2),
                     (*(undefined8 **)(puVar11 + 2))[1]);
          if ((int)plVar5[4] <= iVar9) break;
          goto LAB_0136b1d0;
        case 4:
          iVar9 = iVar9 + 1;
          lVar18 = lVar18 + 0x10;
          (**(code **)(*param_1 + 0x98))
                    (param_1,local_98,**(undefined8 **)(puVar11 + 2),
                     (*(undefined8 **)(puVar11 + 2))[1]);
          if ((int)plVar5[4] <= iVar9) break;
          goto LAB_0136b1d0;
        case 5:
          lVar13 = 0;
          iVar10 = 0;
          pcVar8 = *(code **)(*(long *)(puVar11 + 2) + 8);
          local_60 = 0;
          local_68 = 0;
          local_5c = -0x80000000;
          (**(code **)(*param_1 + 0xb0))(param_1,local_b8,&local_68);
          if (0 < local_60) {
            do {
              local_78 = *(long **)(local_68 + lVar13);
              if (local_78 != (long *)0x0) {
                *(int *)((long)local_78 + 0xc) = *(int *)((long)local_78 + 0xc) + 1;
                *(uint *)(local_78 + 1) =
                     *(uint *)(local_78 + 1) + 1 & 0xffff | *(uint *)(local_78 + 1) & 0xffff0000;
              }
              (*pcVar8)(&local_78);
              if (local_78 != (long *)0x0) {
                piVar1 = (int *)((long)local_78 + 0xc);
                *piVar1 = *piVar1 + -1;
                *(uint *)(local_78 + 1) =
                     *(uint *)(local_78 + 1) - 1 & 0xffff | *(uint *)(local_78 + 1) & 0xffff0000;
                if (*piVar1 == 0) {
                  (**(code **)(*local_78 + 8))();
                }
              }
              iVar10 = iVar10 + 1;
              lVar13 = lVar13 + 8;
            } while (iVar10 < local_60);
          }
          goto LAB_0136b697;
        case 6:
          goto switchD_0136b1f0_caseD_6;
        case 8:
          plVar6 = *(long **)(puVar11 + 2);
          if (*plVar6 != 0) {
            plVar12 = (long *)(**(code **)(*param_1 + 0x58))(param_1);
            local_70 = 0;
            local_78 = (long *)0x0;
            local_6c = 0x80000000;
            iVar10 = (**(code **)(*plVar12 + 0x50))(plVar12);
            if ((int)(local_6c & 0x3fffffff) < iVar10) {
              iVar16 = (local_6c & 0x3fffffff) * 2;
              if (iVar16 <= iVar10) {
                iVar16 = iVar10;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar16,
                         0x20);
            }
            plVar17 = local_78 + (long)local_70 * 4;
            if (0 < iVar10 - local_70) {
              plVar2 = plVar17 + (ulong)((iVar10 - local_70) - 1) * 4 + 4;
              do {
                *plVar17 = 0;
                plVar17[1] = 0;
                plVar17[2] = 0;
                plVar17[3] = 0;
                plVar17 = plVar17 + 4;
              } while (plVar17 != plVar2);
            }
            local_70 = iVar10;
            (**(code **)(*plVar12 + 0x68))(plVar12,&local_78);
            local_60 = 0;
            local_5c = -0x80000000;
            local_68 = 0;
            (**(code **)(*param_1 + 0xb0))(param_1,local_b8,&local_68);
            local_c0 = 0;
            local_c4 = 0;
            if (0 < local_60) {
              do {
                local_88[0] = *(long **)(local_68 + local_c0);
                if (local_88[0] != (long *)0x0) {
                  *(int *)((long)local_88[0] + 0xc) = *(int *)((long)local_88[0] + 0xc) + 1;
                  *(uint *)(local_88[0] + 1) =
                       *(uint *)(local_88[0] + 1) + 1 & 0xffff |
                       *(uint *)(local_88[0] + 1) & 0xffff0000;
                }
                if (0 < local_70) {
                  iVar10 = 0;
                  do {
                    iVar10 = iVar10 + 1;
                    hkDataObject::destroyMember((char *)local_88);
                  } while (iVar10 < local_70);
                }
                if (local_88[0] != (long *)0x0) {
                  piVar1 = (int *)((long)local_88[0] + 0xc);
                  *piVar1 = *piVar1 + -1;
                  *(uint *)(local_88[0] + 1) =
                       *(uint *)(local_88[0] + 1) - 1 & 0xffff |
                       *(uint *)(local_88[0] + 1) & 0xffff0000;
                  if (*piVar1 == 0) {
                    (**(code **)(*local_88[0] + 8))();
                  }
                }
                local_c4 = local_c4 + 1;
                local_c0 = local_c0 + 8;
              } while (local_c4 < local_60);
            }
            local_60 = 0;
            if (-1 < local_5c) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_68,local_5c * 8);
            }
            local_5c = -0x80000000;
            local_68 = 0;
            local_70 = 0;
            if (-1 < (int)local_6c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 5);
            }
          }
          lVar13 = 0;
          if (plVar6[1] != 0) {
            lVar13 = (**(code **)(*param_1 + 0x58))(param_1);
          }
          local_68 = lVar13;
          (**(code **)(*param_1 + 0x88))(param_1,local_98,&local_68);
        default:
switchD_0136b1f0_caseD_0:
          iVar9 = iVar9 + 1;
          lVar18 = lVar18 + 0x10;
          if ((int)plVar5[4] <= iVar9) break;
          goto LAB_0136b1d0;
        }
      }
LAB_0136b472:
      if (*(int *)((long)plVar5 + 0x14) == -1) {
        (**(code **)(*param_1 + 0x78))(param_1,local_98);
      }
      else if (((int)plVar5[2] != -1) && (*(int *)((long)plVar5 + 0x14) != (int)plVar5[2])) {
        (**(code **)(*param_1 + 0x80))(param_1,local_98);
      }
      iVar9 = (int)local_b0 + 1;
      local_b0 = local_b0 + 1;
    } while (iVar9 < (int)param_2[1]);
  }
  return 0;
switchD_0136b1f0_caseD_6:
  lVar13 = 0;
  iVar10 = 0;
  local_88[0] = (long *)(**(code **)(*param_1 + 0x58))(param_1,**(undefined8 **)(puVar11 + 2));
  local_60 = 0;
  local_68 = 0;
  local_5c = -0x80000000;
  (**(code **)(*param_1 + 0xb8))(param_1,local_b8,&local_68);
  if (0 < local_60) {
    do {
      local_78 = *(long **)(local_68 + lVar13);
      if (local_78 != (long *)0x0) {
        *(int *)((long)local_78 + 0xc) = *(int *)((long)local_78 + 0xc) + 1;
        *(uint *)(local_78 + 1) =
             *(uint *)(local_78 + 1) + 1 & 0xffff | *(uint *)(local_78 + 1) & 0xffff0000;
      }
      (**(code **)(*param_1 + 0xc0))(param_1,&local_78,local_88);
      if (local_78 != (long *)0x0) {
        piVar1 = (int *)((long)local_78 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(local_78 + 1) =
             *(uint *)(local_78 + 1) - 1 & 0xffff | *(uint *)(local_78 + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*local_78 + 8))();
        }
      }
      iVar10 = iVar10 + 1;
      lVar13 = lVar13 + 8;
    } while (iVar10 < local_60);
  }
LAB_0136b697:
  local_60 = 0;
  if (local_5c < 0) goto switchD_0136b1f0_caseD_0;
  iVar9 = iVar9 + 1;
  lVar18 = lVar18 + 0x10;
  (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
            (&hkContainerTempAllocator::s_alloc,local_68,local_5c * 8);
  if ((int)plVar5[4] <= iVar9) goto LAB_0136b472;
  goto LAB_0136b1d0;
}


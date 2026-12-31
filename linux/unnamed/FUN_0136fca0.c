// FUN_0136fca0  Linux 0x136fca0

int FUN_0136fca0(hkClassMember *param_1,long *param_2,long *param_3,hkRelocationInfo *param_4)

{
  char cVar1;
  long *plVar2;
  hkLifoAllocator *phVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  char *extraout_RAX;
  char *pcVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  int iVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined8 *in_FS_OFFSET;
  byte local_78;
  int local_74;
  char local_59;
  char *local_58;
  uint local_50;
  uint local_4c;
  char *local_48;
  uint local_40;
  
  uVar4 = hkClassMember::getArrayType(param_1);
  if (uVar4 < 0x21) {
    local_78 = (byte)uVar4;
    uVar8 = 1L << (local_78 & 0x3f);
    if ((uVar8 & 0x14007fffe) == 0) {
      if ((uVar8 & 0x10300000) == 0) goto LAB_0136fcce;
      lVar14 = 0;
      iVar22 = 0;
      local_74 = 0;
      iVar7 = (int)param_2[1] + -1;
      if (0 < iVar7) {
        local_74 = 0;
        do {
          while( true ) {
            cVar1 = *(char *)(*param_2 + lVar14);
            iVar6 = (int)lVar14;
            if ((((cVar1 != '\t') && (cVar1 != ' ')) && (cVar1 != '\r')) && (cVar1 != '\n')) break;
            if (iVar22 != iVar6) {
              iVar7 = iVar6 - iVar22;
              local_50 = 0;
              uVar20 = iVar7 + 1;
              local_4c = 0x80000000;
              local_58 = (char *)0x0;
              local_40 = uVar20;
              if (uVar20 == 0) {
                local_48 = (char *)0x0;
                hkString::memCpy((void *)0x0,(void *)((long)iVar22 + *param_2),iVar7);
              }
              else {
                uVar17 = iVar7 + 0x80U & 0xffffff80;
                phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
                pcVar10 = *(char **)(phVar3 + 0x18);
                if ((*(int *)(phVar3 + 0x10) < (int)uVar17) ||
                   (*(char **)(phVar3 + 0x20) < pcVar10 + (int)uVar17)) {
                  hkLifoAllocator::allocateFromNewSlab(phVar3,uVar17);
                  pcVar10 = extraout_RAX;
                }
                else {
                  *(char **)(phVar3 + 0x18) = pcVar10 + (int)uVar17;
                }
                local_4c = uVar20 | 0x80000000;
                local_58 = pcVar10;
                local_48 = pcVar10;
                hkString::memCpy(pcVar10,(void *)((long)iVar22 + *param_2),iVar7);
                if ((int)(local_4c & 0x3fffffff) < (int)uVar20) {
                  uVar17 = (local_4c & 0x3fffffff) * 2;
                  if ((int)uVar17 <= (int)uVar20) {
                    uVar17 = uVar20;
                  }
                  hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,
                             uVar17,1);
                }
              }
              local_58[iVar7] = '\0';
              plVar2 = (long *)*param_3;
              iVar22 = (int)plVar2[1];
              iVar7 = iVar22 + 8;
              uVar17 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
              iVar21 = iVar22;
              local_50 = uVar20;
              if ((int)uVar17 < iVar7) {
                iVar21 = uVar17 * 2;
                iVar13 = iVar7;
                if (iVar7 <= iVar21) {
                  iVar13 = iVar21;
                }
                hkArrayUtil::_reserve
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,iVar13,1);
                iVar21 = (int)plVar2[1];
              }
              uVar20 = iVar7 - iVar21;
              puVar19 = (undefined1 *)((long)iVar21 + *plVar2);
              if (0 < (int)uVar20) {
                uVar17 = -(int)puVar19 & 0xf;
                if (uVar20 < uVar17) {
                  uVar17 = uVar20;
                }
                if (uVar20 < 0x13) {
                  uVar17 = uVar20;
                }
                uVar5 = 0;
                puVar15 = puVar19;
                if (uVar17 != 0) {
                  do {
                    uVar5 = uVar5 + 1;
                    *puVar15 = 0;
                    puVar15 = puVar15 + 1;
                  } while (uVar5 < uVar17);
                  if (uVar20 == uVar17) goto LAB_013701e0;
                }
                uVar18 = uVar20 - uVar17 >> 4;
                if (uVar18 != 0) {
                  puVar9 = (undefined8 *)(puVar19 + uVar17);
                  uVar12 = 0;
                  do {
                    uVar12 = uVar12 + 1;
                    *puVar9 = 0;
                    puVar9[1] = 0;
                    puVar9 = puVar9 + 2;
                  } while (uVar12 < uVar18);
                  uVar5 = uVar5 + uVar18 * 0x10;
                  if (uVar20 - uVar17 == uVar18 * 0x10) goto LAB_013701e0;
                }
                lVar16 = 0;
                do {
                  puVar19[lVar16 + (int)uVar5] = 0;
                  lVar16 = lVar16 + 1;
                } while ((int)(uVar5 + (int)lVar16) < (int)uVar20);
              }
LAB_013701e0:
              *(int *)(plVar2 + 1) = iVar7;
              *(int *)(*param_3 + 8) = iVar22;
              hkRelocationInfo::addImport(param_4,iVar22,local_58);
              local_74 = local_74 + 1;
              *(int *)(*param_3 + 8) = *(int *)(*param_3 + 8) + 8;
              uVar20 = 0;
              if (local_58 != local_48) {
                uVar20 = local_50;
              }
              uVar17 = local_40 + 0x7f & 0xffffff80;
              phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
              if (((*(int *)(phVar3 + 0x10) < (int)uVar17) ||
                  (*(char **)(phVar3 + 0x18) != local_48 + (int)uVar17)) ||
                 (local_48 == *(char **)(phVar3 + 0x28))) {
                local_50 = uVar20;
                hkLifoAllocator::slowBlockFree(phVar3,local_48,uVar17);
              }
              else {
                *(char **)(phVar3 + 0x18) = local_48;
              }
              local_50 = 0;
              if (-1 < (int)local_4c) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_58,local_4c & 0x3fffffff);
              }
              iVar7 = (int)param_2[1] + -1;
            }
            iVar22 = iVar6 + 1;
            lVar14 = lVar14 + 1;
            if (iVar7 <= iVar22) goto LAB_013702c6;
          }
          lVar14 = lVar14 + 1;
        } while (iVar6 + 1 < iVar7);
      }
LAB_013702c6:
      if (iVar22 != iVar7) {
        plVar2 = (long *)*param_3;
        iVar6 = (int)plVar2[1];
        iVar7 = iVar6 + 8;
        uVar20 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
        iVar21 = iVar6;
        if ((int)uVar20 < iVar7) {
          iVar21 = uVar20 * 2;
          iVar13 = iVar7;
          if (iVar7 <= iVar21) {
            iVar13 = iVar21;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,iVar13,1);
          iVar21 = (int)plVar2[1];
        }
        uVar20 = iVar7 - iVar21;
        puVar19 = (undefined1 *)((long)iVar21 + *plVar2);
        if (0 < (int)uVar20) {
          uVar17 = -(int)puVar19 & 0xf;
          if (uVar20 < uVar17) {
            uVar17 = uVar20;
          }
          if (uVar20 < 0x13) {
            uVar17 = uVar20;
          }
          uVar5 = 0;
          puVar15 = puVar19;
          if (uVar17 != 0) {
            do {
              uVar5 = uVar5 + 1;
              *puVar15 = 0;
              puVar15 = puVar15 + 1;
            } while (uVar5 < uVar17);
            if (uVar20 == uVar17) goto LAB_013703c0;
          }
          uVar18 = uVar20 - uVar17 >> 4;
          if (uVar18 != 0) {
            pauVar11 = (undefined1 (*) [16])(puVar19 + uVar17);
            uVar12 = 0;
            do {
              uVar12 = uVar12 + 1;
              *pauVar11 = (undefined1  [16])0x0;
              pauVar11 = pauVar11 + 1;
            } while (uVar12 < uVar18);
            uVar5 = uVar5 + uVar18 * 0x10;
            if (uVar20 - uVar17 == uVar18 * 0x10) goto LAB_013703c0;
          }
          lVar14 = 0;
          do {
            puVar19[lVar14 + (int)uVar5] = 0;
            lVar14 = lVar14 + 1;
          } while ((int)(uVar5 + (int)lVar14) < (int)uVar20);
        }
LAB_013703c0:
        *(int *)(plVar2 + 1) = iVar7;
        local_74 = local_74 + 1;
        *(int *)(*param_3 + 8) = iVar6;
        hkRelocationInfo::addImport(param_4,iVar6,(char *)((long)iVar22 + *param_2));
        *(int *)(*param_3 + 8) = *(int *)(*param_3 + 8) + 8;
      }
      if (uVar4 == 0x1c) {
        local_74 = local_74 >> 1;
      }
    }
    else {
      iVar6 = hkClassMember::getArrayMemberSize(param_1);
      hkIstream::hkIstream((hkIstream *)&local_58,(void *)*param_2,(int)param_2[1] + -1);
      plVar2 = (long *)*param_3;
      iVar7 = (int)plVar2[1];
      iVar21 = iVar6 + iVar7;
      uVar20 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
      iVar22 = iVar7;
      if ((int)uVar20 < iVar21) {
        iVar22 = uVar20 * 2;
        if (iVar22 <= iVar21) {
          iVar22 = iVar21;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,iVar22,1);
        iVar22 = (int)plVar2[1];
      }
      uVar20 = iVar21 - iVar22;
      puVar19 = (undefined1 *)((long)iVar22 + *plVar2);
      if (0 < (int)uVar20) {
        uVar17 = -(int)puVar19 & 0xf;
        if (uVar20 < uVar17) {
          uVar17 = uVar20;
        }
        if (uVar20 < 0x13) {
          uVar17 = uVar20;
        }
        uVar5 = 0;
        puVar15 = puVar19;
        if (uVar17 != 0) {
          do {
            uVar5 = uVar5 + 1;
            *puVar15 = 0;
            puVar15 = puVar15 + 1;
          } while (uVar5 < uVar17);
          if (uVar20 == uVar17) goto LAB_0136fedf;
        }
        uVar18 = uVar20 - uVar17 >> 4;
        if (uVar18 != 0) {
          pauVar11 = (undefined1 (*) [16])(puVar19 + uVar17);
          uVar12 = 0;
          do {
            uVar12 = uVar12 + 1;
            *pauVar11 = (undefined1  [16])0x0;
            pauVar11 = pauVar11 + 1;
          } while (uVar12 < uVar18);
          uVar5 = uVar5 + uVar18 * 0x10;
          if (uVar20 - uVar17 == uVar18 * 0x10) goto LAB_0136fedf;
        }
        lVar14 = 0;
        do {
          puVar19[lVar14 + (int)uVar5] = 0;
          lVar14 = lVar14 + 1;
        } while ((int)(uVar5 + (int)lVar14) < (int)uVar20);
      }
LAB_0136fedf:
      *(int *)(plVar2 + 1) = iVar21;
      local_74 = 0;
      *(int *)(*param_3 + 8) = iVar7;
      while (iVar7 = FUN_0136f7f0(uVar4,(long)iVar7 + *(long *)*param_3,&local_58), iVar7 == 0) {
        local_74 = local_74 + 1;
        hkIstream::operator>>((hkIstream *)&local_58,&local_59);
        *(int *)(*param_3 + 8) = *(int *)(*param_3 + 8) + iVar6;
        plVar2 = (long *)*param_3;
        iVar7 = (int)plVar2[1];
        iVar21 = iVar6 + iVar7;
        uVar20 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
        iVar22 = iVar7;
        if ((int)uVar20 < iVar21) {
          iVar22 = uVar20 * 2;
          if (iVar22 <= iVar21) {
            iVar22 = iVar21;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,iVar22,1);
          iVar22 = (int)plVar2[1];
        }
        uVar20 = iVar21 - iVar22;
        puVar19 = (undefined1 *)((long)iVar22 + *plVar2);
        if (0 < (int)uVar20) {
          uVar17 = -(int)puVar19 & 0xf;
          if (uVar20 < uVar17) {
            uVar17 = uVar20;
          }
          if (uVar20 < 0x13) {
            uVar17 = uVar20;
          }
          uVar5 = 0;
          puVar15 = puVar19;
          if (uVar17 != 0) {
            do {
              uVar5 = uVar5 + 1;
              *puVar15 = 0;
              puVar15 = puVar15 + 1;
            } while (uVar5 < uVar17);
            if (uVar20 == uVar17) goto LAB_0137001f;
          }
          uVar18 = uVar20 - uVar17 >> 4;
          if (uVar18 != 0) {
            puVar9 = (undefined8 *)(puVar19 + uVar17);
            uVar12 = 0;
            do {
              uVar12 = uVar12 + 1;
              *puVar9 = 0;
              puVar9[1] = 0;
              puVar9 = puVar9 + 2;
            } while (uVar12 < uVar18);
            uVar5 = uVar5 + uVar18 * 0x10;
            if (uVar20 - uVar17 == uVar18 * 0x10) goto LAB_0137001f;
          }
          lVar14 = 0;
          do {
            puVar19[lVar14 + (int)uVar5] = 0;
            lVar14 = lVar14 + 1;
          } while ((int)(uVar5 + (int)lVar14) < (int)uVar20);
        }
LAB_0137001f:
        *(int *)(plVar2 + 1) = iVar21;
        *(int *)(*param_3 + 8) = iVar7;
      }
      hkIstream::~hkIstream((hkIstream *)&local_58);
    }
  }
  else {
LAB_0136fcce:
    local_74 = 0;
  }
  plVar2 = (long *)*param_3;
  iVar7 = (int)plVar2[1];
  uVar20 = iVar7 + 0xfU & 0xfffffff0;
  uVar4 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
  iVar22 = iVar7;
  if ((int)uVar4 < (int)uVar20) {
    uVar4 = uVar4 * 2;
    uVar17 = uVar20;
    if ((int)uVar20 <= (int)uVar4) {
      uVar17 = uVar4;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,uVar17,1);
    iVar22 = (int)plVar2[1];
  }
  uVar4 = uVar20 - iVar22;
  puVar19 = (undefined1 *)((long)iVar22 + *plVar2);
  if (0 < (int)uVar4) {
    uVar17 = -(int)puVar19 & 0xf;
    if (uVar4 < uVar17) {
      uVar17 = uVar4;
    }
    if (uVar4 < 0x13) {
      uVar17 = uVar4;
    }
    uVar5 = 0;
    puVar15 = puVar19;
    if (uVar17 != 0) {
      do {
        uVar5 = uVar5 + 1;
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      } while (uVar5 < uVar17);
      if (uVar17 == uVar4) goto LAB_0136fdaf;
    }
    uVar18 = uVar4 - uVar17 >> 4;
    if (uVar18 != 0) {
      pauVar11 = (undefined1 (*) [16])(puVar19 + uVar17);
      uVar12 = 0;
      do {
        uVar12 = uVar12 + 1;
        *pauVar11 = (undefined1  [16])0x0;
        pauVar11 = pauVar11 + 1;
      } while (uVar12 < uVar18);
      uVar5 = uVar5 + uVar18 * 0x10;
      if (uVar4 - uVar17 == uVar18 * 0x10) goto LAB_0136fdaf;
    }
    lVar14 = 0;
    do {
      puVar19[lVar14 + (int)uVar5] = 0;
      lVar14 = lVar14 + 1;
    } while ((int)(uVar5 + (int)lVar14) < (int)uVar4);
  }
LAB_0136fdaf:
  *(uint *)(plVar2 + 1) = uVar20;
  *(int *)(*param_3 + 8) = iVar7;
  *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + 0xfU & 0xfffffff0;
  return local_74;
}


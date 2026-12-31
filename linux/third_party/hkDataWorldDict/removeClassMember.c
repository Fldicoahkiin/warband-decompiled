// hkDataWorldDict::removeClassMember(hkDataClass&, char const*)  Linux 0x134dd50

/* hkDataWorldDict::removeClassMember(hkDataClass&, char const*) */

void __thiscall
hkDataWorldDict::removeClassMember(hkDataWorldDict *this,hkDataClass *param_1,char *param_2)

{
  ulong *puVar1;
  int *piVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  ulong *puVar22;
  uint uVar23;
  undefined8 *puVar24;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  int local_40;
  uint local_3c;
  
  uVar5 = 0;
  uVar15 = *(ulong *)param_1;
  lVar19 = *(long *)(this + 0x10);
  if (param_2 != (char *)0x0) {
    uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (lVar19 + 0x78),(ulong)param_2,0);
    if (uVar5 == 0) {
      uVar5 = hkString::strDup(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar19 + 0x78),
                 uVar5,uVar5);
    }
  }
  local_50 = 0;
  local_58 = 0;
  local_4c = -0x80000000;
  uVar6 = (**(code **)(**(long **)param_1 + 0x18))();
  local_50 = 0;
  FUN_0134d910(*(undefined8 *)(this + 0x10),uVar6,&local_58);
  lVar19 = 0;
  iVar18 = 0;
  iVar12 = local_50;
  if (0 < local_50) {
    do {
      while( true ) {
        lVar17 = *(long *)(local_58 + lVar19);
        iVar4 = *(int *)(lVar17 + 0x20);
        if (iVar4 < 1) break;
        puVar13 = *(ulong **)(lVar17 + 0x18);
        iVar14 = 0;
        uVar16 = *puVar13;
        puVar22 = puVar13;
        if (uVar16 == uVar5) {
          lVar7 = 0;
          iVar14 = 0;
        }
        else {
          do {
            puVar22 = puVar22 + 2;
            iVar14 = iVar14 + 1;
            if (iVar14 == iVar4) goto LAB_0134de31;
            uVar16 = *puVar22;
            lVar7 = (long)puVar22 - (long)puVar13;
          } while (uVar16 != uVar5);
        }
        for (lVar11 = *(long *)(lVar17 + 0x10); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x28)) {
          if (0 < *(int *)(lVar11 + 0x48)) {
            puVar13 = *(ulong **)(lVar11 + 0x40);
            if (uVar16 == *puVar13) {
LAB_0134e138:
              iVar12 = *(int *)puVar13[2];
              if ((iVar12 == 8) || (iVar12 == 9)) {
                plVar9 = (long *)puVar22[1];
                if (plVar9 != (long *)0x0) {
                  piVar2 = (int *)((long)plVar9 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar9 + 8))();
                  }
                }
                puVar22[1] = 0;
                iVar4 = *(int *)(lVar17 + 0x20);
                break;
              }
              if (iVar12 == 6) {
                plVar9 = (long *)puVar22[1];
                puVar22[1] = 0;
                if (plVar9 != (long *)0x0) {
                  piVar2 = (int *)((long)plVar9 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar9 + 8))();
                    iVar4 = *(int *)(lVar17 + 0x20);
                    break;
                  }
                }
              }
              else {
                if (iVar12 != 7) {
                  if (iVar12 == 5) {
                    hkString::strFree((char *)puVar22[1]);
                    puVar22[1] = 0;
                    iVar4 = *(int *)(lVar17 + 0x20);
                  }
                  break;
                }
                plVar9 = (long *)puVar22[1];
                puVar22[1] = 0;
                if (plVar9 != (long *)0x0) {
                  piVar2 = (int *)((long)plVar9 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar9 + 8))();
                    iVar4 = *(int *)(lVar17 + 0x20);
                    break;
                  }
                }
              }
              iVar4 = *(int *)(lVar17 + 0x20);
              break;
            }
            puVar1 = puVar13 + 4;
            puVar3 = puVar1;
            while (puVar13 = puVar3, puVar13 != puVar1 + (ulong)(*(int *)(lVar11 + 0x48) - 1) * 4) {
              puVar3 = puVar13 + 4;
              if (*puVar13 == uVar16) goto LAB_0134e138;
            }
          }
        }
        iVar4 = iVar4 + -1;
        *(int *)(lVar17 + 0x20) = iVar4;
        if (iVar14 != iVar4) {
          puVar8 = (undefined8 *)((long)iVar4 * 0x10 + *(long *)(lVar17 + 0x18));
          puVar24 = (undefined8 *)(lVar7 + *(long *)(lVar17 + 0x18));
          *puVar24 = *puVar8;
          puVar24[1] = puVar8[1];
        }
        iVar18 = iVar18 + 1;
        lVar19 = lVar19 + 8;
        iVar12 = local_50;
        if (local_50 <= iVar18) goto LAB_0134de3e;
      }
LAB_0134de31:
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + 8;
    } while (iVar18 < iVar12);
  }
LAB_0134de3e:
  lVar19 = *(long *)(this + 0x10);
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  puVar8 = (undefined8 *)
           hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                     ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                      (lVar19 + 0xa8),uVar15,0);
  iVar12 = local_40;
  if ((puVar8 == (undefined8 *)0x0) || (uVar23 = *(uint *)(puVar8 + 1) & 0x7fffffff, uVar23 == 0)) {
  }
  else {
    iVar18 = uVar23 + local_40;
    if ((int)(local_3c & 0x3fffffff) < iVar18) {
      iVar4 = (local_3c & 0x3fffffff) * 2;
      if (iVar18 < iVar4) {
        iVar18 = iVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar18,8);
      iVar18 = local_40 + uVar23;
    }
    plVar20 = (long *)*puVar8;
    plVar9 = (long *)(local_48 + (long)iVar12 * 8);
    local_40 = iVar18;
    if (-1 < *(int *)((long)puVar8 + 0xc)) {
      iVar12 = 0;
      lVar17 = 0;
      plVar10 = plVar20;
      if (*plVar20 == -1) {
        while (iVar12 = iVar12 + 1, iVar12 <= *(int *)((long)puVar8 + 0xc)) {
          plVar10 = plVar10 + 2;
          if (*plVar10 != -1) goto LAB_0134e1e8;
        }
      }
      else {
        while( true ) {
          iVar12 = iVar12 + 1;
          *plVar9 = plVar20[lVar17 * 2];
          plVar9 = plVar9 + 1;
          plVar20 = (long *)*puVar8;
          if (*(int *)((long)puVar8 + 0xc) < iVar12) break;
          lVar17 = (long)iVar12;
          if (plVar20[lVar17 * 2] == -1) {
            plVar10 = plVar20 + (lVar17 + 1) * 2;
            do {
              iVar12 = iVar12 + 1;
              if (*(int *)((long)puVar8 + 0xc) < iVar12) goto LAB_0134def0;
              lVar17 = *plVar10;
              plVar10 = plVar10 + 2;
            } while (lVar17 == -1);
LAB_0134e1e8:
            lVar17 = (long)iVar12;
          }
        }
      }
    }
  }
LAB_0134def0:
  lVar17 = 0;
  iVar18 = 0;
  FUN_0134c600(lVar19,uVar15,1,&local_48);
  iVar12 = local_40;
  if (0 < local_40) {
    do {
      while( true ) {
        lVar19 = *(long *)(local_48 + lVar17);
        if (*(int *)(lVar19 + 0x18) < 1) break;
        puVar13 = *(ulong **)(lVar19 + 0x10);
        lVar7 = 1;
        if (*puVar13 == uVar5) {
          lVar11 = 0x10;
          lVar21 = 0;
          iVar4 = 0;
        }
        else {
          do {
            puVar13 = puVar13 + 2;
            iVar4 = (int)lVar7;
            if (*(int *)(lVar19 + 0x18) <= iVar4) goto LAB_0134df61;
            lVar11 = lVar7 + 1;
            lVar21 = lVar7 << 4;
            lVar7 = lVar11;
          } while (*puVar13 != uVar5);
          lVar11 = lVar11 * 0x10;
        }
        plVar9 = (long *)puVar13[1];
        piVar2 = (int *)((long)plVar9 + 0xc);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)(*plVar9 + 8))();
        }
        lVar7 = *(long *)(lVar19 + 0x10);
        iVar12 = *(int *)(lVar19 + 0x18) + -1;
        *(int *)(lVar19 + 0x18) = iVar12;
        iVar12 = (iVar12 - iVar4) * 0x10;
        lVar19 = 0;
        if (0 < iVar12) {
          do {
            *(undefined8 *)(lVar21 + lVar7 + lVar19) = *(undefined8 *)(lVar7 + lVar11 + lVar19);
            lVar19 = lVar19 + 8;
          } while ((int)lVar19 < iVar12);
        }
        iVar18 = iVar18 + 1;
        lVar17 = lVar17 + 8;
        iVar12 = local_40;
        if (local_40 <= iVar18) goto LAB_0134df6e;
      }
LAB_0134df61:
      iVar18 = iVar18 + 1;
      lVar17 = lVar17 + 8;
    } while (iVar18 < iVar12);
  }
LAB_0134df6e:
  iVar12 = *(int *)(uVar15 + 0x48) + -1;
  if (iVar12 < 0) {
    lVar19 = *(long *)(uVar15 + 0x40);
    lVar17 = 0;
    iVar18 = -1;
    puVar13 = (ulong *)(lVar19 + -0x20);
  }
  else {
    lVar19 = *(long *)(uVar15 + 0x40);
    lVar17 = (long)iVar12 * 0x20;
    if (uVar5 == *(ulong *)(lVar19 + lVar17)) {
      *(int *)(uVar15 + 0x48) = iVar12;
      goto LAB_0134dff3;
    }
    puVar13 = (ulong *)(lVar19 + -0x20 + lVar17);
    lVar17 = (long)iVar12;
    iVar18 = iVar12;
    while( true ) {
      iVar18 = iVar18 + -1;
      if (iVar18 == -1) break;
      if (*puVar13 == uVar5) {
        lVar17 = lVar17 * 0x20;
        goto LAB_0134dfc5;
      }
      puVar13 = puVar13 + -4;
      lVar17 = lVar17 + -1;
    }
    puVar13 = (ulong *)(lVar19 + -0x20);
    lVar17 = 0;
  }
LAB_0134dfc5:
  *(int *)(uVar15 + 0x48) = iVar12;
  iVar18 = (iVar12 - iVar18) * 0x20;
  if (iVar18 < 1) goto LAB_0134dff3;
  lVar7 = 0;
  do {
    *(undefined8 *)((long)puVar13 + lVar7) = *(undefined8 *)(lVar17 + lVar19 + lVar7);
    lVar7 = lVar7 + 8;
  } while ((int)lVar7 < iVar18);
  do {
    iVar12 = *(int *)(uVar15 + 0x48);
LAB_0134dff3:
    if (0 < iVar12) {
      puVar13 = *(ulong **)(uVar15 + 0x40);
      iVar18 = 0;
      uVar16 = *puVar13;
      while( true ) {
        if (uVar5 == uVar16) goto LAB_0134e021;
        iVar18 = iVar18 + 1;
        if (iVar18 == iVar12) break;
        puVar13 = puVar13 + 4;
        uVar16 = *puVar13;
      }
    }
    uVar15 = *(ulong *)(uVar15 + 0x28);
  } while (uVar15 != 0);
LAB_0134e021:
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_48,local_3c * 8);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_58,local_4c * 8);
  }
  return;
}


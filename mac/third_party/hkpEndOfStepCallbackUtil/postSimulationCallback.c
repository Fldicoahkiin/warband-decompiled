// hkpEndOfStepCallbackUtil::postSimulationCallback(hkpWorld*)  macOS 0x1007eb730

void FUN_1007eb730(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  long *plVar24;
  int iVar25;
  long local_58;
  int local_50;
  uint local_4c;
  long local_48;
  int local_40;
  uint local_3c;
  int local_34;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar8 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar8 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar8 = "TtEndOfStepCbs";
    uVar3 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar8 + 2;
  }
  iVar14 = *(int *)(param_1 + 0x48);
  iVar13 = 0;
  if (iVar14 != 0) {
    iVar13 = *(int *)(param_1 + 0x38);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
    if (iVar13 == 0) {
      local_48 = 0;
      local_40 = 0;
      local_3c = 0x80000000;
    }
    else {
      local_34 = iVar13 << 5;
      local_48 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_34);
      local_3c = 0x80000000;
      if (0x3e < local_34 + 0x1fU) {
        local_3c = (int)(((uint)(local_34 >> 0x1f) >> 0x1b) + local_34) >> 5;
      }
      local_40 = iVar13;
      if (0 < iVar13) {
        lVar23 = 0;
        iVar21 = 0;
        do {
          lVar6 = *(long *)(param_1 + 0x30);
          iVar25 = *(int *)(param_1 + 0x48);
          lVar18 = lVar23 * 0x20;
          if (0 < iVar25) {
            lVar9 = *(long *)(param_1 + 0x40);
            piVar15 = (int *)(lVar9 + 0x10);
            iVar16 = 0;
            do {
              if (((*(long *)(lVar6 + lVar18) == *(long *)(piVar15 + -4)) &&
                  (*(long *)(lVar6 + 8 + lVar18) == *(long *)(piVar15 + -2))) &&
                 (*(int *)(lVar6 + 0x10 + lVar18) == *piVar15)) {
                if (iVar16 != -1) {
                  iVar25 = iVar25 + -1;
                  *(int *)(param_1 + 0x48) = iVar25;
                  if (iVar25 != iVar16) {
                    lVar6 = (long)iVar25;
                    *(undefined8 *)(piVar15 + -4) = *(undefined8 *)(lVar9 + lVar6 * 0x18);
                    *(undefined8 *)(piVar15 + -2) = *(undefined8 *)(lVar9 + 8 + lVar6 * 0x18);
                    *(undefined8 *)piVar15 = *(undefined8 *)(lVar9 + 0x10 + lVar6 * 0x18);
                  }
                  goto LAB_1007eb8d7;
                }
                break;
              }
              piVar15 = piVar15 + 6;
              iVar16 = iVar16 + 1;
            } while (iVar16 < iVar25);
          }
          lVar9 = (long)iVar21 * 0x20;
          *(undefined4 *)(local_48 + 0x18 + lVar9) = *(undefined4 *)(lVar6 + 0x18 + lVar18);
          *(undefined8 *)(local_48 + 0x10 + lVar9) = *(undefined8 *)(lVar6 + 0x10 + lVar18);
          uVar3 = *(undefined8 *)(lVar6 + lVar18);
          *(undefined8 *)(local_48 + 8 + lVar9) = *(undefined8 *)(lVar6 + 8 + lVar18);
          *(undefined8 *)(local_48 + lVar9) = uVar3;
          iVar21 = iVar21 + 1;
LAB_1007eb8d7:
          lVar23 = lVar23 + 1;
        } while ((int)lVar23 != iVar13);
      }
    }
    iVar13 = (*(int *)(param_1 + 0x48) - iVar14) + iVar13;
    uVar11 = local_3c;
    if ((int)(local_3c & 0x3fffffff) < iVar13) {
      iVar14 = (local_3c & 0x3fffffff) * 2;
      if (iVar14 < iVar13) {
        iVar14 = iVar13;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_48,iVar14,0x20);
      uVar11 = local_3c;
    }
    lVar23 = *(long *)(param_1 + 0x30);
    *(long *)(param_1 + 0x30) = local_48;
    *(int *)(param_1 + 0x38) = iVar13;
    local_3c = *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x3c) = uVar11;
    local_40 = 0;
    if (-1 < (int)local_3c) {
      local_48 = lVar23;
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar23,local_3c << 5);
    }
    local_48 = 0;
    local_3c = 0x80000000;
    iVar13 = *(int *)(param_1 + 0x48);
  }
  if (iVar13 != 0) {
    iVar14 = *(int *)(param_1 + 0x28);
    local_48 = 0;
    local_40 = 0;
    local_3c = 0x80000000;
    if (iVar14 == 0) {
      local_48 = 0;
      local_40 = 0;
      local_3c = 0x80000000;
    }
    else {
      local_34 = iVar14 * 0x18;
      local_48 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_34);
      local_3c = 0x80000000;
      if (0x2e < local_34 + 0x17U) {
        local_3c = local_34 / 0x18;
      }
      local_40 = iVar14;
      if (0 < iVar14) {
        lVar23 = 0;
        iVar21 = 0;
        do {
          lVar6 = *(long *)(param_1 + 0x20);
          iVar25 = *(int *)(param_1 + 0x48);
          if (0 < iVar25) {
            lVar18 = *(long *)(param_1 + 0x40);
            piVar15 = (int *)(lVar18 + 0x10);
            iVar16 = 0;
            do {
              if (((*(long *)(lVar6 + lVar23 * 0x18) == *(long *)(piVar15 + -4)) &&
                  (*(long *)(lVar6 + 8 + lVar23 * 0x18) == *(long *)(piVar15 + -2))) &&
                 (*(int *)(lVar6 + 0x10 + lVar23 * 0x18) == *piVar15)) {
                if (iVar16 != -1) {
                  iVar25 = iVar25 + -1;
                  *(int *)(param_1 + 0x48) = iVar25;
                  if (iVar25 != iVar16) {
                    lVar6 = (long)iVar25;
                    *(undefined8 *)(piVar15 + -4) = *(undefined8 *)(lVar18 + lVar6 * 0x18);
                    *(undefined8 *)(piVar15 + -2) = *(undefined8 *)(lVar18 + 8 + lVar6 * 0x18);
                    *(undefined8 *)piVar15 = *(undefined8 *)(lVar18 + 0x10 + lVar6 * 0x18);
                  }
                  goto LAB_1007ebadb;
                }
                break;
              }
              piVar15 = piVar15 + 6;
              iVar16 = iVar16 + 1;
            } while (iVar16 < iVar25);
          }
          lVar18 = (long)iVar21;
          *(undefined8 *)(local_48 + 0x10 + lVar18 * 0x18) =
               *(undefined8 *)(lVar6 + 0x10 + lVar23 * 0x18);
          *(undefined8 *)(local_48 + 8 + lVar18 * 0x18) = *(undefined8 *)(lVar6 + 8 + lVar23 * 0x18)
          ;
          *(undefined8 *)(local_48 + lVar18 * 0x18) = *(undefined8 *)(lVar6 + lVar23 * 0x18);
          iVar21 = iVar21 + 1;
LAB_1007ebadb:
          lVar23 = lVar23 + 1;
        } while ((int)lVar23 != iVar14);
      }
    }
    iVar14 = (*(int *)(param_1 + 0x48) - iVar13) + iVar14;
    uVar11 = local_3c;
    if ((int)(local_3c & 0x3fffffff) < iVar14) {
      iVar13 = (local_3c & 0x3fffffff) * 2;
      if (iVar13 < iVar14) {
        iVar13 = iVar14;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_48,iVar13,0x18);
      uVar11 = local_3c;
    }
    lVar23 = *(long *)(param_1 + 0x20);
    *(long *)(param_1 + 0x20) = local_48;
    *(int *)(param_1 + 0x28) = iVar14;
    local_3c = *(uint *)(param_1 + 0x2c);
    *(uint *)(param_1 + 0x2c) = uVar11;
    local_40 = 0;
    if (-1 < (int)local_3c) {
      local_48 = lVar23;
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar23,(local_3c & 0x3fffffff) * 0x18);
    }
    local_48 = 0;
    local_3c = 0x80000000;
  }
  plVar1 = (long *)(param_1 + 0x20);
  iVar14 = *(int *)(param_1 + 0x38);
  if (*(char *)(param_1 + 0x1c) == '\0') {
    iVar21 = *(int *)(param_1 + 0x28);
    iVar13 = iVar21 + iVar14;
    uVar11 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
    iVar16 = iVar14;
    iVar25 = iVar21;
    if ((int)uVar11 < iVar13) {
      iVar25 = uVar11 * 2;
      if (iVar25 < iVar13) {
        iVar25 = iVar13;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar25,0x18);
      iVar25 = *(int *)(param_1 + 0x28);
      iVar16 = *(int *)(param_1 + 0x38);
    }
    *(int *)(param_1 + 0x28) = iVar25 + iVar14;
    if (0 < iVar16) {
      puVar8 = (undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar21 * 0x18);
      iVar14 = 0;
      lVar23 = 0;
      do {
        lVar6 = *(long *)(param_1 + 0x30);
        puVar8[2] = *(undefined8 *)(lVar6 + 0x10 + lVar23);
        uVar3 = *(undefined8 *)(lVar6 + lVar23);
        puVar8[1] = *(undefined8 *)(lVar6 + 8 + lVar23);
        *puVar8 = uVar3;
        lVar23 = lVar23 + 0x20;
        puVar8 = puVar8 + 3;
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(param_1 + 0x38));
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    if (1 < iVar14) {
      hkAlgorithm::
      quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>
                (*(undefined8 *)(param_1 + 0x30),0,iVar14 + -1);
      iVar14 = *(int *)(param_1 + 0x38);
    }
    if (iVar14 != 0) {
      plVar17 = *(long **)(param_1 + 0x30);
      iVar13 = *(int *)(param_1 + 0x28);
      iVar21 = 0;
      iVar25 = iVar13 + iVar14;
      plVar7 = (long *)0x0;
      if (iVar25 != 0) {
        local_48 = CONCAT44(local_48._4_4_,iVar25 * 0x18);
        plVar7 = (long *)(**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_48);
        iVar21 = (int)local_48 / 0x18;
        iVar13 = *(int *)(param_1 + 0x28);
      }
      plVar24 = plVar17 + (long)iVar14 * 4;
      iVar16 = -0x80000000;
      if (iVar21 != 0) {
        iVar16 = iVar21;
      }
      plVar12 = (long *)*plVar1;
      plVar2 = plVar12 + (long)iVar13 * 3;
      plVar10 = plVar7;
      if ((0 < iVar14) && (0 < iVar13)) {
        plVar19 = plVar7;
        do {
          plVar10 = plVar19;
          while (CONCAT44(*(undefined4 *)(*(long *)(*plVar17 + 0x98) + 0x134),
                          *(undefined4 *)(*(long *)(*plVar17 + 0xa0) + 0x134)) <
                 CONCAT44(*(undefined4 *)(*(long *)(*plVar12 + 0x98) + 0x134),
                          *(undefined4 *)(*(long *)(*plVar12 + 0xa0) + 0x134))) {
            plVar10[2] = plVar17[2];
            lVar23 = *plVar17;
            plVar10[1] = plVar17[1];
            *plVar10 = lVar23;
            plVar17 = plVar17 + 4;
            plVar10 = plVar10 + 3;
            if (plVar24 <= plVar17) goto LAB_1007ebdc2;
          }
          plVar10[2] = plVar12[2];
          lVar23 = *plVar12;
          plVar10[1] = plVar12[1];
          *plVar10 = lVar23;
          plVar12 = plVar12 + 3;
        } while ((plVar17 < plVar24) && (plVar19 = plVar10 + 3, plVar12 < plVar2));
        plVar10 = plVar10 + 3;
      }
LAB_1007ebdc2:
      if (plVar17 < plVar24) {
        uVar22 = ~(ulong)plVar17;
        plVar19 = plVar10;
        do {
          plVar19[2] = plVar17[2];
          lVar23 = *plVar17;
          plVar19[1] = plVar17[1];
          *plVar19 = lVar23;
          plVar17 = plVar17 + 4;
          plVar19 = plVar19 + 3;
        } while (plVar17 < plVar24);
        plVar10 = plVar10 + (uVar22 + (long)plVar24 >> 5) * 3 + 3;
      }
      for (; plVar12 < plVar2; plVar12 = plVar12 + 3) {
        plVar10[2] = plVar12[2];
        lVar23 = *plVar12;
        plVar10[1] = plVar12[1];
        *plVar10 = lVar23;
        plVar10 = plVar10 + 3;
      }
      uVar3 = *(undefined8 *)(param_1 + 0x20);
      *(long **)(param_1 + 0x20) = plVar7;
      *(int *)(param_1 + 0x28) = iVar25;
      uVar11 = *(uint *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar16;
      *(undefined4 *)(param_1 + 0x38) = 0;
      if (-1 < (int)uVar11) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,uVar3,(uVar11 & 0x3fffffff) * 0x18);
      }
    }
  }
  iVar14 = *(int *)(param_1 + 0x28);
  if (0 < iVar14) {
    lVar23 = 0;
    bVar4 = false;
    do {
      lVar6 = *plVar1;
      plVar17 = *(long **)(lVar6 + lVar23 * 0x18);
      lVar18 = (**(code **)(*plVar17 + 0x90))();
      iVar13 = *(int *)(lVar6 + 0x10 + lVar23 * 0x18);
      if (iVar13 == 1) {
        plVar7 = (long *)(lVar18 + 0x30);
LAB_1007ebee8:
        lVar9 = *plVar7;
        if (lVar9 == 0) goto LAB_1007ebf30;
        plVar7 = (long *)(lVar6 + 8 + lVar23 * 0x18);
        if (*(ushort *)(lVar9 + 0x298) != 0) {
          lVar20 = 0;
          do {
            if (*(long *)(*(long *)(lVar9 + 0x290) + lVar20 * 8) == *plVar7) {
              if ((int)lVar20 != -1) goto LAB_1007ebf30;
              break;
            }
            lVar20 = lVar20 + 1;
          } while ((int)lVar20 < (int)(uint)*(ushort *)(lVar9 + 0x298));
        }
        *plVar7 = 0;
        bVar4 = true;
      }
      else {
        if (iVar13 == 0) {
          plVar7 = (long *)(lVar18 + 0x28);
          goto LAB_1007ebee8;
        }
LAB_1007ebf30:
        lVar18 = FUN_1007b9b20(lVar18);
        if ((*(byte *)(lVar18 + 0x32) & 4) != 0) {
          FUN_1007ec140(plVar17,*(undefined8 *)(lVar6 + 8 + lVar23 * 0x18),
                        *(undefined4 *)(lVar6 + 0x10 + lVar23 * 0x18));
        }
      }
      lVar23 = lVar23 + 1;
    } while ((int)lVar23 != iVar14);
    if (bVar4) {
      iVar14 = *(int *)(param_1 + 0x28);
      local_58 = 0;
      local_50 = 0;
      local_4c = 0x80000000;
      if (iVar14 == 0) {
        local_58 = 0;
        local_4c = 0x80000000;
        iVar13 = 0;
      }
      else {
        local_48 = CONCAT44(local_48._4_4_,iVar14 * 0x18);
        local_58 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_48);
        local_4c = 0x80000000;
        if (0x2e < (int)local_48 + 0x17U) {
          local_4c = (int)local_48 / 0x18;
        }
        if (iVar14 < 1) {
          iVar13 = 0;
        }
        else {
          lVar23 = 0;
          iVar13 = 0;
          iVar21 = iVar14;
          do {
            lVar6 = *plVar1;
            if (*(long *)(lVar6 + 8 + lVar23) != 0) {
              lVar18 = (long)iVar13;
              iVar13 = iVar13 + 1;
              *(undefined8 *)(local_58 + 0x10 + lVar18 * 0x18) =
                   *(undefined8 *)(lVar6 + 0x10 + lVar23);
              uVar3 = *(undefined8 *)(lVar6 + lVar23);
              *(undefined8 *)(local_58 + 8 + lVar18 * 0x18) = *(undefined8 *)(lVar6 + 8 + lVar23);
              *(undefined8 *)(local_58 + lVar18 * 0x18) = uVar3;
            }
            lVar23 = lVar23 + 0x18;
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
        }
      }
      uVar11 = local_4c;
      if ((int)(local_4c & 0x3fffffff) < iVar13) {
        iVar21 = (local_4c & 0x3fffffff) * 2;
        if (iVar21 < iVar13) {
          iVar21 = iVar13;
        }
        local_50 = iVar14;
        FUN_1007fb270(&DAT_103b87f60,&local_58,iVar21,0x18);
        uVar11 = local_4c;
      }
      lVar23 = *(long *)(param_1 + 0x20);
      *(long *)(param_1 + 0x20) = local_58;
      *(int *)(param_1 + 0x28) = iVar13;
      local_4c = *(uint *)(param_1 + 0x2c);
      *(uint *)(param_1 + 0x2c) = uVar11;
      local_50 = 0;
      if (-1 < (int)local_4c) {
        local_58 = lVar23;
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar23,(local_4c & 0x3fffffff) * 0x18);
      }
      local_58 = 0;
      local_4c = 0x80000000;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar8 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar8 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar8 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar8 + 2;
  }
  return;
}


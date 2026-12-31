// hkpCharacterProxy::updateManifold(hkpAllCdPointCollector const&, hkpAllCdPointCollector const&, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&, hkArray<hkpRigidBody*, hkContainerHeapAllocator>&, hkArray<hkpPhantom*, hkContainerHeapAllocator>&, hkBool)  macOS 0x100822450

void FUN_100822450(long param_1,long param_2,long param_3,long *param_4,long *param_5,long *param_6,
                  char param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  void *pvVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float local_38;
  
  if (param_7 == '\0') {
    if (0 < (int)param_5[1]) {
      lVar25 = 0;
      do {
        FUN_1007c2e30(*(undefined8 *)(*param_5 + lVar25 * 8),param_1 + 0x10);
        lVar25 = lVar25 + 1;
      } while ((int)lVar25 < (int)param_5[1]);
    }
    if (0 < (int)param_6[1]) {
      lVar25 = 0;
      do {
        FUN_1007e0b30(*(undefined8 *)(*param_6 + lVar25 * 8),param_1 + 0x18);
        lVar25 = lVar25 + 1;
      } while ((int)lVar25 < (int)param_6[1]);
    }
    *(undefined4 *)(param_5 + 1) = 0;
    *(undefined4 *)(param_6 + 1) = 0;
  }
  local_38 = 3.40282e+38;
  uVar21 = *(uint *)(param_2 + 0x18);
  lVar25 = 0;
  if ((long)(int)uVar21 != 0) {
    pvVar16 = _pthread_getspecific(DAT_103b88b88);
    uVar27 = uVar21 * 0x40 + 0x7f & 0xffffff80;
    if (*(int *)((long)pvVar16 + 0x10) < (int)uVar27) {
LAB_10082256e:
      lVar25 = FUN_1008137f0(pvVar16);
    }
    else {
      lVar25 = *(long *)((long)pvVar16 + 0x18);
      uVar20 = (int)uVar27 + lVar25;
      if (*(ulong *)((long)pvVar16 + 0x20) < uVar20) goto LAB_10082256e;
      *(ulong *)((long)pvVar16 + 0x18) = uVar20;
    }
    local_38 = 3.40282e+38;
    if (0 < (int)uVar21) {
      lVar17 = 0;
      fVar31 = local_38;
      uVar27 = uVar21;
      do {
        lVar22 = *(long *)(param_2 + 0x10);
        uVar5 = ((undefined8 *)(lVar22 + lVar17))[1];
        *(undefined8 *)(lVar25 + lVar17) = *(undefined8 *)(lVar22 + lVar17);
        ((undefined8 *)(lVar25 + lVar17))[1] = uVar5;
        puVar1 = (undefined8 *)(lVar22 + 0x10 + lVar17);
        uVar5 = puVar1[1];
        puVar2 = (undefined8 *)(lVar25 + 0x10 + lVar17);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        *(undefined4 *)(lVar25 + 0x38 + lVar17) = *(undefined4 *)(lVar22 + 0x38 + lVar17);
        *(undefined8 *)(lVar25 + 0x30 + lVar17) = *(undefined8 *)(lVar22 + 0x30 + lVar17);
        uVar5 = *(undefined8 *)(lVar22 + 0x20 + lVar17);
        *(undefined8 *)(lVar25 + 0x28 + lVar17) = *(undefined8 *)(lVar22 + 0x28 + lVar17);
        *(undefined8 *)(lVar25 + 0x20 + lVar17) = uVar5;
        local_38 = *(float *)(lVar25 + 0x1c + lVar17);
        if (fVar31 <= local_38) {
          local_38 = fVar31;
        }
        lVar17 = lVar17 + 0x40;
        uVar27 = uVar27 - 1;
        fVar31 = local_38;
      } while (uVar27 != 0);
    }
  }
  uVar18 = (ulong)*(uint *)(param_4 + 1);
  uVar20 = (ulong)uVar21;
  if (0 < (int)*(uint *)(param_4 + 1)) {
    uVar20 = (long)(int)uVar21;
    do {
      uVar18 = (ulong)((int)uVar18 + -1);
      if ((int)uVar20 < 1) goto LAB_100822fe0;
      while( true ) {
        lVar17 = *param_4;
        lVar19 = uVar18 * 0x40;
        puVar1 = (undefined8 *)(lVar17 + lVar19);
        iVar15 = -1;
        iVar29 = 0;
        fVar31 = 1.1;
        lVar22 = lVar25;
        do {
          fVar32 = (float)FUN_100823410(param_1,lVar22,puVar1);
          if (fVar32 < fVar31) {
            iVar15 = iVar29;
            fVar31 = fVar32;
          }
          iVar29 = iVar29 + 1;
          lVar22 = lVar22 + 0x40;
        } while ((int)uVar20 != iVar29);
        iVar29 = (int)uVar18;
        if (-1 < iVar15) break;
        uVar23 = (ulong)*(int *)(param_1 + 0xd0);
        if (0 < (long)uVar23) {
          lVar17 = uVar23 * 8;
          do {
            lVar17 = lVar17 + -8;
            plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar17);
            (**(code **)(*plVar6 + 0x20))(plVar6,param_1,puVar1);
            uVar27 = (int)uVar23 - 1;
            uVar23 = (ulong)uVar27;
          } while (0 < (int)uVar27);
        }
        iVar15 = (int)param_4[1] + -1;
        *(int *)(param_4 + 1) = iVar15;
        if (iVar15 != iVar29) {
          lVar17 = *param_4;
          lVar22 = (long)iVar15 * 0x40;
          uVar5 = ((undefined8 *)(lVar17 + lVar22))[1];
          *(undefined8 *)(lVar17 + lVar19) = *(undefined8 *)(lVar17 + lVar22);
          ((undefined8 *)(lVar17 + lVar19))[1] = uVar5;
          puVar3 = (undefined4 *)(lVar17 + 0x10 + lVar22);
          uVar7 = puVar3[1];
          uVar8 = puVar3[2];
          uVar9 = puVar3[3];
          puVar4 = (undefined4 *)(lVar17 + 0x10 + lVar19);
          *puVar4 = *puVar3;
          puVar4[1] = uVar7;
          puVar4[2] = uVar8;
          puVar4[3] = uVar9;
          *(undefined8 *)(lVar17 + 0x20 + lVar19) = *(undefined8 *)(lVar17 + 0x20 + lVar22);
          *(undefined8 *)(lVar17 + 0x28 + lVar19) = *(undefined8 *)(lVar17 + 0x28 + lVar22);
          *(undefined8 *)(lVar17 + 0x30 + lVar19) = *(undefined8 *)(lVar17 + 0x30 + lVar22);
          *(undefined8 *)(lVar17 + 0x38 + lVar19) = *(undefined8 *)(lVar17 + 0x38 + lVar22);
        }
        uVar18 = uVar18 - 1;
        if (iVar29 < 1) goto LAB_1008228e4;
      }
      lVar22 = (long)iVar15 * 0x40;
      puVar2 = (undefined8 *)(lVar25 + lVar22);
      if ((*(long *)(lVar25 + 0x30 + lVar22) != *(long *)(lVar17 + 0x30 + lVar19)) &&
         (uVar23 = (ulong)*(int *)(param_1 + 0xd0), 0 < (long)uVar23)) {
        lVar24 = uVar23 * 8;
        do {
          lVar24 = lVar24 + -8;
          plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar24);
          (**(code **)(*plVar6 + 0x20))(plVar6,param_1,puVar1);
          uVar27 = (int)uVar23 - 1;
          uVar23 = (ulong)uVar27;
        } while (0 < (int)uVar27);
        uVar23 = (ulong)*(int *)(param_1 + 0xd0);
        if (0 < (long)uVar23) {
          lVar24 = uVar23 * 8;
          do {
            lVar24 = lVar24 + -8;
            plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar24);
            (**(code **)(*plVar6 + 0x18))(plVar6,param_1,puVar2);
            uVar27 = (int)uVar23 - 1;
            uVar23 = (ulong)uVar27;
          } while (0 < (int)uVar27);
        }
      }
      uVar5 = puVar2[1];
      *puVar1 = *puVar2;
      puVar1[1] = uVar5;
      puVar3 = (undefined4 *)(lVar25 + 0x10 + lVar22);
      uVar7 = puVar3[1];
      uVar8 = puVar3[2];
      uVar9 = puVar3[3];
      puVar4 = (undefined4 *)(lVar17 + 0x10 + lVar19);
      *puVar4 = *puVar3;
      puVar4[1] = uVar7;
      puVar4[2] = uVar8;
      puVar4[3] = uVar9;
      *(undefined4 *)(lVar17 + 0x38 + lVar19) = *(undefined4 *)(lVar25 + 0x38 + lVar22);
      *(undefined8 *)(lVar17 + 0x30 + lVar19) = *(undefined8 *)(lVar25 + 0x30 + lVar22);
      uVar5 = *(undefined8 *)(lVar25 + 0x20 + lVar22);
      *(undefined8 *)(lVar17 + 0x28 + lVar19) = *(undefined8 *)(lVar25 + 0x28 + lVar22);
      *(undefined8 *)(lVar17 + 0x20 + lVar19) = uVar5;
      uVar20 = uVar20 - 1;
      if ((int)uVar20 != iVar15) {
        puVar3 = (undefined4 *)(lVar25 + 0x10 + lVar22);
        lVar17 = uVar20 * 0x40;
        uVar5 = ((undefined8 *)(lVar25 + lVar17))[1];
        *puVar2 = *(undefined8 *)(lVar25 + lVar17);
        puVar2[1] = uVar5;
        puVar4 = (undefined4 *)(lVar25 + 0x10 + lVar17);
        uVar7 = puVar4[1];
        uVar8 = puVar4[2];
        uVar9 = puVar4[3];
        *puVar3 = *puVar4;
        puVar3[1] = uVar7;
        puVar3[2] = uVar8;
        puVar3[3] = uVar9;
        *(undefined8 *)(lVar25 + 0x20 + lVar22) = *(undefined8 *)(lVar25 + 0x20 + lVar17);
        *(undefined8 *)(lVar25 + 0x28 + lVar22) = *(undefined8 *)(lVar25 + 0x28 + lVar17);
        *(undefined8 *)(lVar25 + 0x30 + lVar22) = *(undefined8 *)(lVar25 + 0x30 + lVar17);
        *(undefined8 *)(lVar25 + 0x38 + lVar22) = *(undefined8 *)(lVar25 + 0x38 + lVar17);
      }
    } while (0 < iVar29);
  }
LAB_1008228e4:
  if (0 < (int)uVar20) {
    lVar17 = 0;
    do {
      lVar22 = lVar17 * 0x40;
      fVar31 = *(float *)(lVar25 + 0x1c + lVar22);
      if ((fVar31 == local_38) && (!NAN(fVar31) && !NAN(local_38))) {
        puVar1 = (undefined8 *)(lVar25 + lVar22);
        uVar27 = *(uint *)(param_4 + 1);
        if (0 < (int)uVar27) {
          lVar19 = *param_4;
          uVar30 = 0xffffffff;
          uVar28 = 0;
          fVar31 = 0.1;
          lVar24 = lVar19;
          do {
            fVar32 = (float)FUN_100823410(param_1,puVar1,lVar24);
            if (fVar31 <= fVar32) {
            }
            else {
              fVar31 = fVar32;
              uVar30 = uVar28;
            }
            uVar28 = uVar28 + 1;
            lVar24 = lVar24 + 0x40;
          } while (uVar27 != uVar28);
          if (-1 < (int)uVar30) {
            lVar24 = (long)(int)uVar30 * 0x40;
            puVar2 = (undefined8 *)(lVar19 + lVar24);
            if ((*(long *)(lVar25 + 0x30 + lVar22) != *(long *)(lVar19 + 0x30 + lVar24)) &&
               (uVar18 = (ulong)*(int *)(param_1 + 0xd0), 0 < (long)uVar18)) {
              lVar26 = uVar18 * 8;
              do {
                lVar26 = lVar26 + -8;
                plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar26);
                (**(code **)(*plVar6 + 0x20))(plVar6,param_1,puVar2);
                uVar27 = (int)uVar18 - 1;
                uVar18 = (ulong)uVar27;
              } while (0 < (int)uVar27);
              uVar18 = (ulong)*(int *)(param_1 + 0xd0);
              if (0 < (long)uVar18) {
                lVar26 = uVar18 * 8;
                do {
                  lVar26 = lVar26 + -8;
                  plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar26);
                  (**(code **)(*plVar6 + 0x18))(plVar6,param_1,puVar1);
                  uVar27 = (int)uVar18 - 1;
                  uVar18 = (ulong)uVar27;
                } while (0 < (int)uVar27);
              }
            }
            uVar5 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar3 = (undefined4 *)(lVar25 + 0x10 + lVar22);
            uVar7 = puVar3[1];
            uVar8 = puVar3[2];
            uVar9 = puVar3[3];
            puVar4 = (undefined4 *)(lVar19 + 0x10 + lVar24);
            *puVar4 = *puVar3;
            puVar4[1] = uVar7;
            puVar4[2] = uVar8;
            puVar4[3] = uVar9;
            *(undefined4 *)(lVar19 + 0x38 + lVar24) = *(undefined4 *)(lVar25 + 0x38 + lVar22);
            *(undefined8 *)(lVar19 + 0x30 + lVar24) = *(undefined8 *)(lVar25 + 0x30 + lVar22);
            uVar5 = *(undefined8 *)(lVar25 + 0x20 + lVar22);
            *(undefined8 *)(lVar19 + 0x28 + lVar24) = *(undefined8 *)(lVar25 + 0x28 + lVar22);
            *(undefined8 *)(lVar19 + 0x20 + lVar24) = uVar5;
            goto LAB_100822b41;
          }
        }
        if (uVar27 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_4,0x40);
          uVar27 = *(uint *)(param_4 + 1);
        }
        lVar22 = *param_4;
        lVar19 = (long)(int)uVar27 * 0x40;
        uVar7 = *(undefined4 *)puVar1;
        uVar8 = *(undefined4 *)((long)puVar1 + 4);
        uVar9 = *(undefined4 *)(puVar1 + 1);
        uVar10 = *(undefined4 *)((long)puVar1 + 0xc);
        uVar5 = puVar1[2];
        uVar11 = puVar1[3];
        uVar12 = puVar1[4];
        uVar13 = puVar1[5];
        uVar14 = puVar1[7];
        puVar2 = (undefined8 *)(lVar22 + 0x30 + lVar19);
        *puVar2 = puVar1[6];
        puVar2[1] = uVar14;
        puVar2 = (undefined8 *)(lVar22 + 0x20 + lVar19);
        *puVar2 = uVar12;
        puVar2[1] = uVar13;
        puVar2 = (undefined8 *)(lVar22 + 0x10 + lVar19);
        *puVar2 = uVar5;
        puVar2[1] = uVar11;
        puVar3 = (undefined4 *)(lVar22 + lVar19);
        *puVar3 = uVar7;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
        uVar18 = (ulong)*(int *)(param_1 + 0xd0);
        if (0 < (long)uVar18) {
          lVar22 = uVar18 * 8;
          do {
            lVar22 = lVar22 + -8;
            plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar22);
            (**(code **)(*plVar6 + 0x18))(plVar6,param_1,puVar1);
            uVar27 = (int)uVar18 - 1;
            uVar18 = (ulong)uVar27;
          } while (0 < (int)uVar27);
        }
      }
LAB_100822b41:
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 != (int)uVar20);
  }
  if (0 < *(int *)(param_3 + 0x18)) {
    puVar3 = *(undefined4 **)(param_3 + 0x10);
    uVar27 = *(uint *)(param_4 + 1);
    if (0 < (int)uVar27) {
      lVar17 = *param_4;
      fVar31 = 0.1;
      uVar30 = 0xffffffff;
      uVar28 = 0;
      do {
        fVar32 = (float)FUN_100823410(param_1,puVar3,lVar17);
        if (fVar32 < fVar31) {
          fVar31 = fVar32;
          uVar30 = uVar28;
        }
        uVar28 = uVar28 + 1;
        lVar17 = lVar17 + 0x40;
      } while (uVar27 != uVar28);
      if (uVar30 != 0xffffffff) goto LAB_100822c81;
    }
    if (uVar27 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_4,0x40);
      uVar27 = *(uint *)(param_4 + 1);
    }
    lVar17 = *param_4;
    lVar22 = (long)(int)uVar27 * 0x40;
    uVar7 = *puVar3;
    uVar8 = puVar3[1];
    uVar9 = puVar3[2];
    uVar10 = puVar3[3];
    uVar5 = *(undefined8 *)(puVar3 + 4);
    uVar11 = *(undefined8 *)(puVar3 + 6);
    uVar12 = *(undefined8 *)(puVar3 + 8);
    uVar13 = *(undefined8 *)(puVar3 + 10);
    uVar14 = *(undefined8 *)(puVar3 + 0xe);
    puVar1 = (undefined8 *)(lVar17 + 0x30 + lVar22);
    *puVar1 = *(undefined8 *)(puVar3 + 0xc);
    puVar1[1] = uVar14;
    puVar1 = (undefined8 *)(lVar17 + 0x20 + lVar22);
    *puVar1 = uVar12;
    puVar1[1] = uVar13;
    puVar1 = (undefined8 *)(lVar17 + 0x10 + lVar22);
    *puVar1 = uVar5;
    puVar1[1] = uVar11;
    puVar4 = (undefined4 *)(lVar17 + lVar22);
    *puVar4 = uVar7;
    puVar4[1] = uVar8;
    puVar4[2] = uVar9;
    puVar4[3] = uVar10;
    *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    uVar20 = (ulong)*(int *)(param_1 + 0xd0);
    if (0 < (long)uVar20) {
      lVar17 = uVar20 * 8;
      do {
        lVar17 = lVar17 + -8;
        plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar17);
        (**(code **)(*plVar6 + 0x18))(plVar6,param_1,puVar3);
        uVar27 = (int)uVar20 - 1;
        uVar20 = (ulong)uVar27;
      } while (0 < (int)uVar27);
    }
  }
LAB_100822c81:
  iVar15 = (int)param_4[1];
  if (0 < iVar15 + -1) {
    lVar17 = (long)(iVar15 + -2);
    uVar20 = (ulong)(iVar15 + -1);
    do {
      iVar29 = iVar15 + -2;
      iVar15 = (int)uVar20;
      if (-1 < iVar29) {
        lVar19 = uVar20 * 0x40;
        lVar24 = lVar17 * 0x40 + *param_4;
        lVar22 = *param_4 + lVar19;
        uVar18 = uVar20 & 0xffffffff;
LAB_100822cd0:
        fVar31 = (float)FUN_100823410(param_1,lVar22,lVar24);
        if (0.1 <= fVar31) goto code_r0x000100822ceb;
        uVar18 = (ulong)*(int *)(param_1 + 0xd0);
        if (0 < (long)uVar18) {
          lVar24 = uVar18 * 8;
          do {
            lVar24 = lVar24 + -8;
            plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar24);
            (**(code **)(*plVar6 + 0x20))(plVar6,param_1,lVar22);
            uVar27 = (int)uVar18 - 1;
            uVar18 = (ulong)uVar27;
          } while (0 < (int)uVar27);
        }
        iVar29 = (int)param_4[1] + -1;
        *(int *)(param_4 + 1) = iVar29;
        if (iVar29 != iVar15) {
          lVar22 = *param_4;
          lVar24 = (long)iVar29 * 0x40;
          uVar5 = ((undefined8 *)(lVar22 + lVar24))[1];
          *(undefined8 *)(lVar22 + lVar19) = *(undefined8 *)(lVar22 + lVar24);
          ((undefined8 *)(lVar22 + lVar19))[1] = uVar5;
          puVar3 = (undefined4 *)(lVar22 + 0x10 + lVar24);
          uVar7 = puVar3[1];
          uVar8 = puVar3[2];
          uVar9 = puVar3[3];
          puVar4 = (undefined4 *)(lVar22 + 0x10 + lVar19);
          *puVar4 = *puVar3;
          puVar4[1] = uVar7;
          puVar4[2] = uVar8;
          puVar4[3] = uVar9;
          *(undefined8 *)(lVar22 + 0x20 + lVar19) = *(undefined8 *)(lVar22 + 0x20 + lVar24);
          *(undefined8 *)(lVar22 + 0x28 + lVar19) = *(undefined8 *)(lVar22 + 0x28 + lVar24);
          *(undefined8 *)(lVar22 + 0x30 + lVar19) = *(undefined8 *)(lVar22 + 0x30 + lVar24);
          *(undefined8 *)(lVar22 + 0x38 + lVar19) = *(undefined8 *)(lVar22 + 0x38 + lVar24);
        }
      }
LAB_100822da1:
      uVar20 = uVar20 - 1;
      lVar17 = lVar17 + -1;
    } while (0 < (int)uVar20);
  }
  if ((param_7 == '\0') && (0 < (int)param_4[1])) {
    lVar17 = 0;
    do {
      lVar22 = *(long *)(*param_4 + 0x30 + lVar17 * 0x40);
      if (*(char *)(lVar22 + 0x28) == '\x02') {
        lVar22 = *(char *)(lVar22 + 0x20) + lVar22;
        if (lVar22 != 0) {
          uVar27 = *(uint *)(param_6 + 1);
          if (0 < (int)uVar27) {
            lVar19 = 0;
            do {
              if (*(long *)(*param_6 + lVar19 * 8) == lVar22) {
                if ((int)lVar19 != -1) goto LAB_100822f60;
                break;
              }
              lVar19 = lVar19 + 1;
            } while ((int)lVar19 < (int)uVar27);
          }
          if (uVar27 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_6,8);
            uVar27 = *(uint *)(param_6 + 1);
          }
          *(long *)(*param_6 + (long)(int)uVar27 * 8) = lVar22;
          *(int *)(param_6 + 1) = (int)param_6[1] + 1;
          FUN_1007e0ad0(lVar22,param_1 + 0x18);
        }
      }
      else if ((*(char *)(lVar22 + 0x28) == '\x01') &&
              (lVar22 = *(char *)(lVar22 + 0x20) + lVar22, lVar22 != 0)) {
        uVar27 = *(uint *)(param_5 + 1);
        if (0 < (int)uVar27) {
          lVar19 = 0;
          do {
            if (*(long *)(*param_5 + lVar19 * 8) == lVar22) {
              if ((int)lVar19 != -1) goto LAB_100822f60;
              break;
            }
            lVar19 = lVar19 + 1;
          } while ((int)lVar19 < (int)uVar27);
        }
        if (uVar27 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_5,8);
          uVar27 = *(uint *)(param_5 + 1);
        }
        *(long *)(*param_5 + (long)(int)uVar27 * 8) = lVar22;
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        FUN_1007c2d60(lVar22,param_1 + 0x10);
      }
LAB_100822f60:
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 < (int)param_4[1]);
  }
  pvVar16 = _pthread_getspecific(DAT_103b88b88);
  uVar21 = uVar21 * 0x40 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar16 + 0x10) < (int)uVar21) ||
      ((int)uVar21 + lVar25 != *(long *)((long)pvVar16 + 0x18))) ||
     (*(long *)((long)pvVar16 + 0x28) == lVar25)) {
    FUN_100813ba0(pvVar16,lVar25);
    return;
  }
  *(long *)((long)pvVar16 + 0x18) = lVar25;
  return;
LAB_100822fe0:
  do {
    lVar17 = uVar18 * 0x40;
    uVar23 = (ulong)*(int *)(param_1 + 0xd0);
    if (0 < (long)uVar23) {
      lVar19 = *param_4;
      lVar22 = uVar23 * 8;
      do {
        lVar22 = lVar22 + -8;
        plVar6 = *(long **)(*(long *)(param_1 + 200) + lVar22);
        (**(code **)(*plVar6 + 0x20))(plVar6,param_1,lVar19 + lVar17);
        uVar27 = (int)uVar23 - 1;
        uVar23 = (ulong)uVar27;
      } while (0 < (int)uVar27);
    }
    iVar15 = (int)param_4[1] + -1;
    *(int *)(param_4 + 1) = iVar15;
    iVar29 = (int)uVar18;
    if (iVar15 != iVar29) {
      lVar22 = *param_4;
      lVar19 = (long)iVar15 * 0x40;
      uVar5 = ((undefined8 *)(lVar22 + lVar19))[1];
      *(undefined8 *)(lVar22 + lVar17) = *(undefined8 *)(lVar22 + lVar19);
      ((undefined8 *)(lVar22 + lVar17))[1] = uVar5;
      puVar3 = (undefined4 *)(lVar22 + 0x10 + lVar19);
      uVar7 = puVar3[1];
      uVar8 = puVar3[2];
      uVar9 = puVar3[3];
      puVar4 = (undefined4 *)(lVar22 + 0x10 + lVar17);
      *puVar4 = *puVar3;
      puVar4[1] = uVar7;
      puVar4[2] = uVar8;
      puVar4[3] = uVar9;
      *(undefined8 *)(lVar22 + 0x20 + lVar17) = *(undefined8 *)(lVar22 + 0x20 + lVar19);
      *(undefined8 *)(lVar22 + 0x28 + lVar17) = *(undefined8 *)(lVar22 + 0x28 + lVar19);
      *(undefined8 *)(lVar22 + 0x30 + lVar17) = *(undefined8 *)(lVar22 + 0x30 + lVar19);
      *(undefined8 *)(lVar22 + 0x38 + lVar17) = *(undefined8 *)(lVar22 + 0x38 + lVar19);
    }
    uVar18 = uVar18 - 1;
  } while (0 < iVar29);
  goto LAB_1008228e4;
code_r0x000100822ceb:
  uVar27 = (int)uVar18 - 1;
  uVar18 = (ulong)uVar27;
  lVar24 = lVar24 + -0x40;
  if ((int)uVar27 < 1) goto LAB_100822da1;
  goto LAB_100822cd0;
}


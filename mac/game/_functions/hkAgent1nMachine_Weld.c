// _hkAgent1nMachine_Weld  macOS 0x1008be600

void FUN_1008be600(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  ushort uVar2;
  long *plVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  int iVar20;
  bool bVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  ushort *puVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  ulong local_8a8;
  int local_898;
  long *local_890;
  undefined8 local_878;
  undefined4 local_870;
  undefined8 local_868;
  long local_860;
  long local_858;
  long local_850;
  long local_848;
  long local_840;
  undefined1 local_838 [508];
  ushort auStack_63c [257];
  ushort auStack_43a [257];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar3 = (long *)param_3[0x612];
  plVar1 = plVar3 + 0x102;
  plVar19 = (long *)PTR____stack_chk_guard_100c10798;
  if (plVar1 < (long *)*plVar3) {
    lVar23 = *(long *)*param_1;
    lVar25 = 0;
    local_8a8 = 0;
    plVar19 = plVar1;
    do {
      local_890 = param_1 + 3;
      auStack_43a[lVar25 + 1] = 0xffff;
      if (plVar3 + 2 < (long *)plVar3[1]) {
        pfVar4 = (float *)*plVar19;
        bVar21 = false;
        plVar16 = plVar3 + 2;
        do {
          pfVar5 = (float *)*plVar16;
          if (pfVar4 != pfVar5) {
            fVar29 = pfVar5[6] * pfVar4[6] + pfVar5[5] * pfVar4[5] + pfVar5[4] * pfVar4[4];
            fVar30 = (fVar29 - 1.0) * *(float *)(lVar23 + 0x18);
            fVar27 = fVar30 - ((pfVar5[2] - pfVar4[2]) * pfVar5[6] +
                              (pfVar5[1] - pfVar4[1]) * pfVar5[5] + (*pfVar5 - *pfVar4) * pfVar5[4])
            ;
            fVar28 = *(float *)(lVar23 + 0x18) + 0.0;
            if (fVar27 <= fVar28) {
              if (fVar29 <= 0.9999) {
                fVar31 = pfVar4[7];
                fVar33 = pfVar5[7];
                if (pfVar5[8] != 9.18341e-41) goto LAB_1008be836;
                fVar32 = 0.0;
                if (((0.8 <= fVar29) ||
                    (0.1 <= fVar27 + (pfVar5[2] - pfVar4[2]) * pfVar4[6] +
                                     (pfVar5[1] - pfVar4[1]) * pfVar4[5] +
                                     (*pfVar5 - *pfVar4) * pfVar4[4] + fVar30)) ||
                   (-(fVar28 + fVar28) <= fVar31 + fVar33)) goto LAB_1008be844;
LAB_1008be6dd:
                bVar21 = true;
              }
              else if (pfVar5[8] != 9.18341e-41) {
                fVar31 = pfVar4[7];
                fVar33 = pfVar5[7];
LAB_1008be836:
                fVar32 = **(float **)(*local_890 + 0x70) * 0.05;
LAB_1008be844:
                if (fVar33 - fVar32 < fVar31) {
                  if (fVar31 <= fVar33 - fVar32) goto LAB_1008be6dd;
                  goto LAB_1008be945;
                }
              }
            }
          }
          plVar16 = plVar16 + 1;
        } while (plVar16 < (long *)plVar3[1]);
        if (bVar21) {
          iVar13 = (int)local_8a8;
          local_8a8 = (ulong)(iVar13 + 1);
          auStack_63c[(long)iVar13 + 2] = (ushort)lVar25;
        }
      }
      lVar15 = plVar3[lVar25 * 3 + 0x103];
      local_878 = (**(code **)(*param_2 + 0x30))(param_2,*(undefined4 *)(lVar15 + 8),local_238);
      local_860 = param_1[1];
      local_868 = *(undefined8 *)(local_860 + 0x10);
      local_870 = *(undefined4 *)(lVar15 + 8);
      uVar11 = (**(code **)(*(long *)param_1[4] + 0x28))
                         ((long *)param_1[4],*param_1,&local_878,param_1[3],param_3,0,
                          plVar3[lVar25 * 3 + 0x102]);
      auStack_43a[lVar25 + 1] = uVar11;
      if (uVar11 != 0xffff) {
        (**(code **)(*(long *)param_1[4] + 0x30))((long *)param_1[4],0xffffffff);
      }
LAB_1008be945:
      plVar16 = param_1 + 3;
      lVar25 = lVar25 + 1;
      plVar19 = plVar19 + 3;
    } while (plVar19 < (long *)*plVar3);
    local_898 = (int)local_8a8;
    if (0 < local_898) {
      lVar23 = *(long *)*plVar16;
      lVar25 = 0;
      do {
        (**(code **)(lVar23 + 0x2018 +
                    (ulong)*(byte *)(plVar3[(ulong)auStack_63c[lVar25 + 2] * 3 + 0x103] + 1) * 0x60)
        )(plVar3[(ulong)auStack_63c[lVar25 + 2] * 3 + 0x103],
          plVar3[(ulong)auStack_63c[lVar25 + 2] * 3 + 0x104],0xffff);
        lVar25 = lVar25 + 1;
      } while (local_898 != (int)lVar25);
      if (1 < local_898) {
        local_8a8 = (ulong)local_898;
        local_898 = local_898 + -1;
        while( true ) {
          pvVar14 = _pthread_getspecific(DAT_103b87b40);
          puVar18 = *(undefined8 **)((long)pvVar14 + 8);
          if (puVar18 < *(undefined8 **)((long)pvVar14 + 0x18)) {
            *puVar18 = "TtConflicts";
            uVar8 = rdtsc();
            *(int *)(puVar18 + 1) = (int)uVar8;
            *(undefined8 **)((long)pvVar14 + 8) = puVar18 + 2;
          }
          fVar27 = 2.0;
          iVar20 = 1;
          lVar25 = 1;
          iVar13 = 0;
          lVar23 = 0;
          iVar24 = local_898;
          do {
            iVar22 = (int)(lVar23 + 1);
            if (iVar22 < (int)local_8a8) {
              lVar15 = plVar3[(ulong)auStack_63c[lVar23 + 2] * 3 + 0x102];
              lVar17 = lVar25;
              iVar12 = iVar24;
              do {
                lVar6 = plVar3[(ulong)auStack_63c[lVar17 + 2] * 3 + 0x102];
                fVar28 = *(float *)(lVar6 + 0x18) * *(float *)(lVar15 + 0x18) +
                         *(float *)(lVar6 + 0x14) * *(float *)(lVar15 + 0x14) +
                         *(float *)(lVar6 + 0x10) * *(float *)(lVar15 + 0x10);
                iVar9 = (int)lVar23;
                iVar10 = (int)lVar17;
                if (fVar27 <= fVar28) {
                  fVar28 = fVar27;
                  iVar9 = iVar13;
                  iVar10 = iVar20;
                }
                iVar20 = iVar10;
                iVar13 = iVar9;
                fVar27 = fVar28;
                lVar17 = lVar17 + 1;
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
            lVar25 = lVar25 + 1;
            iVar24 = iVar24 + -1;
            lVar23 = lVar23 + 1;
          } while (iVar22 != (int)local_8a8);
          uVar11 = auStack_63c[(long)iVar13 + 2];
          uVar2 = auStack_63c[(long)iVar20 + 2];
          lVar23 = *(long *)*param_1;
          if ((*(byte *)(*(long *)param_1[3] + 0x222 + (ulong)*(byte *)(lVar23 + 0xc) * 4) & 0x80)
              == 0) break;
          lVar25 = plVar3[(ulong)uVar2 * 3 + 0x103];
          lVar15 = (**(code **)(*param_2 + 0x30))
                             (param_2,*(undefined4 *)(plVar3[(ulong)uVar11 * 3 + 0x103] + 8),
                              local_238);
          if (((*(byte *)(*(long *)*plVar16 + 0x222 + (ulong)*(byte *)(lVar15 + 0xc) * 4) & 0x80) ==
               0) || (lVar25 = (**(code **)(*param_2 + 0x30))
                                         (param_2,*(undefined4 *)(lVar25 + 8),local_838),
                     (*(byte *)(*(long *)*plVar16 + 0x222 + (ulong)*(byte *)(lVar25 + 0xc) * 4) &
                     0x80) == 0)) break;
          local_858 = plVar3[(ulong)uVar11 * 3 + 0x102];
          local_850 = plVar3[(ulong)uVar2 * 3 + 0x102];
          local_848 = lVar15;
          local_840 = lVar25;
          FUN_100747030(*(undefined8 *)(*param_1 + 0x10),lVar23,&local_848,2,param_1 + 6,&local_858)
          ;
          auStack_63c[(long)iVar20 + 2] = auStack_63c[local_8a8 + 1];
          puVar26 = auStack_63c + local_8a8;
          local_8a8 = local_8a8 - 2;
          auStack_63c[(long)iVar13 + 2] = *puVar26;
          pvVar14 = _pthread_getspecific(DAT_103b87b40);
          puVar18 = *(undefined8 **)((long)pvVar14 + 8);
          if (puVar18 < *(undefined8 **)((long)pvVar14 + 0x18)) {
            *puVar18 = "Et";
            uVar8 = rdtsc();
            *(int *)(puVar18 + 1) = (int)uVar8;
            *(undefined8 **)((long)pvVar14 + 8) = puVar18 + 2;
          }
          local_898 = local_898 + -2;
          if ((int)local_8a8 < 2) break;
        }
      }
    }
    plVar19 = (long *)PTR____stack_chk_guard_100c10798;
    if ((int)local_8a8 != 0) {
      if (auStack_43a[(ulong)auStack_63c[2] + 1] != 0xffff) {
        (**(code **)(*(long *)param_1[4] + 0x38))
                  ((long *)param_1[4],auStack_43a[(ulong)auStack_63c[2] + 1],param_3[1]);
        auStack_43a[(ulong)auStack_63c[2] + 1] = 0xffff;
        (**(code **)(*(long *)param_1[4] + 0x30))((long *)param_1[4],1);
      }
    }
  }
  iVar13 = (int)(*plVar3 - (long)plVar1 >> 3) * -0x55555555;
  if (0 < iVar13) {
    lVar23 = *(long *)param_1[3];
    puVar26 = auStack_43a + iVar13;
    puVar18 = (undefined8 *)(*plVar3 + -8);
    do {
      uVar11 = *puVar26;
      if (uVar11 == 0xffff) {
        (**(code **)(*(long *)param_1[4] + 0x30))((long *)param_1[4],0xffffffff);
        (**(code **)(lVar23 + 0x2008 + (ulong)*(byte *)(puVar18[-1] + 1) * 0x60))
                  (puVar18[-1],*puVar18,0xffff);
        lVar25 = *param_3;
        *param_3 = lVar25 + -0x30;
        puVar7 = (undefined8 *)puVar18[-2];
        uVar8 = *(undefined8 *)(lVar25 + -0x28);
        *puVar7 = *(undefined8 *)(lVar25 + -0x30);
        puVar7[1] = uVar8;
        uVar8 = *(undefined8 *)(lVar25 + -0x18);
        puVar7[2] = *(undefined8 *)(lVar25 + -0x20);
        puVar7[3] = uVar8;
        uVar8 = *(undefined8 *)(lVar25 + -0x10);
        puVar7[5] = *(undefined8 *)(lVar25 + -8);
        puVar7[4] = uVar8;
      }
      else {
        (**(code **)(lVar23 + 0x2010 + (ulong)*(byte *)(puVar18[-1] + 1) * 0x60))
                  (puVar18[-1],*puVar18,uVar11);
        *(uint *)(puVar18[-2] + 0x20) = (uint)uVar11;
      }
      puVar26 = puVar26 + -1;
      iVar13 = iVar13 + -1;
      puVar18 = puVar18 + -3;
    } while (0 < iVar13);
  }
  if (*plVar19 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


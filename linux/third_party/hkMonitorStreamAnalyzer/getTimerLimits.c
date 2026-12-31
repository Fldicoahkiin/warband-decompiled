// hkMonitorStreamAnalyzer::getTimerLimits(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, float&, hkArray<float, hkContainerHeapAllocator>&)  Linux 0x1116810

/* hkMonitorStreamAnalyzer::getTimerLimits(hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&,
   hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo,
   hkContainerHeapAllocator>, hkContainerHeapAllocator>&, float&, hkArray<float,
   hkContainerHeapAllocator>&) */

void hkMonitorStreamAnalyzer::getTimerLimits
               (hkArrayBase *param_1,ThreadDrawInput *param_2,hkArray *param_3,float *param_4,
               hkArray *param_5)

{
  long *plVar1;
  double *pdVar2;
  long lVar3;
  double dVar4;
  long lVar5;
  double dVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  float *pfVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  long local_a0;
  long local_78;
  int local_68;
  int local_64;
  int local_5c;
  int local_50;
  double local_48 [3];
  
  uVar17 = *(uint *)(param_1 + 8);
  iVar14 = *(int *)(param_2 + 4);
  local_64 = *(int *)param_2 + iVar14;
  iVar22 = *(int *)(**(long **)param_1 + 0x68);
  local_50 = iVar14;
  if (iVar22 < local_64) {
    local_50 = iVar22 - *(int *)param_2;
    local_64 = iVar22;
  }
  if (local_50 < 1) {
    return;
  }
  if ((int)(*(uint *)(param_5 + 0xc) & 0x3fffffff) < iVar14) {
    iVar22 = (*(uint *)(param_5 + 0xc) & 0x3fffffff) * 2;
    iVar9 = iVar14;
    if (iVar14 <= iVar22) {
      iVar9 = iVar22;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar9,4);
  }
  uVar24 = iVar14 - *(int *)(param_5 + 8);
  puVar19 = (undefined4 *)(*(long *)param_5 + (long)*(int *)(param_5 + 8) * 4);
  if (0 < (int)uVar24) {
    uVar13 = -(((uint)puVar19 & 0xf) >> 2) & 3;
    if (uVar24 < uVar13) {
      uVar13 = uVar24;
    }
    if (uVar24 < 7) {
      uVar13 = uVar24;
    }
    uVar8 = 0;
    puVar18 = puVar19;
    if (uVar13 != 0) {
      do {
        uVar8 = uVar8 + 1;
        *puVar18 = 0;
        puVar18 = puVar18 + 1;
      } while (uVar8 < uVar13);
      if (uVar24 == uVar13) goto LAB_01116925;
    }
    uVar25 = uVar24 - uVar13 >> 2;
    if (uVar25 != 0) {
      puVar11 = (undefined8 *)(puVar19 + uVar13);
      uVar16 = 0;
      do {
        uVar16 = uVar16 + 1;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11 = puVar11 + 2;
      } while (uVar16 < uVar25);
      uVar8 = uVar8 + uVar25 * 4;
      if (uVar24 - uVar13 == uVar25 * 4) goto LAB_01116925;
    }
    puVar19 = puVar19 + (int)uVar8;
    do {
      uVar8 = uVar8 + 1;
      *puVar19 = 0;
      puVar19 = puVar19 + 1;
    } while ((int)uVar8 < (int)uVar24);
  }
LAB_01116925:
  *(int *)(param_5 + 8) = iVar14;
  *param_4 = 0.0;
  iVar14 = *(int *)param_2;
  if (local_64 <= iVar14) {
LAB_01116e7f:
    fVar28 = *(float *)(param_2 + 0x1c);
    if ((0.0 < fVar28) && (iVar14 = *(int *)param_2, iVar14 < local_64)) {
      iVar22 = iVar14;
      while( true ) {
        pfVar20 = (float *)(*(long *)param_5 + (long)(iVar22 - iVar14) * 4);
        *pfVar20 = fVar28 + *pfVar20;
        if (iVar22 + 1 == local_64) break;
        iVar14 = *(int *)param_2;
        fVar28 = *(float *)(param_2 + 0x1c);
        iVar22 = iVar22 + 1;
      }
    }
    if (*(float *)(param_2 + 0x18) <= 0.0) {
      if (local_50 == 1) {
        uVar17 = (uint)(int)(*param_4 * 0.001) >> 1 | (int)(*param_4 * 0.001);
        uVar17 = uVar17 >> 2 | uVar17;
        uVar17 = uVar17 >> 4 | uVar17;
        uVar17 = uVar17 >> 8 | uVar17;
        fVar28 = (float)((uVar17 >> 0x10 | uVar17) + 1) * 1000.0 - g_lastFrameTime;
        if (g_lastFrameTime * 0.25 <= fVar28) {
          fVar28 = g_lastFrameTime * 0.25;
        }
        g_lastFrameTime = fVar28 * 0.05 + g_lastFrameTime;
        if (g_lastFrameTime <= 16666.0) {
          g_lastFrameTime = 16666.0;
        }
        *param_4 = g_lastFrameTime;
      }
    }
    else {
      *param_4 = *(float *)(param_2 + 0x18);
    }
    return;
  }
  local_a0 = (long)iVar14 << 3;
  local_78 = (long)iVar14 * 0x28;
  lVar3 = (ulong)(uVar17 - 1) * 8 + 8;
  local_68 = iVar14;
  do {
    iVar14 = local_68 - iVar14;
    lVar10 = **(long **)param_3 + local_78;
    if (*(int *)(lVar10 + 0x10) == 0) {
      local_5c = *(int *)(lVar10 + 8);
      fVar28 = *(float *)(lVar10 + 0x14);
    }
    else {
      local_5c = *(int *)(lVar10 + 0xc);
      fVar28 = *(float *)(lVar10 + 0x18);
    }
    local_48[0] = 0.0;
    dVar6 = (double)fVar28 * 4294967295.0 * 0.5;
    if ((int)uVar17 < 1) {
      if (uVar17 != 0) goto LAB_01116b44;
      puVar11 = (undefined8 *)0x0;
LAB_01116df4:
      iVar22 = -0x80000000;
      if (0 < (int)uVar17) goto LAB_01116b82;
LAB_01116e05:
      *(undefined4 *)(*(long *)param_5 + (long)iVar14 * 4) = 0x7f7fffee;
    }
    else {
      lVar10 = 0;
      do {
        lVar12 = *(long *)(*(long *)(*(long *)(*(long *)param_1 + lVar10) + 0x60) + local_a0);
        if (0 < *(int *)(lVar12 + 0x68)) {
          lVar23 = 0;
          do {
            plVar1 = (long *)(*(long *)(lVar12 + 0x60) + lVar23 * 8);
            lVar21 = *plVar1;
            if (*(short *)(lVar21 + 0x90) != 2) {
              dVar4 = *(double *)(lVar21 + 0x70);
              if ((dVar6 <= dVar4) || (local_48[0] - dVar4 <= dVar6)) {
                uVar26 = SUB84(dVar4,0);
                uVar29 = (int)((ulong)dVar4 >> 0x20);
                if (dVar4 <= local_48[0]) {
                  uVar26 = SUB84(local_48[0],0);
                  uVar29 = (int)((ulong)local_48[0] >> 0x20);
                }
                local_48[0] = (double)CONCAT44(uVar29,uVar26);
                lVar21 = *plVar1;
                goto LAB_01116a8a;
              }
LAB_01116aa0:
              lVar10 = 0;
              do {
                lVar23 = 0;
                lVar12 = *(long *)(*(long *)(*(long *)(*(long *)param_1 + lVar10) + 0x60) + local_a0
                                  );
                if (0 < *(int *)(lVar12 + 0x68)) {
                  do {
                    lVar21 = *(long *)(*(long *)(lVar12 + 0x60) + lVar23 * 8);
                    if ((*(short *)(lVar21 + 0x90) != 2) && (*(double *)(lVar21 + 0x70) < dVar6)) {
                      *(double *)(lVar21 + 0x70) =
                           *(double *)(lVar21 + 0x70) + (double)fVar28 * 4294967295.0;
                      lVar21 = *(long *)(*(long *)(lVar12 + 0x60) + lVar23 * 8);
                    }
                    FUN_01112cf0(SUB84(dVar6,0),lVar21 + 0x60);
                    iVar22 = (int)lVar23;
                    lVar23 = lVar23 + 1;
                  } while (iVar22 + 1 < *(int *)(lVar12 + 0x68));
                }
                lVar10 = lVar10 + 8;
              } while (lVar10 != lVar3);
              goto LAB_01116b44;
            }
LAB_01116a8a:
            cVar7 = FUN_01113260(SUB84(dVar6,0),lVar21 + 0x60,local_48);
            if (cVar7 != '\0') goto LAB_01116aa0;
            iVar22 = (int)lVar23;
            lVar23 = lVar23 + 1;
          } while (iVar22 + 1 < *(int *)(lVar12 + 0x68));
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != lVar3);
LAB_01116b44:
      local_48[0] = (double)CONCAT44(local_48[0]._4_4_,uVar17 << 3);
      puVar11 = (undefined8 *)
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                          (&hkContainerHeapAllocator::s_alloc,local_48);
      iVar22 = local_48[0]._0_4_ + 7;
      if (-1 < local_48[0]._0_4_) {
        iVar22 = local_48[0]._0_4_;
      }
      iVar22 = iVar22 >> 3;
      if (iVar22 == 0) goto LAB_01116df4;
      if ((int)uVar17 < 1) goto LAB_01116e05;
LAB_01116b82:
      uVar24 = (uint)(((ulong)puVar11 & 0xf) >> 3);
      if (uVar17 < uVar24) {
        uVar24 = uVar17;
      }
      if (uVar17 < 7) {
        uVar24 = uVar17;
      }
      uVar13 = 0;
      puVar15 = puVar11;
      if (uVar24 == 0) {
LAB_01116bcd:
        uVar8 = uVar17 - uVar24 >> 1;
        if (uVar8 != 0) {
          puVar15 = puVar11 + uVar24;
          uVar25 = 0;
          do {
            uVar25 = uVar25 + 1;
            *(undefined4 *)puVar15 = 0xc0000000;
            *(undefined4 *)((long)puVar15 + 4) = 0x47effffd;
            *(undefined4 *)(puVar15 + 1) = 0xc0000000;
            *(undefined4 *)((long)puVar15 + 0xc) = 0x47effffd;
            puVar15 = puVar15 + 2;
          } while (uVar25 < uVar8);
          uVar13 = uVar13 + uVar8 * 2;
          if (uVar8 * 2 == uVar17 - uVar24) goto LAB_01116c37;
        }
        puVar15 = puVar11 + (int)uVar13;
        do {
          uVar13 = uVar13 + 1;
          *puVar15 = 0x47effffdc0000000;
          puVar15 = puVar15 + 1;
        } while ((int)uVar13 < (int)uVar17);
      }
      else {
        do {
          uVar13 = uVar13 + 1;
          *puVar15 = 0x47effffdc0000000;
          puVar15 = puVar15 + 1;
        } while (uVar13 < uVar24);
        if (uVar24 != uVar17) goto LAB_01116bcd;
      }
LAB_01116c37:
      lVar10 = 0;
      do {
        lVar23 = 0;
        lVar12 = *(long *)(*(long *)(*(long *)(*(long *)param_1 + lVar10) + 0x60) + local_a0);
        iVar9 = 0;
        if (0 < *(int *)(lVar12 + 0x68)) {
          do {
            lVar21 = *(long *)(*(long *)(lVar12 + 0x60) + lVar23);
            if (*(short *)(lVar21 + 0x90) != 2) {
              dVar6 = *(double *)((long)puVar11 + lVar10);
              uVar26 = SUB84(dVar6,0);
              uVar29 = (undefined4)((ulong)dVar6 >> 0x20);
              dVar4 = *(double *)(lVar21 + 0x70);
              if (dVar4 <= dVar6) {
                uVar26 = SUB84(dVar4,0);
                uVar29 = (undefined4)((ulong)dVar4 >> 0x20);
              }
              *(ulong *)((long)puVar11 + lVar10) = CONCAT44(uVar29,uVar26);
            }
            iVar9 = iVar9 + 1;
            lVar23 = lVar23 + 8;
          } while (iVar9 < *(int *)(lVar12 + 0x68));
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != lVar3);
      lVar10 = (long)iVar14 * 4;
      *(undefined4 *)(*(long *)param_5 + (long)iVar14 * 4) = 0x7f7fffee;
      lVar12 = 0;
      do {
        pdVar2 = (double *)(puVar11 + lVar12);
        lVar12 = lVar12 + 1;
        pfVar20 = (float *)(*(long *)param_5 + lVar10);
        fVar28 = *pfVar20;
        fVar27 = (float)*pdVar2;
        if (fVar28 <= (float)*pdVar2) {
          fVar27 = fVar28;
        }
        *pfVar20 = fVar27;
      } while ((int)lVar12 < (int)uVar17);
      lVar12 = 0;
      do {
        lVar21 = 0;
        lVar23 = *(long *)(*(long *)(*(long *)(*(long *)param_1 + lVar12) + 0x60) + local_a0);
        iVar14 = 0;
        if (0 < *(int *)(lVar23 + 0x68)) {
          do {
            lVar5 = *(long *)(*(long *)(lVar23 + 0x60) + lVar21);
            if (*(short *)(lVar5 + 0x90) != 2) {
              fVar28 = (float)((*(double *)(lVar5 + 0x70) -
                               (double)*(float *)(*(long *)param_5 + lVar10)) +
                              (double)*(float *)(lVar5 + (long)local_5c * 4));
              if (fVar28 <= *param_4) {
                fVar28 = *param_4;
              }
              *param_4 = fVar28;
            }
            iVar14 = iVar14 + 1;
            lVar21 = lVar21 + 8;
          } while (iVar14 < *(int *)(lVar23 + 0x68));
        }
        lVar12 = lVar12 + 8;
      } while (lVar12 != lVar3);
    }
    if (-1 < iVar22) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,puVar11,iVar22 * 8);
    }
    local_68 = local_68 + 1;
    local_78 = local_78 + 0x28;
    local_a0 = local_a0 + 8;
    if (local_68 == local_64) goto LAB_01116e7f;
    iVar14 = *(int *)param_2;
  } while( true );
}


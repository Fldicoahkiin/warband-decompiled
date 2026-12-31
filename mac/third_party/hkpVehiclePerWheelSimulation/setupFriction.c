// hkpVehiclePerWheelSimulation::setupFriction(hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&)  macOS 0x10002f820

void FUN_10002f820(long param_1,long param_2,long param_3)

{
  int *piVar1;
  float *pfVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  char cVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  if (0 < *(int *)(param_1 + 0x48)) {
    lVar14 = *(long *)(param_1 + 0x18);
    lVar8 = *(long *)(lVar14 + 0x30);
    lVar17 = 0;
    while( true ) {
      lVar9 = *(long *)(param_1 + 0x40);
      lVar20 = lVar17 * 0x160;
      lVar16 = *(long *)(lVar14 + 0x98);
      lVar19 = lVar17 * 0xe0;
      lVar10 = *(long *)(lVar16 + 0x28 + lVar19);
      fVar22 = *(float *)(**(long **)(param_3 + 0x10) + lVar17 * 4);
      fVar23 = *(float *)(*(long *)(*(long *)(lVar14 + 0x38) + 0x90) + lVar17 * 0x28);
      plVar3 = (long *)(lVar9 + 0x120 + lVar20);
      lVar11 = *(long *)(lVar9 + 0x120 + lVar20);
      if ((lVar11 != 0) && (*(long *)(lVar11 + 0x30) != lVar10)) {
        FUN_1007beac0(*(undefined8 *)(*(long *)(lVar14 + 0x30) + 0x10));
        plVar12 = (long *)*plVar3;
        if (0xffff < *(uint *)(plVar12 + 1)) {
          do {
            uVar7 = *(uint *)(plVar12 + 1);
            uVar18 = uVar7 + 0xffff & 0xffff;
            cVar13 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar18,plVar12 + 1);
          } while (cVar13 == '\0');
          if (uVar18 == 0) {
            (**(code **)(*plVar12 + 0x20))();
          }
        }
        *plVar3 = 0;
        piVar1 = (int *)(lVar9 + 0x28 + lVar20);
        *piVar1 = *piVar1 + -1;
        lVar14 = *(long *)(param_1 + 0x18);
      }
      pfVar2 = (float *)(lVar9 + lVar20);
      cVar13 = *(char *)(*(long *)(lVar14 + 0xb0) + lVar17);
      *(char *)(lVar9 + 0x24 + lVar20) = cVar13;
      if (cVar13 == '\0') {
        *pfVar2 = *(float *)(lVar16 + 0xc0 + lVar19);
      }
      else {
        *pfVar2 = 0.0;
      }
      if (lVar10 == 0) {
        *(undefined4 *)(lVar16 + 0xd4 + lVar19) = 0;
        *(undefined8 *)(lVar16 + 0xcc + lVar19) = 0;
        if (*(char *)(lVar9 + 0x24 + lVar20) == '\0') {
          fVar22 = fVar22 * fVar23 * *(float *)(param_2 + 8) * *(float *)(lVar9 + 0x14 + lVar20) +
                   *pfVar2;
          *pfVar2 = fVar22;
        }
        else {
          fVar22 = *pfVar2;
        }
        *(float *)(lVar16 + 0xc4 + lVar19) = fVar22;
        *(undefined4 *)(lVar16 + 0xd4 + lVar19) = 0;
      }
      else {
        fVar22 = *(float *)(lVar16 + 0x10 + lVar19);
        fVar23 = *(float *)(lVar16 + 0x14 + lVar19);
        fVar21 = *(float *)(lVar16 + 0x18 + lVar19);
        pfVar2 = (float *)(lVar9 + 0x130 + lVar20);
        fVar4 = *(float *)(lVar16 + 0xa8 + lVar19);
        fVar5 = *(float *)(lVar16 + 0xa4 + lVar19);
        fVar24 = fVar23 * fVar4 - fVar21 * fVar5;
        fVar6 = *(float *)(lVar16 + 0xa0 + lVar19);
        fVar21 = fVar21 * fVar6 - fVar4 * fVar22;
        fVar22 = fVar22 * fVar5 - fVar23 * fVar6;
        *(float *)(lVar9 + 0x130 + lVar20) = fVar24;
        *(float *)(lVar9 + 0x134 + lVar20) = fVar21;
        *(float *)(lVar9 + 0x138 + lVar20) = fVar22;
        *(undefined4 *)(lVar9 + 0x13c + lVar20) = 0;
        fVar23 = fVar22 * fVar22 + fVar21 * fVar21 + fVar24 * fVar24;
        fVar22 = 0.0;
        fVar21 = 0.0;
        if (0.0 < fVar23) {
          fVar21 = fVar23 * 0.5;
          fVar23 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
          fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar21 * fVar23;
          fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar21 * fVar23;
          fVar21 = fVar23 * 1.5 - fVar23 * fVar23 * fVar21 * fVar23;
        }
        fVar24 = fVar21 * *pfVar2;
        *pfVar2 = fVar24;
        pfVar2[1] = fVar21 * pfVar2[1];
        pfVar2[2] = fVar21 * pfVar2[2];
        pfVar2[3] = fVar21 * pfVar2[3];
        pfVar2 = (float *)(lVar9 + 0x140 + lVar20);
        fVar23 = *(float *)(lVar9 + 0x134 + lVar20);
        fVar21 = *(float *)(lVar16 + 0x18 + lVar19);
        fVar4 = *(float *)(lVar9 + 0x138 + lVar20);
        fVar5 = *(float *)(lVar16 + 0x14 + lVar19);
        fVar25 = fVar23 * fVar21 - fVar4 * fVar5;
        fVar6 = *(float *)(lVar16 + 0x10 + lVar19);
        fVar21 = fVar4 * fVar6 - fVar21 * fVar24;
        fVar23 = fVar5 * fVar24 - fVar23 * fVar6;
        *(float *)(lVar9 + 0x140 + lVar20) = fVar25;
        *(float *)(lVar9 + 0x144 + lVar20) = fVar21;
        *(float *)(lVar9 + 0x148 + lVar20) = fVar23;
        *(undefined4 *)(lVar9 + 0x14c + lVar20) = 0;
        fVar23 = fVar23 * fVar23 + fVar21 * fVar21 + fVar25 * fVar25;
        if (0.0 < fVar23) {
          fVar21 = fVar23 * 0.5;
          fVar22 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
          fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar21 * fVar22;
          fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar21 * fVar22;
          fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar21 * fVar22;
        }
        *pfVar2 = fVar22 * *pfVar2;
        pfVar2[1] = fVar22 * pfVar2[1];
        pfVar2[2] = fVar22 * pfVar2[2];
        pfVar2[3] = fVar22 * pfVar2[3];
        *(float *)(lVar9 + 0x150 + lVar20) = *(float *)(lVar16 + lVar19) - *(float *)(lVar8 + 0x1c0)
        ;
        *(float *)(lVar9 + 0x154 + lVar20) =
             *(float *)(lVar16 + 4 + lVar19) - *(float *)(lVar8 + 0x1c4);
        *(float *)(lVar9 + 0x158 + lVar20) =
             *(float *)(lVar16 + 8 + lVar19) - *(float *)(lVar8 + 0x1c8);
        *(float *)(lVar9 + 0x15c + lVar20) =
             *(float *)(lVar16 + 0xc + lVar19) - *(float *)(lVar8 + 0x1cc);
        lVar14 = lVar9 + 0x30 + lVar20;
        FUN_100833850(lVar14,lVar8 + 0x170,lVar10 + 0x170);
        FUN_100833980(lVar14);
        FUN_100833990(lVar14);
        FUN_1008339a0(lVar14);
        if (*plVar3 == 0) {
          pvVar15 = _pthread_getspecific(DAT_103b88b88);
          lVar16 = (**(code **)(**(long **)((long)pvVar15 + 0x58) + 0x10))
                             (*(long **)((long)pvVar15 + 0x58),0x70);
          thunk_FUN_1007b9940(lVar16,lVar8,lVar10,lVar14,1);
          *plVar3 = lVar16;
          FUN_1007be750(*(undefined8 *)(lVar8 + 0x10),lVar16);
          piVar1 = (int *)(lVar9 + 0x28 + lVar20);
          *piVar1 = *piVar1 + 1;
        }
      }
      lVar17 = lVar17 + 1;
      if (*(int *)(param_1 + 0x48) <= (int)lVar17) break;
      lVar14 = *(long *)(param_1 + 0x18);
    }
  }
  return;
}


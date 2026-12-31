// hkpVehiclePerWheelSimulation::postSimulationCallback(hkpWorld*)  macOS 0x10002fe80

void FUN_10002fe80(long param_1,long param_2)

{
  long lVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  long local_90;
  float *local_88;
  float *local_70;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if (*(int *)(param_1 + 0x48) < 1) {
    return;
  }
  lVar8 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(lVar8 + 0x30);
  fVar2 = *(float *)(param_2 + 0x2a8);
  lVar12 = 0xc0;
  local_90 = 0;
  lVar11 = 0;
  lVar10 = 0;
  do {
    lVar4 = *(long *)(param_1 + 0x40);
    lVar5 = *(long *)(lVar8 + 0x98);
    lVar8 = *(long *)(*(long *)(lVar8 + 0x38) + 0x90);
    fVar13 = *(float *)(lVar5 + 8 + lVar12);
    if (fVar13 <= 3141.5928) {
      if (fVar13 < -3141.5928) {
        fVar13 = fVar13 + 3141.5928;
        goto LAB_10002ff55;
      }
    }
    else {
      fVar13 = fVar13 + -3141.5928;
LAB_10002ff55:
      *(float *)(lVar5 + 8 + lVar12) = fVar13;
    }
    if (*(long *)(lVar4 + 0x120 + lVar11) == 0) {
      pfVar9 = (float *)(lVar5 + 0xc0 + lVar10 * 0xe0);
      *(undefined8 *)(lVar5 + 0x14 + lVar12) = 0;
      *(undefined8 *)(lVar5 + 0xc + lVar12) = 0;
      *(undefined4 *)(lVar5 + 4 + lVar12) = *(undefined4 *)(lVar5 + lVar12);
      local_88 = (float *)(lVar4 + lVar11);
    }
    else {
      lVar1 = lVar4 + 0x30 + lVar11;
      fVar14 = (float)FUN_1008339d0(lVar1);
      fVar13 = *(float *)(lVar4 + 0x130 + lVar11);
      fVar16 = *(float *)(lVar4 + 0x134 + lVar11);
      fVar19 = *(float *)(lVar4 + 0x138 + lVar11);
      fVar15 = (float)FUN_1008339e0(lVar1);
      fVar17 = *(float *)(lVar4 + 0x140 + lVar11) * fVar15 + fVar13 * fVar14;
      fVar18 = *(float *)(lVar4 + 0x144 + lVar11) * fVar15 + fVar16 * fVar14;
      fVar15 = fVar15 * *(float *)(lVar4 + 0x148 + lVar11) + fVar14 * fVar19;
      lVar6 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
      fVar13 = *(float *)(lVar4 + 0x150 + lVar11);
      fVar16 = *(float *)(lVar4 + 0x154 + lVar11);
      fVar19 = *(float *)(lVar4 + 0x158 + lVar11);
      fVar14 = fVar15 * fVar16 - fVar18 * fVar19;
      fVar19 = fVar19 * fVar17 - fVar15 * fVar13;
      fVar13 = fVar13 * fVar18 - fVar16 * fVar17;
      local_3c = fVar13 * *(float *)(lVar6 + 0x198) +
                 fVar19 * *(float *)(lVar6 + 0x194) + fVar14 * *(float *)(lVar6 + 400);
      local_48 = (*(float *)(lVar6 + 0x178) * fVar13 +
                 *(float *)(lVar6 + 0x174) * fVar19 + *(float *)(lVar6 + 0x170) * fVar14) *
                 *(float *)(lVar6 + 0x220);
      local_44 = (*(float *)(lVar6 + 0x188) * fVar13 +
                 *(float *)(lVar6 + 0x184) * fVar19 + *(float *)(lVar6 + 0x180) * fVar14) *
                 *(float *)(lVar6 + 0x224);
      local_40 = *(float *)(lVar6 + 0x228) * local_3c;
      local_3c = local_3c * *(float *)(lVar6 + 0x22c);
      FUN_1007faa50(&local_58,lVar6 + 0x170,&local_48);
      fVar13 = *(float *)(lVar4 + 0x158 + lVar11);
      fVar16 = *(float *)(lVar4 + 0x150 + lVar11);
      fVar19 = *(float *)(lVar4 + 0x154 + lVar11);
      fVar14 = *(float *)(lVar3 + 0x22c);
      fVar17 = fVar17 * fVar14 + (local_54 * fVar13 - local_50 * fVar19);
      fVar18 = fVar18 * fVar14 + (local_50 * fVar16 - fVar13 * local_58);
      fVar13 = fVar15 * fVar14 + (fVar19 * local_58 - local_54 * fVar16);
      lVar6 = lVar11;
      lVar7 = local_90;
      if (*(char *)(lVar4 + 0x24 + lVar11) == '\0') {
        *(float *)(lVar4 + lVar11) =
             *(float *)(lVar4 + lVar11) -
             ((*(float *)(lVar4 + 0x138 + lVar11) * fVar13 +
              *(float *)(lVar4 + 0x134 + lVar11) * fVar18 +
              *(float *)(lVar4 + 0x130 + lVar11) * fVar17) / *(float *)(lVar8 + local_90)) *
             *(float *)(param_1 + 0x28) * fVar2;
        lVar6 = lVar10 * 0x160;
        lVar7 = lVar10 * 0x28;
      }
      local_70 = (float *)(lVar8 + lVar7);
      local_88 = (float *)(lVar4 + lVar6);
      fVar16 = (float)FUN_1008339c0(lVar1);
      pfVar9 = (float *)(lVar5 + lVar12);
      *(float *)(lVar5 + 0x10 + lVar12) = fVar16 / fVar2;
      *(float *)(lVar5 + 0x18 + lVar12) =
           *(float *)(lVar4 + 0x148 + lVar11) * fVar13 +
           *(float *)(lVar4 + 0x144 + lVar11) * fVar18 + *(float *)(lVar4 + 0x140 + lVar11) * fVar17
      ;
      fVar16 = (float)FUN_1007b9270(lVar3 + 0x150);
      *(float *)(lVar5 + 0xc + lVar12) =
           (fVar13 * fVar13 + fVar18 * fVar18 + fVar17 * fVar17) * fVar16 * 0.5 * 0.001;
      FUN_1008339f0(lVar1);
      fVar13 = *(float *)(lVar4 + 0x150 + lVar11);
      fVar16 = *(float *)(lVar4 + 0x154 + lVar11);
      fVar19 = *(float *)(lVar4 + 0x158 + lVar11);
      fVar13 = (((*(float *)(lVar3 + 0x244) * fVar13 - fVar16 * *(float *)(lVar3 + 0x240)) +
                *(float *)(lVar3 + 0x238)) * *(float *)(lVar4 + 0x138 + lVar11) +
               ((fVar19 * *(float *)(lVar3 + 0x240) - *(float *)(lVar3 + 0x248) * fVar13) +
               *(float *)(lVar3 + 0x234)) * *(float *)(lVar4 + 0x134 + lVar11) +
               ((fVar16 * *(float *)(lVar3 + 0x248) - fVar19 * *(float *)(lVar3 + 0x244)) +
               *(float *)(lVar3 + 0x230)) * *(float *)(lVar4 + 0x130 + lVar11)) / *local_70;
      *(float *)(lVar5 + 4 + lVar12) = fVar13;
      *(float *)(lVar5 + 0x14 + lVar12) = (*local_88 - fVar13) * *local_70;
      fVar13 = *(float *)(lVar5 + 8 + lVar12);
    }
    *pfVar9 = *local_88;
    *(float *)(lVar5 + 8 + lVar12) = *local_88 * fVar2 + fVar13;
    lVar10 = lVar10 + 1;
    if (*(int *)(param_1 + 0x48) <= (int)lVar10) {
      return;
    }
    lVar12 = lVar12 + 0xe0;
    lVar11 = lVar11 + 0x160;
    local_90 = local_90 + 0x28;
    lVar8 = *(long *)(param_1 + 0x18);
  } while( true );
}


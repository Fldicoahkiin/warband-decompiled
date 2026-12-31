// buildConstraintMatrixLuDecompositionForBallAndSocketChain(int, float, hkp1Lin2AngJacobian*, hkpVelocityAccumulatorOffset const*, hkpVelocityAccumulator const*, hkpConstraintChainMatrixTriple*, int)  macOS 0x10082b270

void FUN_10082b270(float param_1,int param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  int iVar31;
  ulong uVar32;
  ulong uVar33;
  float *pfVar34;
  long lVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  int iVar41;
  long lVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float local_a4 [15];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (0 < param_2) {
    fVar62 = 0.0;
    fVar63 = 0.0;
    fVar46 = 0.0;
    fVar49 = 0.0;
    fVar47 = 0.0;
    fVar57 = 0.0;
    fVar58 = 0.0;
    fVar56 = 0.0;
    fVar52 = 0.0;
    iVar31 = 0;
    iVar29 = 3;
    lVar42 = 0;
    fVar43 = 0.0;
    fVar59 = 0.0;
    fVar60 = 0.0;
    fVar61 = 0.0;
    fVar64 = 0.0;
    fVar44 = 0.0;
    local_a4[0] = param_1;
    fVar25 = 0.0;
    fVar26 = 0.0;
    fVar24 = 0.0;
    do {
      pfVar38 = (float *)(param_3 + 0x18 + (long)iVar29 * 0x30);
      pfVar39 = (float *)(param_3 + 0x28 + (long)iVar31 * 0x30);
      iVar23 = (int)lVar42 * 3;
      uVar33 = (ulong)*(uint *)(param_4 + lVar42 * 4);
      lVar1 = lVar42 + 1;
      uVar32 = (ulong)*(uint *)(param_4 + 4 + lVar42 * 4);
      iVar41 = 3;
      pfVar37 = (float *)&local_68;
      lVar30 = 0;
      do {
        lVar28 = (lVar30 + iVar23) * 0x30;
        fVar45 = *(float *)(param_3 + lVar28);
        local_a4[1] = *(float *)(param_3 + 4 + lVar28);
        fVar51 = *(float *)(param_3 + 8 + lVar28);
        fVar53 = *(float *)(param_3 + 0x10 + lVar28);
        fVar55 = *(float *)(param_3 + 0x14 + lVar28);
        fVar3 = *(float *)(param_3 + 0x18 + lVar28);
        fVar4 = *(float *)(param_3 + 0x20 + lVar28);
        fVar5 = *(float *)(param_3 + 0x24 + lVar28);
        fVar6 = *(float *)(param_3 + 0x28 + lVar28);
        pfVar34 = pfVar37;
        pfVar36 = pfVar39;
        pfVar40 = pfVar37;
        iVar27 = iVar41;
        fVar54 = local_a4[0];
        do {
          fVar48 = pfVar36[-10] * fVar45;
          fVar50 = pfVar36[-8] * fVar51;
          fVar7 = *(float *)(param_5 + 0x3c + uVar33);
          fVar8 = *(float *)(param_5 + 0x3c + uVar32);
          fVar54 = pfVar36[-1] * fVar5 * *(float *)(param_5 + 0x34 + uVar32) +
                   pfVar36[-5] * fVar55 * *(float *)(param_5 + 0x34 + uVar33) +
                   pfVar36[-9] * local_a4[1] * fVar8 + pfVar36[-9] * local_a4[1] * fVar7 +
                   pfVar36[-2] * fVar4 * *(float *)(param_5 + 0x30 + uVar32) +
                   pfVar36[-6] * fVar53 * *(float *)(param_5 + 0x30 + uVar33) +
                   fVar48 * fVar8 + fVar48 * fVar7 +
                   *pfVar36 * fVar6 * *(float *)(param_5 + 0x38 + uVar32) +
                   pfVar36[-4] * fVar3 * *(float *)(param_5 + 0x38 + uVar33) +
                   fVar50 * fVar8 + fVar7 * fVar50 + fVar54;
          *pfVar40 = fVar54;
          *pfVar34 = fVar54;
          pfVar40 = pfVar40 + 4;
          pfVar34 = pfVar34 + 1;
          pfVar36 = pfVar36 + 0xc;
          iVar27 = iVar27 + -1;
          fVar54 = 0.0;
        } while (iVar27 != 0);
        lVar30 = lVar30 + 1;
        pfVar37 = pfVar37 + 5;
        pfVar39 = pfVar39 + 0xc;
        iVar41 = iVar41 + -1;
      } while (lVar30 != 3);
      local_a4[0xb] = 0.0;
      local_a4[0xc] = 0.0;
      local_a4[0xd] = 0.0;
      local_a4[0xe] = 0.0;
      local_a4[7] = 0.0;
      local_a4[8] = 0.0;
      local_a4[9] = 0.0;
      local_a4[10] = 0.0;
      local_a4[3] = 0.0;
      local_a4[4] = 0.0;
      local_a4[5] = 0.0;
      local_a4[6] = 0.0;
      if ((int)lVar42 < param_2 + -1) {
        lVar30 = (long)iVar23 * 0x30;
        lVar28 = (long)(iVar23 + 1) * 0x30;
        lVar35 = (long)(iVar23 + 2) * 0x30;
        fVar45 = *(float *)(param_3 + lVar30);
        local_a4[1] = *(float *)(param_3 + 4 + lVar30);
        fVar51 = *(float *)(param_3 + 8 + lVar30);
        fVar53 = *(float *)(param_3 + 0x20 + lVar30);
        fVar55 = *(float *)(param_3 + 0x24 + lVar30);
        fVar3 = *(float *)(param_3 + 0x28 + lVar30);
        fVar4 = *(float *)(param_3 + lVar28);
        fVar5 = *(float *)(param_3 + 4 + lVar28);
        fVar6 = *(float *)(param_3 + 8 + lVar28);
        fVar54 = *(float *)(param_3 + 0x20 + lVar28);
        fVar7 = *(float *)(param_3 + 0x24 + lVar28);
        fVar8 = *(float *)(param_3 + 0x28 + lVar28);
        fVar48 = *(float *)(param_3 + lVar35);
        fVar50 = *(float *)(param_3 + 4 + lVar35);
        fVar9 = *(float *)(param_3 + 8 + lVar35);
        fVar10 = *(float *)(param_3 + 0x20 + lVar35);
        fVar11 = *(float *)(param_3 + 0x24 + lVar35);
        fVar12 = *(float *)(param_3 + 0x28 + lVar35);
        lVar30 = 0xc;
        do {
          fVar13 = pfVar38[-6];
          fVar14 = pfVar38[-5];
          fVar15 = pfVar38[-4];
          fVar16 = pfVar38[-2];
          fVar17 = pfVar38[-1];
          fVar18 = *pfVar38;
          fVar19 = *(float *)(param_5 + 0x3c + uVar32);
          fVar20 = *(float *)(param_5 + 0x30 + uVar32);
          fVar21 = *(float *)(param_5 + 0x34 + uVar32);
          fVar22 = *(float *)(param_5 + 0x38 + uVar32);
          *(float *)((long)local_a4 + lVar30) =
               (fVar55 * fVar17 * fVar21 - local_a4[1] * fVar14 * fVar19) +
               (fVar53 * fVar16 * fVar20 - fVar45 * fVar13 * fVar19) +
               (fVar3 * fVar18 * fVar22 - fVar51 * fVar15 * fVar19);
          *(float *)((long)local_a4 + lVar30 + 4) =
               (fVar17 * fVar7 * fVar21 - fVar14 * fVar5 * fVar19) +
               (fVar16 * fVar54 * fVar20 - fVar13 * fVar4 * fVar19) +
               (fVar18 * fVar8 * fVar22 - fVar15 * fVar6 * fVar19);
          *(float *)((long)local_a4 + lVar30 + 8) =
               (fVar17 * fVar11 * fVar21 - fVar14 * fVar50 * fVar19) +
               (fVar16 * fVar10 * fVar20 - fVar13 * fVar48 * fVar19) +
               (fVar18 * fVar12 * fVar22 - fVar15 * fVar9 * fVar19);
          *(undefined4 *)((long)local_a4 + lVar30 + 0xc) = 0;
          pfVar38 = pfVar38 + 0xc;
          lVar30 = lVar30 + 0x10;
        } while (lVar30 != 0x3c);
      }
      local_a4[2] = fVar63 * fVar43 + fVar46 * fVar26 + fVar62 * fVar25;
      fVar45 = fVar63 * fVar64 + fVar46 * fVar44 + fVar62 * fVar24;
      fVar55 = fVar56 * fVar64 + fVar47 * fVar44 + fVar49 * fVar24;
      lVar42 = lVar42 * 0x90;
      *(float *)(param_6 + lVar42) = fVar25;
      *(float *)(param_6 + 4 + lVar42) = fVar60;
      *(float *)(param_6 + 8 + lVar42) = fVar24;
      *(float *)(param_6 + 0xc + lVar42) = fVar24;
      *(float *)(param_6 + 0x10 + lVar42) = fVar26;
      *(float *)(param_6 + 0x14 + lVar42) = fVar59;
      *(float *)(param_6 + 0x18 + lVar42) = fVar44;
      *(float *)(param_6 + 0x1c + lVar42) = fVar44;
      *(float *)(param_6 + 0x20 + lVar42) = fVar43;
      *(float *)(param_6 + 0x24 + lVar42) = fVar61;
      *(float *)(param_6 + 0x28 + lVar42) = fVar64;
      *(float *)(param_6 + 0x2c + lVar42) = fVar64;
      fVar53 = fVar52 * fVar64 + fVar58 * fVar44 + fVar57 * fVar24;
      puVar2 = (undefined8 *)(param_6 + 0x30 + lVar42);
      *puVar2 = local_68;
      puVar2[1] = uStack_60;
      puVar2 = (undefined8 *)(param_6 + 0x40 + lVar42);
      *puVar2 = local_58;
      puVar2[1] = uStack_50;
      puVar2 = (undefined8 *)(param_6 + 0x50 + lVar42);
      *puVar2 = local_48;
      puVar2[1] = uStack_40;
      fVar51 = *(float *)(param_6 + 0x30 + lVar42) - local_a4[2];
      pfVar38 = (float *)(param_6 + 0x34 + lVar42);
      fVar24 = pfVar38[1];
      fVar64 = pfVar38[2];
      fVar44 = pfVar38[3];
      pfVar39 = (float *)(param_6 + 0x34 + lVar42);
      *pfVar39 = *pfVar38 - (fVar63 * fVar61 + fVar46 * fVar59 + fVar62 * fVar60);
      pfVar39[1] = fVar24 - fVar45;
      pfVar39[2] = fVar64 - fVar45;
      pfVar39[3] = fVar44 - (fVar56 * fVar43 + fVar47 * fVar26 + fVar49 * fVar25);
      pfVar38 = (float *)(param_6 + 0x44 + lVar42);
      fVar46 = pfVar38[1];
      fVar24 = pfVar38[2];
      fVar64 = pfVar38[3];
      fVar44 = *pfVar38 - (fVar56 * fVar61 + fVar47 * fVar59 + fVar49 * fVar60);
      pfVar38 = (float *)(param_6 + 0x44 + lVar42);
      *pfVar38 = fVar44;
      pfVar38[1] = fVar46 - fVar55;
      pfVar38[2] = fVar24 - fVar55;
      pfVar38[3] = fVar64 - (fVar43 * fVar52 + fVar26 * fVar58 + fVar25 * fVar57);
      *(float *)(param_6 + 0x54 + lVar42) =
           *(float *)(param_6 + 0x54 + lVar42) -
           (fVar61 * fVar52 + fVar59 * fVar58 + fVar60 * fVar57);
      fVar46 = *(float *)(param_6 + 0x58 + lVar42) - fVar53;
      *(float *)(param_6 + 0x58 + lVar42) = fVar46;
      *(float *)(param_6 + 0x5c + lVar42) = *(float *)(param_6 + 0x5c + lVar42) - fVar53;
      if (fVar51 <= 0.00034526698) {
        fVar51 = 0.00034526698;
      }
      *(float *)(param_6 + 0x30 + lVar42) = fVar51;
      if (fVar44 <= 0.00034526698) {
        fVar44 = 0.00034526698;
      }
      *(float *)(param_6 + 0x44 + lVar42) = fVar44;
      if (fVar46 <= 0.00034526698) {
        fVar46 = 0.00034526698;
      }
      *(float *)(param_6 + 0x58 + lVar42) = fVar46;
      FUN_1007ffa50(param_6 + 0x30 + lVar42);
      pfVar38 = (float *)(param_6 + 0x30 + lVar42);
      fVar25 = *pfVar38;
      fVar26 = pfVar38[1];
      fVar24 = pfVar38[2];
      fVar43 = pfVar38[3];
      pfVar38 = (float *)(param_6 + 0x40 + lVar42);
      fVar59 = *pfVar38;
      fVar60 = pfVar38[1];
      fVar61 = pfVar38[2];
      fVar64 = pfVar38[3];
      pfVar38 = (float *)(param_6 + 0x50 + lVar42);
      fVar44 = *pfVar38;
      fVar52 = pfVar38[1];
      fVar45 = pfVar38[2];
      fVar51 = pfVar38[3];
      fVar62 = local_a4[5] * fVar44 + local_a4[4] * fVar59 + local_a4[3] * fVar25;
      fVar46 = local_a4[5] * fVar52 + local_a4[4] * fVar60 + local_a4[3] * fVar26;
      fVar63 = local_a4[5] * fVar45 + local_a4[4] * fVar61 + local_a4[3] * fVar24;
      pfVar38 = (float *)(param_6 + 0x60 + lVar42);
      *pfVar38 = fVar62;
      pfVar38[1] = fVar46;
      pfVar38[2] = fVar63;
      pfVar38[3] = local_a4[5] * fVar51 + local_a4[4] * fVar64 + local_a4[3] * fVar43;
      fVar49 = local_a4[9] * fVar44 + local_a4[8] * fVar59 + local_a4[7] * fVar25;
      *(float *)(param_6 + 0x70 + lVar42) = fVar49;
      fVar47 = fVar52 * local_a4[9] + fVar60 * local_a4[8] + fVar26 * local_a4[7];
      *(float *)(param_6 + 0x74 + lVar42) = fVar47;
      fVar56 = fVar45 * local_a4[9] + fVar61 * local_a4[8] + fVar24 * local_a4[7];
      fVar57 = fVar44 * local_a4[0xd] + fVar59 * local_a4[0xc] + fVar25 * local_a4[0xb];
      fVar58 = fVar52 * local_a4[0xd] + fVar60 * local_a4[0xc] + fVar26 * local_a4[0xb];
      pfVar38 = (float *)(param_6 + 0x78 + lVar42);
      *pfVar38 = fVar56;
      pfVar38[1] = fVar51 * local_a4[9] + fVar64 * local_a4[8] + fVar43 * local_a4[7];
      pfVar38[2] = fVar57;
      pfVar38[3] = fVar58;
      fVar52 = fVar45 * local_a4[0xd] + fVar61 * local_a4[0xc] + fVar24 * local_a4[0xb];
      *(float *)(param_6 + 0x88 + lVar42) = fVar52;
      *(float *)(param_6 + 0x8c + lVar42) =
           fVar51 * local_a4[0xd] + fVar64 * local_a4[0xc] + fVar43 * local_a4[0xb];
      iVar31 = iVar31 + 3;
      iVar29 = iVar29 + 3;
      lVar42 = lVar1;
      fVar43 = local_a4[5];
      fVar59 = local_a4[8];
      fVar60 = local_a4[7];
      fVar61 = local_a4[9];
      fVar64 = local_a4[0xd];
      fVar44 = local_a4[0xc];
      fVar25 = local_a4[3];
      fVar26 = local_a4[4];
      fVar24 = local_a4[0xb];
    } while ((int)lVar1 != param_2);
  }
  return;
}


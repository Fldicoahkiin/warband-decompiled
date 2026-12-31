// hkpMultiSphereTriangleAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x10088f030

void FUN_10088f030(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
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
  void *pvVar23;
  float *pfVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  float *pfVar28;
  float *pfVar29;
  float fVar30;
  float fVar31;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_140;
  float local_13c;
  float local_130;
  float local_12c;
  long *local_128;
  long *local_120;
  float local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float local_e8 [32];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar6 = "TtMultiSphereTriangle";
    uVar9 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar23 + 8) = puVar6 + 2;
  }
  lVar7 = *param_2;
  lVar8 = *param_3;
  pfVar29 = (float *)param_3[2];
  fVar10 = *pfVar29;
  fVar11 = pfVar29[1];
  fVar12 = pfVar29[2];
  fVar13 = pfVar29[3];
  fVar14 = pfVar29[4];
  fVar15 = pfVar29[5];
  fVar16 = pfVar29[6];
  fVar17 = pfVar29[7];
  fVar18 = pfVar29[8];
  fVar19 = pfVar29[9];
  fVar20 = pfVar29[10];
  fVar21 = pfVar29[0xb];
  local_68 = pfVar29[0xc];
  fStack_64 = pfVar29[0xd];
  fStack_60 = pfVar29[0xe];
  fStack_5c = pfVar29[0xf];
  fVar30 = *(float *)(lVar8 + 0x40);
  fVar31 = *(float *)(lVar8 + 0x44);
  fVar1 = *(float *)(lVar8 + 0x48);
  local_48 = fVar1 * fVar18 + fVar31 * fVar14 + fVar30 * fVar10 + local_68;
  fStack_44 = fVar1 * fVar19 + fVar31 * fVar15 + fVar30 * fVar11 + fStack_64;
  fStack_40 = fVar1 * fVar20 + fVar31 * fVar16 + fVar30 * fVar12 + fStack_60;
  fStack_3c = fVar1 * fVar21 + fVar31 * fVar17 + fVar30 * fVar13 + fStack_5c;
  fVar30 = *(float *)(lVar8 + 0x30);
  fVar31 = *(float *)(lVar8 + 0x34);
  fVar1 = *(float *)(lVar8 + 0x38);
  local_58 = fVar1 * fVar18 + fVar31 * fVar14 + fVar30 * fVar10 + local_68;
  fStack_54 = fVar1 * fVar19 + fVar31 * fVar15 + fVar30 * fVar11 + fStack_64;
  fStack_50 = fVar1 * fVar20 + fVar31 * fVar16 + fVar30 * fVar12 + fStack_60;
  fStack_4c = fVar1 * fVar21 + fVar31 * fVar17 + fVar30 * fVar13 + fStack_5c;
  fVar30 = *(float *)(lVar8 + 0x20);
  fVar31 = *(float *)(lVar8 + 0x24);
  fVar1 = *(float *)(lVar8 + 0x28);
  local_68 = fVar1 * fVar18 + fVar31 * fVar14 + fVar30 * fVar10 + local_68;
  fStack_64 = fVar1 * fVar19 + fVar31 * fVar15 + fVar30 * fVar11 + fStack_64;
  fStack_60 = fVar1 * fVar20 + fVar31 * fVar16 + fVar30 * fVar12 + fStack_60;
  fStack_5c = fVar1 * fVar21 + fVar31 * fVar17 + fVar30 * fVar13 + fStack_5c;
  iVar5 = *(int *)(lVar7 + 0x18);
  uVar27 = (ulong)iVar5;
  pfVar29 = (float *)param_2[2];
  fVar30 = *pfVar29;
  fVar31 = pfVar29[1];
  fVar1 = pfVar29[2];
  fVar10 = pfVar29[3];
  fVar11 = pfVar29[4];
  fVar12 = pfVar29[5];
  fVar13 = pfVar29[6];
  fVar14 = pfVar29[7];
  fVar15 = pfVar29[8];
  fVar16 = pfVar29[9];
  fVar17 = pfVar29[10];
  fVar18 = pfVar29[0xb];
  fVar19 = pfVar29[0xc];
  fVar20 = pfVar29[0xd];
  fVar21 = pfVar29[0xe];
  fVar22 = pfVar29[0xf];
  pfVar28 = local_e8;
  pfVar29 = pfVar28 + uVar27 * 4 + -4;
  pfVar24 = (float *)(lVar7 + 0x18 + uVar27 * 0x10);
  iVar25 = iVar5;
  do {
    fVar2 = pfVar24[-2];
    fVar3 = pfVar24[-1];
    fVar4 = *pfVar24;
    *pfVar29 = fVar4 * fVar15 + fVar3 * fVar11 + fVar2 * fVar30 + fVar19;
    pfVar29[1] = fVar4 * fVar16 + fVar3 * fVar12 + fVar2 * fVar31 + fVar20;
    pfVar29[2] = fVar4 * fVar17 + fVar3 * fVar13 + fVar2 * fVar1 + fVar21;
    pfVar29[3] = fVar4 * fVar18 + fVar3 * fVar14 + fVar2 * fVar10 + fVar22;
    pfVar29 = pfVar29 + -4;
    iVar25 = iVar25 + -1;
    pfVar24 = pfVar24 + -4;
  } while (0 < iVar25);
  if (0 < iVar5) {
    pfVar29 = (float *)(lVar7 + 0x2c);
    do {
      fVar30 = *pfVar29 + *(float *)(lVar8 + 0x18);
      FUN_1008b9cc0(pfVar28,&local_68,param_1 + 0x18,&local_108,0);
      if (local_f8 < *(float *)(param_4 + 0x10) + fVar30) {
        fVar31 = *(float *)(lVar8 + 0x18) - local_f8;
        local_158 = fVar31 * local_108 + *pfVar28;
        fStack_154 = fVar31 * fStack_104 + pfVar28[1];
        fStack_150 = fVar31 * fStack_100 + pfVar28[2];
        fStack_14c = fVar31 * fStack_fc + pfVar28[3];
        local_13c = local_f8 - fVar30;
        local_110 = fStack_100;
        local_140 = fStack_100;
        local_130 = fStack_100;
        local_12c = local_13c;
        local_128 = param_2;
        local_120 = param_3;
        (**(code **)(*param_5 + 0x10))(param_5,&local_158);
      }
      pfVar28 = pfVar28 + 4;
      pfVar29 = pfVar29 + 4;
      uVar26 = (int)uVar27 - 1;
      uVar27 = (ulong)uVar26;
    } while (uVar26 != 0);
  }
  pvVar23 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar23 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar23 + 0x18)) {
    *puVar6 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar23 + 8) = puVar6 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


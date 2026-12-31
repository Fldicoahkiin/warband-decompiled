// _hkGskManifold_verifyAndGetPoints  macOS 0x1007961a0

undefined4 FUN_1007961a0(byte *param_1,long param_2,uint param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  float *pfVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  byte *pbVar16;
  byte bVar17;
  uint uVar18;
  ulong uVar19;
  byte *pbVar20;
  undefined4 uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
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
  float local_48;
  float fStack_44;
  
  bVar6 = param_1[2];
  uVar27 = (ulong)bVar6;
  uVar12 = 0;
  uVar18 = (uint)bVar6;
  if (param_3 < uVar18) {
    uVar12 = 0;
    uVar19 = uVar27;
    do {
      uVar25 = (ulong)param_3;
      pfVar7 = (float *)*param_4;
      local_48 = 0.0;
      fStack_44 = 0.0;
      fVar31 = 0.0;
      uVar21 = uVar12;
      switch((param_1[uVar25 * 8 + 5] - 5) + (uint)param_1[uVar25 * 8 + 4] * 4) {
      case 0:
        uVar15 = (ulong)param_1[uVar25 * 8 + 8];
        uVar28 = (ulong)param_1[uVar25 * 8 + 9];
        local_48 = *(float *)(uVar15 + param_2) - *(float *)(uVar28 + param_2);
        fStack_44 = *(float *)(uVar15 + 4 + param_2) - *(float *)(uVar28 + 4 + param_2);
        fVar31 = *(float *)(uVar15 + 8 + param_2) - *(float *)(uVar28 + 8 + param_2);
        fVar46 = fVar31 * fVar31 + fStack_44 * fStack_44 + local_48 * local_48;
        if (*(float *)(param_2 + 300) <= fVar46 && fVar46 != *(float *)(param_2 + 300))
        goto switchD_100796232_default;
        fVar32 = *(float *)(param_2 + 0x100);
        fVar51 = *(float *)(param_2 + 0x104);
        fVar42 = *(float *)(param_2 + 0x108);
        pfVar2 = (float *)(param_2 + uVar15);
        fVar54 = *pfVar2;
        fVar55 = pfVar2[1];
        fVar47 = pfVar2[2];
        fVar33 = pfVar2[3];
LAB_1007970d0:
        fVar58 = fVar32;
        fVar39 = fVar51;
        fVar56 = fVar42;
        goto LAB_1007975fa;
      case 1:
        uVar15 = (ulong)param_1[uVar25 * 8 + 8];
        uVar22 = (ulong)param_1[uVar25 * 8 + 9];
        uVar28 = (ulong)param_1[uVar25 * 8 + 10];
        fVar54 = *(float *)(uVar15 + param_2);
        fVar55 = *(float *)(uVar15 + 4 + param_2);
        fVar47 = *(float *)(uVar15 + 8 + param_2);
        fVar31 = *(float *)(uVar28 + param_2);
        fVar46 = *(float *)(uVar28 + 4 + param_2);
        fVar57 = *(float *)(uVar22 + param_2);
        fVar30 = *(float *)(uVar22 + 4 + param_2);
        fVar38 = fVar46 - fVar30;
        fVar53 = *(float *)(uVar28 + 8 + param_2);
        fVar29 = *(float *)(uVar22 + 8 + param_2);
        fVar35 = fVar53 - fVar29;
        fVar43 = fVar46 - fVar55;
        fVar32 = fVar53 - fVar47;
        fVar48 = fVar38 * fVar32 - fVar35 * fVar43;
        fVar40 = fVar31 - fVar57;
        fVar34 = fVar31 - fVar54;
        fVar36 = fVar35 * fVar34 - fVar40 * fVar32;
        fVar33 = fVar40 * fVar43 - fVar38 * fVar34;
        if (fVar33 * fVar33 + fVar36 * fVar36 + fVar48 * fVar48 <=
            (fVar35 * fVar35 + fVar38 * fVar38 + fVar40 * fVar40) * *(float *)(param_2 + 300)) {
          fVar34 = fVar32 * fVar35 + fVar43 * fVar38 + fVar34 * fVar40;
          fVar35 = (fVar47 - fVar29) * fVar35 +
                   (fVar55 - fVar30) * fVar38 + (fVar54 - fVar57) * fVar40;
          uVar21 = 1;
          if (fVar35 < 0.0 || fVar34 < 0.0) break;
          fVar35 = fVar35 + fVar34;
          fVar48 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                          0x7f000000U - (int)fVar35);
          fVar48 = (2.0 - fVar35 * fVar48) * fVar48;
          fVar48 = (2.0 - fVar35 * fVar48) * fVar48;
          fVar33 = *(float *)(uVar15 + 0xc + param_2);
          fVar34 = (2.0 - fVar35 * fVar48) * fVar48 * fVar34;
          fVar32 = *(float *)(param_2 + 0x100);
          fVar51 = *(float *)(param_2 + 0x104);
          fVar42 = *(float *)(param_2 + 0x108);
          local_48 = fVar54 - ((fVar57 - fVar31) * fVar34 + fVar31);
          fStack_44 = *(float *)(param_2 + 4 + uVar15) - ((fVar30 - fVar46) * fVar34 + fVar46);
          fVar31 = *(float *)(param_2 + 8 + uVar15) - ((fVar29 - fVar53) * fVar34 + fVar53);
          fVar58 = fVar32;
          fVar39 = fVar51;
          fVar56 = fVar42;
          goto LAB_1007975fa;
        }
      default:
switchD_100796232_default:
        uVar21 = uVar12;
        break;
      case 2:
        uVar15 = (ulong)param_1[uVar25 * 8 + 8];
        uVar22 = (ulong)param_1[uVar25 * 8 + 9];
        uVar24 = (ulong)param_1[uVar25 * 8 + 10];
        uVar28 = (ulong)param_1[uVar25 * 8 + 0xb];
        fVar54 = *(float *)(uVar15 + param_2);
        fVar55 = *(float *)(uVar15 + 4 + param_2);
        fVar47 = *(float *)(uVar15 + 8 + param_2);
        fVar33 = *(float *)(uVar15 + 0xc + param_2);
        local_48 = fVar54 - *(float *)(uVar22 + param_2);
        fStack_44 = *(float *)(uVar15 + 4 + param_2) - *(float *)(uVar22 + 4 + param_2);
        fVar31 = *(float *)(uVar15 + 8 + param_2) - *(float *)(uVar22 + 8 + param_2);
        fVar46 = *(float *)(uVar28 + 4 + param_2);
        fVar57 = *(float *)(uVar24 + 4 + param_2);
        fVar50 = fVar46 - fVar57;
        fVar30 = *(float *)(uVar28 + 8 + param_2);
        fVar53 = *(float *)(uVar24 + 8 + param_2);
        fVar41 = fVar30 - fVar53;
        fVar29 = *(float *)(uVar22 + 4 + param_2);
        fVar44 = fVar29 - fVar46;
        fVar34 = *(float *)(uVar22 + 8 + param_2);
        fVar40 = fVar34 - fVar30;
        fVar52 = fVar50 * fVar40 - fVar41 * fVar44;
        fVar35 = *(float *)(uVar28 + param_2);
        fVar48 = *(float *)(uVar24 + param_2);
        fVar43 = *(float *)(uVar22 + param_2);
        fVar36 = fVar35 - fVar48;
        fVar45 = fVar43 - fVar35;
        fVar49 = fVar41 * fVar45 - fVar36 * fVar40;
        fVar38 = fVar36 * fVar44 - fVar50 * fVar45;
        fVar56 = 0.0;
        fVar32 = fVar38 * fVar38 + fVar49 * fVar49 + fVar52 * fVar52;
        if (0.0 < fVar32) {
          fVar42 = fVar32 * 0.5;
          fVar32 = (float)(0x5f375a86U - ((int)fVar32 >> 1) & (int)fVar32 + 0x7f800000 >> 0x1f);
          fVar32 = fVar32 * 1.5 - fVar32 * fVar32 * fVar42 * fVar32;
          fVar32 = fVar32 * 1.5 - fVar32 * fVar32 * fVar42 * fVar32;
          fVar56 = fVar32 * 1.5 - fVar32 * fVar32 * fVar42 * fVar32;
        }
        fVar32 = fVar52 * fVar56;
        fVar39 = fVar49 * fVar56;
        fVar56 = fVar38 * fVar56;
        fVar3 = *(float *)(param_2 + uVar15);
        fVar4 = *(float *)(param_2 + 4 + uVar15);
        fVar5 = *(float *)(param_2 + 8 + uVar15);
        fVar58 = *(float *)(param_2 + 0x100);
        fVar51 = *(float *)(param_2 + 0x104);
        fVar42 = *(float *)(param_2 + 0x108);
        if (fVar38 * fVar42 + fVar49 * fVar51 + fVar52 * fVar58 < 0.0) {
          fVar32 = -fVar32;
          fVar39 = -fVar39;
          fVar56 = -fVar56;
        }
        bVar17 = (fVar38 * ((fVar3 - fVar43) * (fVar57 - fVar29) -
                           (fVar4 - fVar29) * (fVar48 - fVar43)) +
                  fVar49 * ((fVar5 - fVar34) * (fVar48 - fVar43) -
                           (fVar53 - fVar34) * (fVar3 - fVar43)) +
                  fVar52 * ((fVar53 - fVar34) * (fVar4 - fVar29) -
                           (fVar57 - fVar29) * (fVar5 - fVar34)) < 0.0) << 2 |
                 (fVar38 * ((fVar3 - fVar35) * fVar44 - (fVar4 - fVar46) * fVar45) +
                  fVar49 * ((fVar5 - fVar30) * fVar45 - fVar40 * (fVar3 - fVar35)) +
                  fVar52 * (fVar40 * (fVar4 - fVar46) - fVar44 * (fVar5 - fVar30)) < 0.0) * '\x02' |
                 fVar38 * ((fVar3 - fVar48) * fVar50 - (fVar4 - fVar57) * fVar36) +
                 fVar49 * ((fVar5 - fVar53) * fVar36 - fVar41 * (fVar3 - fVar48)) +
                 fVar52 * (fVar41 * (fVar4 - fVar57) - fVar50 * (fVar5 - fVar53)) < 0.0;
        goto LAB_1007975d6;
      case 3:
      case 6:
      case 7:
        break;
      case 4:
        uVar28 = (ulong)param_1[uVar25 * 8 + 8];
        uVar15 = (ulong)param_1[uVar25 * 8 + 9];
        uVar22 = (ulong)param_1[uVar25 * 8 + 10];
        fVar54 = *(float *)(uVar15 + param_2);
        fVar55 = *(float *)(uVar15 + 4 + param_2);
        fVar31 = *(float *)(uVar28 + param_2);
        fVar46 = *(float *)(uVar28 + 4 + param_2);
        fVar33 = fVar55 - fVar46;
        fVar47 = *(float *)(uVar15 + 8 + param_2);
        fVar57 = *(float *)(uVar28 + 8 + param_2);
        fVar36 = fVar47 - fVar57;
        local_48 = *(float *)(uVar22 + param_2);
        fVar30 = *(float *)(uVar22 + 4 + param_2);
        fVar35 = fVar55 - fVar30;
        fVar53 = *(float *)(uVar22 + 8 + param_2);
        fVar43 = fVar47 - fVar53;
        fVar29 = fVar33 * fVar43 - fVar36 * fVar35;
        fVar38 = fVar54 - fVar31;
        fVar32 = fVar54 - local_48;
        fVar48 = fVar36 * fVar32 - fVar38 * fVar43;
        fVar34 = fVar38 * fVar35 - fVar33 * fVar32;
        if ((fVar36 * fVar36 + fVar33 * fVar33 + fVar38 * fVar38) * *(float *)(param_2 + 300) <
            fVar34 * fVar34 + fVar48 * fVar48 + fVar29 * fVar29) goto switchD_100796232_default;
        fVar29 = fVar43 * fVar36 + fVar35 * fVar33 + fVar32 * fVar38;
        fVar30 = (fVar53 - fVar57) * fVar36 +
                 (fVar30 - fVar46) * fVar33 + (local_48 - fVar31) * fVar38;
        uVar21 = 1;
        if (0.0 <= fVar30 && 0.0 <= fVar29) {
          fVar30 = fVar30 + fVar29;
          fVar53 = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                          0x7f000000U - (int)fVar30);
          fVar53 = (2.0 - fVar30 * fVar53) * fVar53;
          fVar53 = (2.0 - fVar30 * fVar53) * fVar53;
          fVar32 = *(float *)(param_2 + 0x100);
          fVar29 = (2.0 - fVar30 * fVar53) * fVar53 * fVar29;
          fVar51 = *(float *)(param_2 + 0x104);
          fVar42 = *(float *)(param_2 + 0x108);
          fVar33 = *(float *)(uVar15 + 0xc + param_2);
          fVar54 = fVar29 * (fVar31 - fVar54) + fVar54;
          fVar55 = fVar29 * (fVar46 - fVar55) + fVar55;
          fVar47 = fVar29 * (fVar57 - fVar47) + fVar47;
          fVar33 = fVar29 * (*(float *)(uVar28 + 0xc + param_2) - fVar33) + fVar33;
          local_48 = fVar54 - local_48;
          fStack_44 = fVar55 - *(float *)(param_2 + 4 + uVar22);
          fVar31 = fVar47 - *(float *)(param_2 + 8 + uVar22);
          goto LAB_1007970d0;
        }
        break;
      case 5:
        uVar28 = (ulong)param_1[uVar25 * 8 + 8];
        uVar15 = (ulong)param_1[uVar25 * 8 + 9];
        uVar22 = (ulong)param_1[uVar25 * 8 + 10];
        uVar24 = (ulong)param_1[uVar25 * 8 + 0xb];
        fVar46 = *(float *)(uVar15 + 4 + param_2);
        fVar57 = *(float *)(uVar28 + 4 + param_2);
        fVar33 = fVar46 - fVar57;
        fVar30 = *(float *)(uVar15 + 8 + param_2);
        fVar53 = *(float *)(uVar28 + 8 + param_2);
        fVar44 = fVar30 - fVar53;
        fVar29 = *(float *)(uVar22 + param_2);
        fVar34 = *(float *)(uVar22 + 4 + param_2);
        fVar35 = *(float *)(uVar24 + 4 + param_2);
        fVar48 = *(float *)(uVar24 + 8 + param_2);
        fVar43 = *(float *)(uVar22 + 8 + param_2);
        fVar46 = fVar46 - fVar35;
        fVar35 = fVar35 - fVar34;
        fVar30 = fVar30 - fVar48;
        fVar48 = fVar48 - fVar43;
        fVar41 = fVar33 * fVar48 - fVar44 * fVar35;
        fVar38 = *(float *)(uVar15 + param_2) - *(float *)(uVar28 + param_2);
        fVar49 = *(float *)(uVar15 + param_2) - *(float *)(uVar24 + param_2);
        fVar50 = *(float *)(uVar24 + param_2) - fVar29;
        fVar32 = fVar44 * fVar50 - fVar38 * fVar48;
        fVar36 = fVar38 * fVar35 - fVar33 * fVar50;
        fVar40 = fVar33 * fVar36 - fVar44 * fVar32;
        fVar45 = fVar44 * fVar41 - fVar38 * fVar36;
        fVar44 = fVar38 * fVar32 - fVar33 * fVar41;
        fVar33 = fVar35 * fVar36 - fVar48 * fVar32;
        fVar38 = fVar48 * fVar41 - fVar36 * fVar50;
        fVar36 = *(float *)(uVar28 + param_2) - fVar29;
        fVar35 = fVar32 * fVar50 - fVar41 * fVar35;
        fVar57 = fVar57 - fVar34;
        fVar53 = fVar53 - fVar43;
        fVar32 = *(float *)(param_2 + 0x100);
        fVar51 = *(float *)(param_2 + 0x104);
        fVar42 = *(float *)(param_2 + 0x108);
        fVar48 = fVar35 * fVar53 + fVar38 * fVar57 + fVar33 * fVar36;
        fVar57 = fVar44 * fVar53 + fVar45 * fVar57 + fVar40 * fVar36;
        fVar53 = fVar30 * fVar35 + fVar46 * fVar38 + fVar49 * fVar33;
        fVar46 = fVar30 * fVar44 + fVar46 * fVar45 + fVar49 * fVar40;
        bVar17 = (fVar46 < 0.0) << 3 | (fVar53 < 0.0) << 2 | (fVar57 < 0.0) * '\x02' | fVar48 < 0.0;
        if ((bVar17 == 3) || (bVar17 == 0xc)) {
          fVar53 = fVar48 - fVar53;
          fVar31 = (float)((int)((int)fVar53 + 0x7f800000U ^ (uint)fVar53) >> 0x1f &
                          0x7f000000U - (int)fVar53);
          fVar31 = (2.0 - fVar53 * fVar31) * fVar31;
          fVar31 = (2.0 - fVar53 * fVar31) * fVar31;
          fVar48 = (2.0 - fVar53 * fVar31) * fVar31 * fVar48;
          pfVar2 = (float *)(param_2 + uVar15);
          pfVar1 = (float *)(param_2 + uVar28);
          fVar54 = fVar48 * (*pfVar2 - *pfVar1) + *pfVar1;
          fVar55 = fVar48 * (pfVar2[1] - pfVar1[1]) + pfVar1[1];
          fVar47 = fVar48 * (pfVar2[2] - pfVar1[2]) + pfVar1[2];
          fVar33 = fVar48 * (pfVar2[3] - pfVar1[3]) + pfVar1[3];
          fVar46 = fVar57 - fVar46;
          fVar31 = (float)((int)((int)fVar46 + 0x7f800000U ^ (uint)fVar46) >> 0x1f &
                          0x7f000000U - (int)fVar46);
          fVar31 = (2.0 - fVar46 * fVar31) * fVar31;
          fVar31 = (2.0 - fVar46 * fVar31) * fVar31;
          fVar57 = (2.0 - fVar46 * fVar31) * fVar31 * fVar57;
          pfVar2 = (float *)(param_2 + uVar24);
          local_48 = fVar54 - (fVar57 * (*pfVar2 - fVar29) + fVar29);
          fStack_44 = fVar55 - (fVar57 * (pfVar2[1] - fVar34) + fVar34);
          fVar31 = fVar47 - (fVar57 * (pfVar2[2] - fVar43) + fVar43);
          goto LAB_1007970d0;
        }
        goto LAB_1007976cc;
      case 8:
        uVar22 = (ulong)param_1[uVar25 * 8 + 8];
        uVar24 = (ulong)param_1[uVar25 * 8 + 9];
        uVar15 = (ulong)param_1[uVar25 * 8 + 10];
        uVar28 = (ulong)param_1[uVar25 * 8 + 0xb];
        local_48 = *(float *)(uVar22 + param_2) - *(float *)(uVar28 + param_2);
        fStack_44 = *(float *)(uVar22 + 4 + param_2) - *(float *)(uVar28 + 4 + param_2);
        fVar31 = *(float *)(uVar22 + 8 + param_2) - *(float *)(uVar28 + 8 + param_2);
        fVar46 = *(float *)(uVar15 + param_2);
        fVar57 = *(float *)(uVar15 + 4 + param_2);
        fVar30 = *(float *)(uVar24 + 4 + param_2);
        fVar38 = fVar57 - fVar30;
        fVar53 = *(float *)(uVar15 + 8 + param_2);
        fVar29 = *(float *)(uVar24 + 8 + param_2);
        fVar40 = fVar53 - fVar29;
        fVar34 = *(float *)(uVar22 + 4 + param_2);
        fVar36 = fVar34 - fVar57;
        fVar35 = *(float *)(uVar22 + 8 + param_2);
        fVar50 = fVar35 - fVar53;
        fVar52 = fVar38 * fVar50 - fVar40 * fVar36;
        fVar48 = *(float *)(uVar24 + param_2);
        fVar43 = *(float *)(uVar22 + param_2);
        fVar44 = fVar46 - fVar48;
        fVar49 = fVar43 - fVar46;
        fVar41 = fVar40 * fVar49 - fVar44 * fVar50;
        fVar45 = fVar44 * fVar36 - fVar38 * fVar49;
        fVar33 = 0.0;
        fVar32 = fVar45 * fVar45 + fVar41 * fVar41 + fVar52 * fVar52;
        if (0.0 < fVar32) {
          fVar33 = fVar32 * 0.5;
          fVar32 = (float)(0x5f375a86U - ((int)fVar32 >> 1) & (int)fVar32 + 0x7f800000 >> 0x1f);
          fVar32 = fVar32 * 1.5 - fVar32 * fVar32 * fVar33 * fVar32;
          fVar32 = fVar32 * 1.5 - fVar32 * fVar32 * fVar33 * fVar32;
          fVar33 = fVar32 * 1.5 - fVar32 * fVar32 * fVar33 * fVar32;
        }
        fVar54 = fVar52 * fVar33;
        fVar55 = fVar41 * fVar33;
        fVar56 = fVar45 * fVar33;
        fVar3 = *(float *)(param_2 + uVar28);
        fVar4 = *(float *)(param_2 + 4 + uVar28);
        fVar5 = *(float *)(param_2 + 8 + uVar28);
        fVar58 = *(float *)(param_2 + 0x100);
        fVar51 = *(float *)(param_2 + 0x104);
        fVar42 = *(float *)(param_2 + 0x108);
        fVar37 = fVar31 * fVar56 + fStack_44 * fVar55 + local_48 * fVar54;
        pfVar2 = (float *)(param_2 + uVar28);
        bVar8 = fVar45 * fVar42 + fVar41 * fVar51 + fVar52 * fVar58 < 0.0;
        fVar39 = fVar55;
        fVar32 = fVar54;
        if (bVar8) {
          fVar32 = -fVar54;
          fVar39 = -fVar55;
        }
        fVar47 = fVar37 * fVar56;
        if (bVar8) {
          fVar56 = -fVar56;
        }
        fVar54 = *pfVar2 + fVar37 * fVar54;
        fVar55 = pfVar2[1] + fVar37 * fVar55;
        fVar47 = pfVar2[2] + fVar47;
        fVar33 = pfVar2[3] + fVar37 * fVar33 * 0.0;
        bVar17 = (fVar45 * ((fVar3 - fVar43) * (fVar30 - fVar34) -
                           (fVar4 - fVar34) * (fVar48 - fVar43)) +
                  fVar41 * ((fVar5 - fVar35) * (fVar48 - fVar43) -
                           (fVar29 - fVar35) * (fVar3 - fVar43)) +
                  fVar52 * ((fVar29 - fVar35) * (fVar4 - fVar34) -
                           (fVar30 - fVar34) * (fVar5 - fVar35)) < 0.0) << 2 |
                 (fVar45 * ((fVar3 - fVar46) * fVar36 - (fVar4 - fVar57) * fVar49) +
                  fVar41 * ((fVar5 - fVar53) * fVar49 - fVar50 * (fVar3 - fVar46)) +
                  fVar52 * (fVar50 * (fVar4 - fVar57) - fVar36 * (fVar5 - fVar53)) < 0.0) * '\x02' |
                 fVar45 * ((fVar3 - fVar48) * fVar38 - (fVar4 - fVar30) * fVar44) +
                 fVar41 * ((fVar5 - fVar29) * fVar44 - fVar40 * (fVar3 - fVar48)) +
                 fVar52 * (fVar40 * (fVar4 - fVar30) - fVar38 * (fVar5 - fVar29)) < 0.0;
LAB_1007975d6:
        if (bVar17 != 7) {
          fVar51 = fVar39;
          fVar42 = fVar56;
LAB_1007976cc:
          uVar21 = 1;
          if (*(float *)(param_2 + 0x128) <=
              (fVar42 * fVar31 + fVar51 * fStack_44 + fVar32 * local_48) -
              (*(float *)(param_2 + 0x120) + *(float *)(param_2 + 0x124)))
          goto switchD_100796232_default;
          break;
        }
LAB_1007975fa:
        fVar46 = fVar31 * fVar56 + fStack_44 * fVar39 + local_48 * fVar32;
        fVar31 = fVar46 - (*(float *)(param_2 + 0x120) + *(float *)(param_2 + 0x124));
        if (*(float *)(param_2 + 0x128) <= fVar31) goto switchD_100796232_default;
        fVar46 = *(float *)(param_2 + 0x124) - fVar46;
        fVar57 = *(float *)(param_2 + 0x10c);
        *pfVar7 = fVar54 + fVar58 * fVar46;
        pfVar7[1] = fVar55 + fVar51 * fVar46;
        pfVar7[2] = fVar47 + fVar42 * fVar46;
        pfVar7[3] = fVar33 + fVar57 * fVar46;
        pfVar7[4] = *(float *)(param_2 + 0x110);
        pfVar7[5] = *(float *)(param_2 + 0x114);
        pfVar7[6] = *(float *)(param_2 + 0x118);
        pfVar7[7] = fVar31;
        pfVar7[8] = (float)(uint)*(ushort *)(param_1 + uVar25 * 8 + 6);
        pfVar7[9] = 1.4013e-45;
        *param_4 = *param_4 + 0x30;
        goto LAB_100797760;
      }
      if (*(short *)(param_1 + uVar25 * 8 + 6) != -1) {
        (**(code **)(*param_5 + 0x38))(param_5,*(short *)(param_1 + uVar25 * 8 + 6),param_4[1]);
      }
      uVar19 = (ulong)((int)uVar19 - 1);
      *(undefined8 *)(param_1 + uVar25 * 8 + 4) = *(undefined8 *)(param_1 + uVar19 * 8 + 4);
      param_3 = param_3 - 1;
      uVar12 = uVar21;
LAB_100797760:
      param_3 = param_3 + 1;
      uVar18 = (uint)uVar19;
    } while (param_3 < uVar18);
  }
  if (uVar18 < bVar6) {
    param_1[2] = (byte)uVar18;
    uVar13 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
    if (-1 < (int)uVar13) {
      lVar26 = (long)(int)uVar18;
      pbVar16 = param_1 + uVar27 * 8 + 4;
      pbVar20 = param_1 + lVar26 * 8 + 4;
      uVar18 = 0xffffffff;
      if (-2 < (int)~uVar13) {
        uVar18 = ~uVar13;
      }
      uVar15 = (ulong)(uVar13 + 1 + uVar18);
      uVar19 = uVar15 + 1;
      uVar28 = uVar19 & 0x1fffffff8;
      uVar25 = 0;
      if (uVar28 != 0) {
        lVar23 = uVar15 * 4;
        if ((param_1 + uVar27 * 8 + lVar23 + 4 < param_1 + (lVar26 * 8 | 4)) ||
           (uVar25 = 0, param_1 + lVar26 * 8 + lVar23 + 4 < param_1 + (uVar27 * 8 | 4))) {
          uVar13 = uVar13 - (int)uVar28;
          pbVar20 = pbVar20 + uVar28 * 4;
          pbVar16 = pbVar16 + uVar28 * 4;
          uVar25 = 0;
          do {
            uVar9 = *(undefined8 *)(param_1 + uVar25 * 4 + uVar27 * 8 + 4 + 8);
            uVar10 = *(undefined8 *)(param_1 + uVar25 * 4 + uVar27 * 8 + 0x14);
            uVar11 = *(undefined8 *)(param_1 + uVar25 * 4 + uVar27 * 8 + 0x14 + 8);
            *(undefined8 *)(param_1 + uVar25 * 4 + lVar26 * 8 + 4) =
                 *(undefined8 *)(param_1 + uVar25 * 4 + uVar27 * 8 + 4);
            *(undefined8 *)(param_1 + uVar25 * 4 + lVar26 * 8 + 4 + 8) = uVar9;
            *(undefined8 *)(param_1 + uVar25 * 4 + lVar26 * 8 + 0x14) = uVar10;
            *(undefined8 *)(param_1 + uVar25 * 4 + lVar26 * 8 + 0x14 + 8) = uVar11;
            uVar25 = uVar25 + 8;
          } while (uVar28 != uVar25);
          uVar25 = uVar28;
        }
      }
      if (uVar19 != uVar25) {
        iVar14 = uVar13 + 1;
        do {
          uVar21 = *(undefined4 *)pbVar16;
          pbVar16 = pbVar16 + 4;
          *(undefined4 *)pbVar20 = uVar21;
          pbVar20 = pbVar20 + 4;
          iVar14 = iVar14 + -1;
        } while (0 < iVar14);
      }
    }
    FUN_100796010(param_1);
  }
  return uVar12;
}


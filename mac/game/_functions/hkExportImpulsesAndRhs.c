// _hkExportImpulsesAndRhs  macOS 0x10079c190

void thunk_FUN_10079a3a0(long param_1,float *param_2,float *param_3,long param_4)

{
  long lVar1;
  byte *pbVar2;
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
  byte bVar22;
  ushort uVar23;
  bool bVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  byte bVar28;
  float *pfVar29;
  float *pfVar30;
  ulong uVar31;
  long lVar32;
  int iVar33;
  float fVar34;
  float fVar35;
  float *pfVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  undefined8 *puVar40;
  long lVar41;
  undefined8 *puVar42;
  long lVar43;
  float fVar44;
  long lVar45;
  undefined8 uVar46;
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
  float *pfStack_158;
  float *pfStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  fVar3 = *(float *)(param_1 + 0x124);
  fVar56 = (float)*(int *)(param_1 + 300);
  bVar24 = false;
  puVar40 = (undefined8 *)0x0;
  puVar42 = (undefined8 *)0x0;
  uVar46 = 0;
  fVar44 = 0.0;
  uVar39 = 0;
  pfStack_140 = (float *)0x0;
  fVar61 = *(float *)(param_1 + 0x50) * fVar3;
  fVar47 = *(float *)(param_1 + 0x58) * fVar3;
  fVar57 = fVar3 * fVar56;
  pfVar30 = param_3;
switchD_10079a450_caseD_4:
  iVar33 = (int)uVar39;
  switch(*(undefined1 *)pfVar30) {
  case 0:
    goto switchD_10079a450_caseD_0;
  case 1:
    pfStack_140 = *(float **)(pfVar30 + 2);
    uVar46 = *(undefined8 *)(pfVar30 + 4);
    uVar39 = (ulong)*(byte *)((long)pfVar30 + 1);
    puVar42 = (undefined8 *)((ulong)*(ushort *)(pfVar30 + 1) * 0x80 + param_4);
    puVar40 = (undefined8 *)((ulong)*(ushort *)((long)pfVar30 + 6) * 0x80 + param_4);
    pfVar30 = pfVar30 + 8;
    if (pfStack_140 == (float *)0x0) {
      bVar28 = *(byte *)pfVar30;
      while (pfStack_140 = (float *)0x0, (byte)(bVar28 - 5) < 0x22) {
        param_2 = param_2 + (byte)(&DAT_1012beb60)[bVar28];
        pbVar2 = (byte *)((ulong)(byte)(&DAT_1012beb30)[bVar28] + (long)pfVar30);
        pfVar30 = (float *)((ulong)(byte)(&DAT_1012beb30)[bVar28] + (long)pfVar30);
        bVar28 = *pbVar2;
      }
    }
    goto switchD_10079a450_caseD_4;
  case 2:
    pfVar30 = (float *)((long)pfVar30 + *(long *)(pfVar30 + 2));
    goto switchD_10079a450_caseD_4;
  case 3:
    pfStack_140 = (float *)((long)pfStack_140 + (ulong)((uint)*(byte *)(pfVar30 + 1) * iVar33));
    pfVar30 = pfVar30 + 4;
  default:
    goto switchD_10079a450_caseD_4;
  case 5:
  case 0x14:
  case 0x15:
    pfVar29 = pfVar30 + 0xc;
    break;
  case 6:
    pfVar29 = pfVar30 + 0xc;
    if (pfVar30[0xb] * 0.99 < ABS(*param_2)) {
      bVar24 = true;
    }
    if ((*(char *)(pfVar30 + 0xc) != '\x06') && (bVar24)) {
      lVar32 = (long)(int)fVar44;
      fVar44 = (float)((int)fVar44 + 1);
      *(undefined2 *)(param_3 + lVar32 * 8 + 4) = 0;
      *(undefined2 *)(lVar32 * 0x20 + 0x12 + (long)param_3) = 0;
      *(undefined8 *)(param_3 + lVar32 * 8 + 6) = uVar46;
      (param_3 + lVar32 * 8 + 8)[0] = 0.0;
      (param_3 + lVar32 * 8 + 8)[1] = 0.0;
      bVar24 = false;
    }
    break;
  case 7:
  case 8:
    pfVar29 = pfVar30 + 0x10;
    break;
  case 9:
    fVar49 = *param_2;
    fVar55 = *(float *)(puVar42 + 10) * pfVar30[4];
    fVar59 = *(float *)((long)puVar42 + 0x54) * pfVar30[5];
    fVar51 = *(float *)(puVar42 + 0xb) * pfVar30[6];
    fVar52 = *(float *)(puVar40 + 10) * pfVar30[8];
    fVar53 = *(float *)((long)puVar40 + 0x54) * pfVar30[9];
    fVar54 = *(float *)(puVar40 + 0xb) * pfVar30[10];
    fVar35 = (*(float *)(puVar42 + 8) - *(float *)(puVar40 + 8)) * *pfVar30;
    fVar50 = (*(float *)((long)puVar42 + 0x44) - *(float *)((long)puVar40 + 0x44)) * pfVar30[1];
    fVar48 = (*(float *)(puVar42 + 9) - *(float *)(puVar40 + 9)) * pfVar30[2];
    pfVar29 = pfVar30 + 0x10;
    fVar34 = pfVar30[3] * fVar61;
    goto LAB_10079a8f4;
  case 10:
    fVar49 = *param_2;
    fVar55 = *(float *)(puVar42 + 10) * pfVar30[4];
    fVar59 = *(float *)((long)puVar42 + 0x54) * pfVar30[5];
    fVar51 = *(float *)(puVar42 + 0xb) * pfVar30[6];
    fVar52 = *(float *)(puVar40 + 10) * pfVar30[8];
    fVar53 = *(float *)((long)puVar40 + 0x54) * pfVar30[9];
    fVar54 = *(float *)(puVar40 + 0xb) * pfVar30[10];
    fVar35 = (*(float *)(puVar42 + 8) - *(float *)(puVar40 + 8)) * *pfVar30;
    fVar50 = (*(float *)((long)puVar42 + 0x44) - *(float *)((long)puVar40 + 0x44)) * pfVar30[1];
    fVar48 = (*(float *)(puVar42 + 9) - *(float *)(puVar40 + 9)) * pfVar30[2];
    pfVar29 = pfVar30 + 0x14;
    fVar34 = (pfVar30[0xe] * fVar56 + pfVar30[3]) * fVar3;
LAB_10079a8f4:
    fVar12 = param_2[1];
    *pfStack_140 = fVar49;
    pfStack_140[1] =
         (fVar34 - (fVar53 + fVar59 + fVar50 + fVar52 + fVar55 + fVar35 + fVar54 + fVar51 + fVar48)
                   * fVar57) * fVar12;
    uVar25 = (ulong)(uint)(iVar33 * 2);
LAB_10079a93b:
    pfStack_140 = (float *)((long)pfStack_140 + uVar25);
    param_2 = param_2 + 2;
    pfVar30 = pfVar29;
    goto switchD_10079a450_caseD_4;
  case 0xb:
    fVar49 = *(float *)(puVar42 + 10);
    fVar51 = pfVar30[8];
    fVar48 = *(float *)((long)puVar42 + 0x54);
    fVar34 = pfVar30[9];
    fVar35 = *(float *)(puVar42 + 0xb);
    fVar50 = pfVar30[10];
    fVar52 = *(float *)(puVar40 + 10);
    fVar54 = pfVar30[0xc];
    fVar53 = *(float *)((long)puVar40 + 0x54);
    fVar55 = pfVar30[0xd];
    fVar59 = *(float *)(puVar40 + 0xb);
    fVar12 = pfVar30[0xe];
    fVar13 = *(float *)(puVar42 + 8);
    fVar14 = *(float *)((long)puVar42 + 0x44);
    fVar15 = *pfVar30;
    fVar16 = pfVar30[1];
    fVar17 = *(float *)(puVar42 + 9);
    fVar18 = pfVar30[2];
    fVar19 = *(float *)(puVar40 + 8);
    fVar20 = *(float *)((long)puVar40 + 0x44);
    fVar21 = pfVar30[4];
    fVar60 = pfVar30[5];
    fVar6 = *(float *)(puVar40 + 9);
    fVar7 = pfVar30[6];
    fVar8 = pfVar30[3];
    pfVar30 = pfVar30 + 0x10;
    *pfStack_140 = *param_2;
    pfStack_140[1] =
         fVar8 * fVar61 -
         ((fVar14 * fVar16 - fVar20 * fVar60) + fVar53 * fVar55 + fVar48 * fVar34 +
          (fVar13 * fVar15 - fVar19 * fVar21) + fVar52 * fVar54 + fVar49 * fVar51 +
         (fVar17 * fVar18 - fVar6 * fVar7) + fVar59 * fVar12 + fVar35 * fVar50) * fVar57;
    pfStack_140 = (float *)((long)pfStack_140 + uVar39);
    param_2 = param_2 + 1;
    goto switchD_10079a450_caseD_4;
  case 0xc:
    pfVar29 = pfVar30 + 8;
    goto LAB_10079aa63;
  case 0xd:
    pfVar29 = pfVar30 + 0xc;
LAB_10079aa63:
    fVar49 = pfVar30[7];
    fVar51 = *(float *)(puVar42 + 10);
    fVar48 = *(float *)((long)puVar42 + 0x54);
    fVar34 = *pfVar30;
    fVar35 = pfVar30[1];
    fVar50 = *(float *)(puVar42 + 0xb);
    fVar52 = pfVar30[2];
    fVar54 = *(float *)(puVar40 + 10);
    fVar53 = *(float *)((long)puVar40 + 0x54);
    fVar55 = pfVar30[4];
    fVar59 = pfVar30[5];
    fVar12 = *(float *)(puVar40 + 0xb);
    fVar13 = pfVar30[6];
    *pfStack_140 = *param_2;
    pfStack_140[1] =
         fVar49 * fVar3 -
         (fVar53 * fVar59 + fVar48 * fVar35 + fVar54 * fVar55 + fVar51 * fVar34 +
         fVar12 * fVar13 + fVar50 * fVar52) * fVar57;
    goto LAB_10079a426;
  case 0xe:
    fVar49 = *param_2;
    pfVar29 = pfVar30 + 7;
    fVar51 = *(float *)(puVar42 + 10) * *pfVar30;
    fVar34 = *(float *)((long)puVar42 + 0x54) * pfVar30[1];
    fVar35 = *(float *)(puVar42 + 0xb) * pfVar30[2];
    fVar50 = *(float *)(puVar40 + 10) * pfVar30[4];
    fVar52 = *(float *)((long)puVar40 + 0x54) * pfVar30[5];
    fVar54 = *(float *)(puVar40 + 0xb) * pfVar30[6];
    pfVar30 = pfVar30 + 0xc;
    fVar48 = *pfVar29 * fVar61;
    goto LAB_10079aba3;
  case 0xf:
    fVar49 = *param_2;
    pfVar29 = pfVar30 + 10;
    pfVar36 = pfVar30 + 7;
    fVar51 = *(float *)(puVar42 + 10) * *pfVar30;
    fVar34 = *(float *)((long)puVar42 + 0x54) * pfVar30[1];
    fVar35 = *(float *)(puVar42 + 0xb) * pfVar30[2];
    fVar50 = *(float *)(puVar40 + 10) * pfVar30[4];
    fVar52 = *(float *)((long)puVar40 + 0x54) * pfVar30[5];
    fVar54 = *(float *)(puVar40 + 0xb) * pfVar30[6];
    pfVar30 = pfVar30 + 0x10;
    fVar48 = (*pfVar29 * fVar56 + *pfVar36) * fVar3;
LAB_10079aba3:
    fVar53 = param_2[1];
    *pfStack_140 = fVar49;
    pfStack_140[1] =
         (fVar48 - (fVar52 + fVar34 + fVar50 + fVar51 + fVar54 + fVar35) * fVar57) * fVar53;
    pfStack_140 = (float *)((long)pfStack_140 + (ulong)(uint)(iVar33 * 2));
    param_2 = param_2 + 2;
    goto switchD_10079a450_caseD_4;
  case 0x10:
    fVar49 = *param_2;
    fVar51 = param_2[1];
    fVar48 = param_2[2];
    *pfStack_140 = fVar49;
    pfStack_140[1] = 0.0;
    pfStack_140[2] = fVar51;
    pfStack_140[3] = 0.0;
    pfStack_140[4] = fVar48;
    pfStack_140[5] = 0.0;
    pfStack_140 = (float *)((long)pfStack_140 + (ulong)(uint)(iVar33 * 3));
    param_2 = param_2 + 3;
    pfVar29 = pfVar30 + 0x10;
    fVar49 = fVar48 * fVar48 + fVar51 * fVar51 + fVar49 * fVar49;
    pfVar36 = pfVar30 + 2;
    pfVar30 = pfVar29;
    if (*pfVar36 <= fVar49 && fVar49 != *pfVar36) {
      lVar32 = (long)(int)fVar44;
      fVar44 = (float)((int)fVar44 + 1);
      *(undefined2 *)(param_3 + lVar32 * 8 + 4) = 0;
      *(undefined2 *)(lVar32 * 0x20 + 0x12 + (long)param_3) = 0;
      *(undefined8 *)(param_3 + lVar32 * 8 + 6) = uVar46;
      (param_3 + lVar32 * 8 + 8)[0] = 0.0;
      (param_3 + lVar32 * 8 + 8)[1] = 0.0;
      bVar24 = false;
    }
    goto switchD_10079a450_caseD_4;
  case 0x12:
    *pfStack_140 = *param_2;
    pfStack_140[1] = 0.0;
    pfStack_140 = (float *)((long)pfStack_140 + uVar39);
    param_2 = param_2 + 1;
    pfVar30 = pfVar30 + 0x10;
    goto switchD_10079a450_caseD_4;
  case 0x16:
  case 0x17:
    pfVar29 = pfVar30 + 0xc;
    if (pfVar30[0xb] * 0.99 < *param_2) {
      lVar32 = (long)(int)fVar44;
      fVar44 = (float)((int)fVar44 + 1);
      *(undefined2 *)(param_3 + lVar32 * 8 + 4) = 0;
      *(undefined2 *)(lVar32 * 0x20 + 0x12 + (long)param_3) = 1;
      *(undefined8 *)(param_3 + lVar32 * 8 + 6) = uVar46;
      *(float **)(param_3 + lVar32 * 8 + 8) = pfStack_140;
    }
    break;
  case 0x18:
  case 0x19:
    fVar49 = *(float *)(puVar42 + 10);
    fVar51 = pfVar30[4];
    fVar48 = *(float *)((long)puVar42 + 0x54);
    fVar34 = pfVar30[5];
    fVar35 = *(float *)(puVar42 + 0xb);
    fVar50 = pfVar30[6];
    fVar52 = *(float *)(puVar42 + 8);
    fVar54 = *(float *)(puVar40 + 8);
    fVar58 = *(float *)((long)puVar42 + 0x44) - *(float *)((long)puVar40 + 0x44);
    fVar53 = *(float *)(puVar42 + 9);
    fVar55 = *(float *)(puVar40 + 9);
    fVar59 = *(float *)(puVar40 + 10);
    fVar12 = *(float *)((long)puVar40 + 0x54);
    fVar13 = pfVar30[8];
    fVar14 = pfVar30[9];
    fVar15 = *(float *)(puVar40 + 0xb);
    fVar16 = pfVar30[10];
    fVar17 = *pfVar30;
    fVar18 = pfVar30[1];
    fVar19 = pfVar30[2];
    fVar20 = pfVar30[3];
    fVar21 = pfVar30[0x10];
    fVar60 = pfVar30[0x14];
    fVar6 = pfVar30[0x11];
    fVar7 = pfVar30[0x15];
    fVar8 = pfVar30[0x12];
    fVar9 = pfVar30[0x16];
    fVar10 = pfVar30[0xc];
    fVar11 = pfVar30[0xd];
    fVar62 = pfVar30[0xe];
    fVar4 = pfVar30[0xf];
    fVar5 = param_2[1];
    *pfStack_140 = *param_2;
    pfStack_140[1] =
         fVar20 * fVar61 -
         (fVar14 * fVar12 + fVar34 * fVar48 + fVar18 * fVar58 +
          fVar13 * fVar59 + fVar51 * fVar49 + fVar17 * (fVar52 - fVar54) +
         fVar16 * fVar15 + fVar50 * fVar35 + fVar19 * (fVar53 - fVar55)) * fVar57;
    *(float *)((long)pfStack_140 + uVar39) = fVar5;
    *(float *)((long)pfStack_140 + uVar39 + 4) =
         fVar4 * fVar61 -
         (fVar12 * fVar7 + fVar48 * fVar6 + fVar58 * fVar11 +
          fVar59 * fVar60 + fVar49 * fVar21 + (fVar52 - fVar54) * fVar10 +
         fVar15 * fVar9 + fVar35 * fVar8 + (fVar53 - fVar55) * fVar62) * fVar57;
    pfVar29 = pfVar30 + 0x1c;
    pfStack_140 = (float *)((long)pfStack_140 + uVar39);
    uVar25 = uVar39;
    goto LAB_10079a93b;
  case 0x1a:
    fVar49 = *(float *)(puVar42 + 10);
    fVar51 = *(float *)((long)puVar42 + 0x54);
    fVar48 = *(float *)(puVar42 + 0xb);
    fVar34 = *(float *)(puVar42 + 8);
    fVar35 = *(float *)(puVar40 + 8);
    fVar60 = *(float *)((long)puVar42 + 0x44) - *(float *)((long)puVar40 + 0x44);
    fVar50 = *(float *)(puVar42 + 9);
    fVar52 = *(float *)(puVar40 + 9);
    fVar54 = *(float *)(puVar40 + 10);
    fVar53 = *(float *)((long)puVar40 + 0x54);
    fVar55 = *(float *)(puVar40 + 0xb);
    fVar59 = pfVar30[0x10];
    fVar12 = pfVar30[0x14];
    fVar13 = pfVar30[0x11];
    fVar14 = pfVar30[0x15];
    fVar15 = pfVar30[0x12];
    fVar16 = pfVar30[0x16];
    fVar17 = pfVar30[0xc];
    fVar18 = pfVar30[0xd];
    fVar19 = pfVar30[0xe];
    lVar32 = *(long *)(pfVar30 + 0x1a);
    fVar20 = pfVar30[0xf];
    fVar21 = param_2[2];
    *(float *)(lVar32 + 0x18) =
         (pfVar30[3] * fVar47 -
         (pfVar30[9] * fVar53 + pfVar30[5] * fVar51 + pfVar30[1] * fVar60 +
          pfVar30[8] * fVar54 + pfVar30[4] * fVar49 + *pfVar30 * (fVar34 - fVar35) +
         pfVar30[10] * fVar55 + pfVar30[6] * fVar48 + pfVar30[2] * (fVar50 - fVar52)) * fVar57) *
         fVar21;
    *(float *)(lVar32 + 0x1c) =
         (fVar20 * fVar47 -
         (fVar53 * fVar14 + fVar51 * fVar13 + fVar60 * fVar18 +
          fVar54 * fVar12 + fVar49 * fVar59 + (fVar34 - fVar35) * fVar17 +
         fVar55 * fVar16 + fVar48 * fVar15 + (fVar50 - fVar52) * fVar19) * fVar57) * fVar21;
    *(float *)(lVar32 + 0x10) = param_2[1] * param_2[1] + *param_2 * *param_2;
    param_2 = param_2 + 3;
    pfVar30 = pfVar30 + 0x1c;
    goto switchD_10079a450_caseD_4;
  case 0x1b:
    fVar49 = *(float *)(puVar42 + 10);
    fVar51 = *(float *)((long)puVar42 + 0x54);
    fVar48 = *(float *)(puVar42 + 0xb);
    fVar34 = *(float *)(puVar42 + 8);
    fVar35 = *(float *)(puVar40 + 8);
    fVar62 = *(float *)((long)puVar42 + 0x44) - *(float *)((long)puVar40 + 0x44);
    fVar50 = *(float *)(puVar42 + 9);
    fVar52 = *(float *)(puVar40 + 9);
    fVar54 = *(float *)(puVar40 + 10);
    fVar53 = *(float *)((long)puVar40 + 0x54);
    fVar55 = *(float *)(puVar40 + 0xb);
    fVar59 = pfVar30[0x10];
    fVar12 = pfVar30[0x11];
    fVar13 = pfVar30[0x12];
    fVar14 = pfVar30[0x14];
    fVar15 = pfVar30[0x15];
    fVar16 = pfVar30[0x16];
    fVar17 = pfVar30[0xc];
    fVar18 = pfVar30[0xd];
    fVar19 = pfVar30[0xe];
    fVar20 = pfVar30[0xf];
    fVar21 = pfVar30[0x18];
    fVar60 = pfVar30[0x1c];
    fVar6 = pfVar30[0x19];
    fVar7 = pfVar30[0x1d];
    fVar8 = pfVar30[0x1a];
    fVar9 = pfVar30[0x1e];
    lVar32 = *(long *)(pfVar30 + 0x24);
    fVar10 = pfVar30[0x1f];
    fVar11 = param_2[3];
    *(float *)(lVar32 + 0x18) =
         (pfVar30[3] * fVar47 -
         (pfVar30[9] * fVar53 + pfVar30[5] * fVar51 + pfVar30[1] * fVar62 +
          pfVar30[8] * fVar54 + pfVar30[4] * fVar49 + *pfVar30 * (fVar34 - fVar35) +
         pfVar30[10] * fVar55 + pfVar30[6] * fVar48 + pfVar30[2] * (fVar50 - fVar52)) * fVar57) *
         fVar11;
    *(float *)(lVar32 + 0x1c) =
         (fVar20 * fVar47 -
         (fVar15 * fVar53 + fVar12 * fVar51 + fVar62 * fVar18 +
          fVar14 * fVar54 + fVar59 * fVar49 + (fVar34 - fVar35) * fVar17 +
         fVar16 * fVar55 + fVar13 * fVar48 + (fVar50 - fVar52) * fVar19) * fVar57) * fVar11;
    *(float *)(lVar32 + 0x14) =
         (fVar10 * fVar47 -
         (fVar53 * fVar7 + fVar51 * fVar6 + fVar54 * fVar60 + fVar49 * fVar21 +
         fVar55 * fVar9 + fVar48 * fVar8) * fVar57) * fVar11;
    *(float *)(lVar32 + 0x10) =
         param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
    param_2 = param_2 + 4;
    pfVar30 = pfVar30 + 0x28;
    goto switchD_10079a450_caseD_4;
  case 0x1c:
    lVar32 = *(long *)(pfVar30 + 0x12);
    fVar49 = param_2[2];
    fVar51 = pfVar30[7];
    fVar48 = *(float *)(puVar42 + 10);
    fVar34 = *(float *)((long)puVar42 + 0x54);
    fVar35 = *pfVar30;
    fVar50 = pfVar30[1];
    fVar52 = *(float *)(puVar42 + 0xb);
    fVar54 = pfVar30[2];
    fVar53 = *(float *)(puVar40 + 10);
    fVar55 = *(float *)((long)puVar40 + 0x54);
    fVar59 = pfVar30[4];
    fVar12 = pfVar30[5];
    fVar13 = *(float *)(puVar40 + 0xb);
    fVar14 = pfVar30[6];
    fVar15 = *param_2;
    fVar16 = param_2[1];
    *(short *)(lVar32 + 10) =
         (short)((uint)((pfVar30[0xf] * fVar3 -
                        (fVar55 * pfVar30[0xd] + fVar34 * pfVar30[9] +
                         fVar53 * pfVar30[0xc] + fVar48 * pfVar30[8] +
                        fVar13 * pfVar30[0xe] + fVar52 * pfVar30[10]) * fVar57) * fVar49 * 1.0039062
                       ) >> 0x10);
    *(short *)(lVar32 + 8) =
         (short)((uint)((fVar51 * fVar3 -
                        (fVar12 * fVar55 + fVar50 * fVar34 + fVar59 * fVar53 + fVar35 * fVar48 +
                        fVar14 * fVar13 + fVar54 * fVar52) * fVar57) * fVar49 * 1.0039062) >> 0x10);
    *(short *)(lVar32 + 6) =
         (short)((uint)((fVar16 * fVar16 + fVar15 * fVar15) * 1.0039062) >> 0x10);
    param_2 = param_2 + 3;
    pfVar30 = pfVar30 + 0x18;
    goto switchD_10079a450_caseD_4;
  case 0x1d:
    pfVar30 = pfVar30 + 8;
    goto switchD_10079a450_caseD_4;
  case 0x1e:
    if (pfVar30[4] == 0.0) {
      uStack_b0 = *(undefined4 *)(puVar42 + 1);
      uStack_b8 = *puVar42;
      uStack_a8 = puVar42[2];
      uStack_a0 = puVar42[3];
      uStack_98 = puVar42[4];
      uStack_90 = puVar42[5];
      uStack_88 = puVar42[6];
      uStack_80 = puVar42[7];
      uStack_78 = puVar42[8];
      uStack_70 = puVar42[9];
      uStack_68 = puVar42[10];
      uStack_60 = puVar42[0xb];
      uStack_58 = puVar42[0xc];
      uStack_50 = puVar42[0xd];
      uStack_48 = puVar42[0xe];
      uStack_40 = puVar42[0xf];
      puVar27 = &uStack_b8;
      puVar42 = puVar27;
    }
    else {
      uStack_130 = *(undefined4 *)(puVar40 + 1);
      uStack_138 = *puVar40;
      uStack_128 = puVar40[2];
      uStack_120 = puVar40[3];
      uStack_118 = puVar40[4];
      uStack_110 = puVar40[5];
      uStack_108 = puVar40[6];
      uStack_100 = puVar40[7];
      uStack_f8 = puVar40[8];
      uStack_f0 = puVar40[9];
      uStack_e8 = puVar40[10];
      uStack_e0 = puVar40[0xb];
      uStack_d8 = puVar40[0xc];
      uStack_d0 = puVar40[0xd];
      uStack_c8 = puVar40[0xe];
      uStack_c0 = puVar40[0xf];
      puVar27 = &uStack_138;
      puVar40 = puVar27;
    }
    *(float *)(puVar27 + 2) = *(float *)(puVar27 + 2) + *pfVar30;
    *(float *)((long)puVar27 + 0x14) = *(float *)((long)puVar27 + 0x14) + pfVar30[1];
    *(float *)(puVar27 + 3) = *(float *)(puVar27 + 3) + pfVar30[2];
    *(float *)((long)puVar27 + 0x1c) = *(float *)((long)puVar27 + 0x1c) + pfVar30[3];
    *(float *)(puVar27 + 8) = *(float *)(puVar27 + 8) + *pfVar30;
    *(float *)((long)puVar27 + 0x44) = *(float *)((long)puVar27 + 0x44) + pfVar30[1];
    *(float *)(puVar27 + 9) = *(float *)(puVar27 + 9) + pfVar30[2];
    *(float *)((long)puVar27 + 0x4c) = *(float *)((long)puVar27 + 0x4c) + pfVar30[3];
    pfVar30 = pfVar30 + 8;
    goto switchD_10079a450_caseD_4;
  case 0x1f:
    uStack_b0 = *(undefined4 *)(puVar42 + 1);
    uStack_b8 = *puVar42;
    uStack_a8 = puVar42[2];
    uStack_a0 = puVar42[3];
    uStack_98 = puVar42[4];
    uStack_90 = puVar42[5];
    uStack_88 = puVar42[6];
    uStack_80 = puVar42[7];
    uStack_78 = puVar42[8];
    uStack_70 = puVar42[9];
    uStack_68 = puVar42[10];
    uStack_60 = puVar42[0xb];
    uStack_58 = puVar42[0xc];
    uStack_50 = puVar42[0xd];
    uStack_48 = puVar42[0xe];
    uStack_40 = puVar42[0xf];
    uStack_130 = *(undefined4 *)(puVar40 + 1);
    uStack_138 = *puVar40;
    uStack_128 = puVar40[2];
    uStack_120 = puVar40[3];
    uStack_118 = puVar40[4];
    uStack_110 = puVar40[5];
    uStack_108 = puVar40[6];
    uStack_100 = puVar40[7];
    uStack_f8 = puVar40[8];
    uStack_f0 = puVar40[9];
    uStack_e8 = puVar40[10];
    uStack_e0 = puVar40[0xb];
    uStack_d8 = puVar40[0xc];
    uStack_d0 = puVar40[0xd];
    uStack_c8 = puVar40[0xe];
    uStack_c0 = puVar40[0xf];
    uStack_98._4_4_ = (float)((ulong)uStack_98 >> 0x20);
    uStack_90._0_4_ = (float)puVar42[5];
    uStack_68._4_4_ = (float)((ulong)uStack_68 >> 0x20);
    uStack_60._0_4_ = (float)puVar42[0xb];
    uStack_118._4_4_ = (float)((ulong)uStack_118 >> 0x20);
    uStack_110._0_4_ = (float)puVar40[5];
    uStack_e8._4_4_ = (float)((ulong)uStack_e8 >> 0x20);
    uStack_e0._0_4_ = (float)puVar40[0xb];
    uStack_a8._4_4_ = (float)((ulong)uStack_a8 >> 0x20);
    uStack_a0._4_4_ = (float)((ulong)uStack_a0 >> 0x20);
    uStack_a8 = CONCAT44((float)uStack_90 * pfVar30[9] +
                         uStack_98._4_4_ * pfVar30[5] + (float)uStack_98 * pfVar30[1] +
                         uStack_a8._4_4_,
                         (float)uStack_90 * pfVar30[8] +
                         uStack_98._4_4_ * pfVar30[4] + (float)uStack_98 * *pfVar30 +
                         (float)uStack_a8);
    uStack_a0 = CONCAT44((float)uStack_90 * pfVar30[0xb] +
                         uStack_98._4_4_ * pfVar30[7] + (float)uStack_98 * pfVar30[3] +
                         uStack_a0._4_4_,
                         (float)uStack_90 * pfVar30[10] +
                         uStack_98._4_4_ * pfVar30[6] + (float)uStack_98 * pfVar30[2] +
                         (float)uStack_a0);
    uStack_78._4_4_ = (float)((ulong)uStack_78 >> 0x20);
    uStack_70._4_4_ = (float)((ulong)uStack_70 >> 0x20);
    uStack_78 = CONCAT44((float)uStack_60 * pfVar30[9] +
                         uStack_68._4_4_ * pfVar30[5] + (float)uStack_68 * pfVar30[1] +
                         uStack_78._4_4_,
                         (float)uStack_60 * pfVar30[8] +
                         uStack_68._4_4_ * pfVar30[4] + (float)uStack_68 * *pfVar30 +
                         (float)uStack_78);
    uStack_70 = CONCAT44((float)uStack_60 * pfVar30[0xb] +
                         uStack_68._4_4_ * pfVar30[7] + (float)uStack_68 * pfVar30[3] +
                         uStack_70._4_4_,
                         (float)uStack_60 * pfVar30[10] +
                         uStack_68._4_4_ * pfVar30[6] + (float)uStack_68 * pfVar30[2] +
                         (float)uStack_70);
    uStack_128._4_4_ = (float)((ulong)uStack_128 >> 0x20);
    uStack_120._4_4_ = (float)((ulong)uStack_120 >> 0x20);
    uStack_128 = CONCAT44((float)uStack_110 * pfVar30[0x15] +
                          uStack_118._4_4_ * pfVar30[0x11] + (float)uStack_118 * pfVar30[0xd] +
                          uStack_128._4_4_,
                          (float)uStack_110 * pfVar30[0x14] +
                          uStack_118._4_4_ * pfVar30[0x10] + (float)uStack_118 * pfVar30[0xc] +
                          (float)uStack_128);
    uStack_120 = CONCAT44((float)uStack_110 * pfVar30[0x17] +
                          uStack_118._4_4_ * pfVar30[0x13] + (float)uStack_118 * pfVar30[0xf] +
                          uStack_120._4_4_,
                          (float)uStack_110 * pfVar30[0x16] +
                          uStack_118._4_4_ * pfVar30[0x12] + (float)uStack_118 * pfVar30[0xe] +
                          (float)uStack_120);
    uStack_f8._4_4_ = (float)((ulong)uStack_f8 >> 0x20);
    uStack_f0._4_4_ = (float)((ulong)uStack_f0 >> 0x20);
    uStack_f8 = CONCAT44((float)uStack_e0 * pfVar30[0x15] +
                         uStack_e8._4_4_ * pfVar30[0x11] + (float)uStack_e8 * pfVar30[0xd] +
                         uStack_f8._4_4_,
                         (float)uStack_e0 * pfVar30[0x14] +
                         uStack_e8._4_4_ * pfVar30[0x10] + (float)uStack_e8 * pfVar30[0xc] +
                         (float)uStack_f8);
    uStack_f0 = CONCAT44((float)uStack_e0 * pfVar30[0x17] +
                         uStack_e8._4_4_ * pfVar30[0x13] + (float)uStack_e8 * pfVar30[0xf] +
                         uStack_f0._4_4_,
                         (float)uStack_e0 * pfVar30[0x16] +
                         uStack_e8._4_4_ * pfVar30[0x12] + (float)uStack_e8 * pfVar30[0xe] +
                         (float)uStack_f0);
    puVar42 = &uStack_b8;
    puVar40 = &uStack_138;
    pfVar30 = pfVar30 + 0x18;
    goto switchD_10079a450_caseD_4;
  case 0x20:
    fVar49 = param_2[1];
    fVar51 = param_2[2];
    *pfStack_140 = *param_2;
    pfStack_140[1] = 0.0;
    pfStack_140[2] = fVar49;
    pfStack_140[3] = 0.0;
    pfStack_140[4] = fVar51;
    pfStack_140[5] = 0.0;
    pfStack_140 = (float *)((long)pfStack_140 + (ulong)(uint)(iVar33 * 3));
    param_2 = param_2 + 3;
    pfVar30 = pfVar30 + 0xc;
    goto switchD_10079a450_caseD_4;
  case 0x22:
  case 0x23:
    fVar49 = param_2[1];
    fVar51 = param_2[2];
    *pfStack_140 = *param_2;
    pfStack_140[1] = 0.0;
    pfStack_140[2] = fVar49;
    pfStack_140[3] = 0.0;
    pfStack_140[4] = fVar51;
    pfStack_140[5] = 0.0;
    pfStack_140 = (float *)((long)pfStack_140 + (ulong)(uint)(iVar33 * 3));
    param_2 = param_2 + 3;
    pfVar30 = pfVar30 + 0x20;
    goto switchD_10079a450_caseD_4;
  case 0x28:
    if (pfStack_140 == (float *)0x0) {
      param_2 = param_2 + *(ushort *)(pfVar30 + 1);
      pfStack_140 = (float *)0x0;
    }
    else {
      uVar25 = (ulong)*(ushort *)(pfVar30 + 1);
      if (uVar25 != 0) {
        pfVar29 = pfVar30 + 0x12;
        lVar32 = 0;
        do {
          uVar26 = (ulong)(uint)pfVar30[uVar25 * 0x10 + lVar32 + 9];
          uVar31 = (ulong)(uint)pfVar30[uVar25 * 0x10 + lVar32 + 10];
          lVar32 = lVar32 + 1;
          fVar49 = pfVar29[-7];
          fVar51 = *(float *)(uVar26 + 0x50 + param_4);
          fVar48 = pfVar29[-6];
          fVar34 = *(float *)(uVar26 + 0x54 + param_4);
          fVar35 = pfVar29[-5];
          fVar50 = *(float *)(uVar26 + 0x58 + param_4);
          fVar52 = pfVar29[-4];
          fVar54 = *(float *)(uVar26 + 0x40 + param_4);
          fVar53 = *(float *)(uVar26 + 0x44 + param_4);
          fVar55 = *(float *)(uVar31 + 0x40 + param_4);
          fVar59 = *(float *)(uVar31 + 0x44 + param_4);
          fVar12 = *(float *)(uVar26 + 0x48 + param_4);
          fVar13 = *(float *)(uVar31 + 0x48 + param_4);
          fVar14 = *(float *)(uVar31 + 0x50 + param_4);
          fVar15 = *(float *)(uVar31 + 0x54 + param_4);
          fVar16 = pfVar29[-2];
          fVar17 = pfVar29[-1];
          fVar18 = *(float *)(uVar31 + 0x58 + param_4);
          fVar19 = *pfVar29;
          fVar20 = pfVar29[-10];
          fVar21 = pfVar29[-9];
          fVar60 = pfVar29[-8];
          *pfStack_140 = *param_2;
          pfStack_140[1] =
               fVar49 * fVar3 -
               (fVar15 * fVar17 + fVar34 * fVar35 + (fVar53 - fVar59) * fVar21 +
                fVar14 * fVar16 + fVar51 * fVar48 + (fVar54 - fVar55) * fVar20 +
               fVar18 * fVar19 + fVar50 * fVar52 + (fVar12 - fVar13) * fVar60) * fVar57;
          pfStack_140 = (float *)((long)pfStack_140 + uVar39);
          param_2 = param_2 + 1;
          pfVar29 = pfVar29 + 0xc;
        } while ((int)lVar32 < (int)(uint)*(ushort *)(pfVar30 + 1));
      }
    }
    pfVar30 = (float *)((long)pfVar30 + (ulong)(uint)pfVar30[2]);
    goto switchD_10079a450_caseD_4;
  case 0x29:
    if (pfStack_140 == (float *)0x0) {
      param_2 = param_2 + (ulong)*(ushort *)(pfVar30 + 1) * 3;
      pfStack_140 = (float *)0x0;
    }
    else {
      uVar25 = (ulong)*(ushort *)(pfVar30 + 1);
      if (uVar25 != 0) {
        pfVar29 = pfVar30 + 0x12;
        lVar32 = 0;
        do {
          uVar31 = (ulong)(uint)pfVar30[uVar25 * 0x4c + lVar32 + 0xc];
          uVar26 = (ulong)(uint)pfVar30[uVar25 * 0x4c + lVar32 + 0xd];
          lVar32 = lVar32 + 1;
          lVar37 = 0;
          pfVar36 = pfVar29;
          do {
            fVar49 = pfVar36[-7];
            fVar51 = *(float *)(param_4 + 0x50 + uVar31);
            fVar48 = pfVar36[-6];
            fVar34 = *(float *)(param_4 + 0x54 + uVar31);
            fVar35 = pfVar36[-5];
            fVar50 = *(float *)(param_4 + 0x58 + uVar31);
            fVar52 = pfVar36[-4];
            fVar54 = *(float *)(param_4 + 0x40 + uVar31);
            fVar53 = *(float *)(param_4 + 0x44 + uVar31);
            fVar55 = *(float *)(param_4 + 0x40 + uVar26);
            fVar59 = *(float *)(param_4 + 0x44 + uVar26);
            fVar12 = *(float *)(param_4 + 0x48 + uVar31);
            fVar13 = *(float *)(param_4 + 0x48 + uVar26);
            fVar14 = *(float *)(param_4 + 0x50 + uVar26);
            fVar15 = *(float *)(param_4 + 0x54 + uVar26);
            fVar16 = pfVar36[-2];
            fVar17 = pfVar36[-1];
            fVar18 = *(float *)(param_4 + 0x58 + uVar26);
            fVar19 = *pfVar36;
            fVar20 = pfVar36[-10];
            fVar21 = pfVar36[-9];
            fVar60 = pfVar36[-8];
            *pfStack_140 = param_2[lVar37];
            pfStack_140[1] =
                 fVar49 * fVar3 -
                 (fVar15 * fVar17 + fVar34 * fVar35 + (fVar53 - fVar59) * fVar21 +
                  fVar14 * fVar16 + fVar51 * fVar48 + (fVar54 - fVar55) * fVar20 +
                 fVar18 * fVar19 + fVar50 * fVar52 + (fVar12 - fVar13) * fVar60) * fVar57;
            pfStack_140 = (float *)((long)pfStack_140 + uVar39);
            lVar37 = lVar37 + 1;
            pfVar36 = pfVar36 + 0xc;
          } while ((int)lVar37 != 3);
          param_2 = param_2 + 3;
          pfVar29 = pfVar29 + 0x24;
        } while ((int)lVar32 < (int)(uint)*(ushort *)(pfVar30 + 1));
      }
    }
    pfVar30 = (float *)((long)pfVar30 + (ulong)(uint)pfVar30[2]);
    goto switchD_10079a450_caseD_4;
  case 0x2a:
    if (pfStack_140 == (float *)0x0) {
      param_2 = param_2 + (ulong)*(ushort *)(pfVar30 + 1) * 3;
      pfStack_140 = (float *)0x0;
    }
    else if (*(ushort *)(pfVar30 + 1) != 0) {
      iVar33 = 0;
      do {
        *pfStack_140 = *param_2;
        pfStack_140[1] = 0.0;
        *(float *)((long)pfStack_140 + uVar39) = param_2[1];
        *(undefined4 *)((long)pfStack_140 + uVar39 + 4) = 0;
        *(float *)((long)pfStack_140 + uVar39 * 2) = param_2[2];
        *(undefined4 *)((long)pfStack_140 + uVar39 * 2 + 4) = 0;
        pfStack_140 = (float *)((long)pfStack_140 + uVar39 * 3);
        param_2 = param_2 + 3;
        iVar33 = iVar33 + 1;
      } while (iVar33 < (int)(uint)*(ushort *)(pfVar30 + 1));
    }
    pfVar30 = (float *)((long)pfVar30 + (ulong)(uint)pfVar30[2]);
    goto switchD_10079a450_caseD_4;
  case 0x2b:
    if (*(ushort *)(pfVar30 + 1) == 0) {
      uVar25 = 0;
      lVar32 = 0;
      uVar23 = 0;
    }
    else {
      lVar37 = 0;
      lVar32 = 0x24;
      uVar25 = (ulong)*(ushort *)(pfVar30 + 1);
      do {
        *(undefined1 *)(*(long *)(pfVar30 + 2) + lVar37) =
             *(undefined1 *)((long)pfVar30 + lVar32 + uVar25 * 0x4f4 + 0x20);
        lVar37 = lVar37 + 1;
        uVar23 = *(ushort *)(pfVar30 + 1);
        uVar25 = (ulong)uVar23;
        lVar32 = lVar32 + 0x40;
      } while ((int)lVar37 < (int)(uint)uVar23);
      lVar32 = uVar25 * 6;
    }
    pfVar29 = pfVar30 + 8;
    if (pfStack_140 == (float *)0x0) {
      param_2 = param_2 + lVar32;
      pfStack_140 = (float *)0x0;
    }
    else if ((short)uVar25 != 0) {
      pfStack_158 = pfVar29 + (ulong)((uint)uVar23 * 3) * 0xc;
      lVar37 = 0xd;
      lVar32 = 0;
      pfVar36 = pfVar29;
      do {
        uVar31 = (ulong)(uint)pfVar29[uVar25 * 0x13c + lVar32 + 8];
        lVar1 = lVar32 + 1;
        uVar26 = (ulong)(uint)pfVar29[uVar25 * 0x13c + lVar32 + 9];
        lVar41 = 10;
        bVar28 = 0;
        lVar45 = 0;
        lVar43 = lVar37;
        do {
          fVar49 = pfVar36[lVar41 + -7];
          fVar51 = *(float *)(param_4 + 0x50 + uVar31);
          fVar48 = pfVar36[lVar41 + -6];
          fVar34 = *(float *)(param_4 + 0x54 + uVar31);
          fVar35 = pfVar36[lVar41 + -5];
          fVar50 = *(float *)(param_4 + 0x58 + uVar31);
          fVar52 = pfVar36[lVar41 + -4];
          fVar54 = *(float *)(param_4 + 0x40 + uVar31);
          fVar53 = *(float *)(param_4 + 0x44 + uVar31);
          fVar55 = *(float *)(param_4 + 0x40 + uVar26);
          fVar59 = *(float *)(param_4 + 0x44 + uVar26);
          fVar12 = *(float *)(param_4 + 0x48 + uVar31);
          fVar13 = *(float *)(param_4 + 0x48 + uVar26);
          fVar14 = *(float *)(param_4 + 0x50 + uVar26);
          fVar15 = *(float *)(param_4 + 0x54 + uVar26);
          fVar16 = pfVar36[lVar41 + -2];
          fVar17 = pfVar36[lVar41 + -1];
          fVar18 = *(float *)(param_4 + 0x58 + uVar26);
          fVar19 = pfVar36[lVar41];
          fVar20 = pfVar36[lVar41 + -10];
          fVar21 = pfVar36[lVar41 + -9];
          fVar60 = pfVar36[lVar41 + -8];
          *pfStack_140 = *(float *)((long)param_2 + lVar45);
          pfStack_140[1] =
               fVar49 - (fVar15 * fVar17 + fVar34 * fVar35 + (fVar53 - fVar59) * fVar21 +
                         fVar14 * fVar16 + fVar51 * fVar48 + (fVar54 - fVar55) * fVar20 +
                        fVar18 * fVar19 + fVar50 * fVar52 + (fVar12 - fVar13) * fVar60) * fVar57;
          fVar51 = (pfVar29[uVar25 * 0x13d + lVar43 + -1] * fVar56 + pfStack_158[lVar45 * 2 + 7]) *
                   fVar3 - (*(float *)(param_4 + 0x54 + uVar26) * pfStack_158[lVar45 * 2 + 5] +
                            *(float *)(param_4 + 0x54 + uVar31) * pfStack_158[lVar45 * 2 + 1] +
                            *(float *)(param_4 + 0x50 + uVar26) * pfStack_158[lVar45 * 2 + 4] +
                            *(float *)(param_4 + 0x50 + uVar31) * pfStack_158[lVar45 * 2] +
                           *(float *)(param_4 + 0x58 + uVar26) * pfStack_158[lVar45 * 2 + 6] +
                           *(float *)(param_4 + 0x58 + uVar31) * pfStack_158[lVar45 * 2 + 2]) *
                           fVar57;
          *(undefined4 *)((long)pfStack_140 + lVar45 * 2 + 0x18) =
               *(undefined4 *)((long)param_2 + lVar45 + 0xc);
          *(float *)((long)pfStack_140 + lVar45 * 2 + 0x1c) = fVar51;
          uVar38 = (ulong)*(ushort *)(pfVar30 + 1);
          bVar22 = *(byte *)(pfVar29 + uVar38 * 0x13d + lVar32 * 0x10 + 9);
          fVar49 = pfStack_158[lVar45 * 2 + 3];
          if ((bVar22 >> (bVar28 & 0x1f) & 3) == 3) {
            fVar34 = (float)((int)((int)fVar49 + 0x7f800000U ^ (uint)fVar49) >> 0x1f &
                            0x7f000000U - (int)fVar49);
            fVar34 = (2.0 - fVar49 * fVar34) * fVar34;
            fVar34 = (2.0 - fVar49 * fVar34) * fVar34;
            fVar48 = pfVar29[uVar38 * 0x13d + lVar43];
            fVar35 = (float)((int)((int)fVar48 + 0x7f800000U ^ (uint)fVar48) >> 0x1f &
                            0x7f000000U - (int)fVar48);
            fVar35 = (2.0 - fVar48 * fVar35) * fVar35;
            fVar35 = (2.0 - fVar48 * fVar35) * fVar35;
            fVar48 = (2.0 - fVar48 * fVar35) * fVar35 *
                     (2.0 - fVar49 * fVar34) * fVar34 * pfVar29[uVar38 * 0x13d + lVar43 + -2] *
                     fVar3 * 1.5;
            if (fVar51 <= fVar48) {
              fVar51 = fVar48;
            }
            *(float *)((long)pfStack_140 + lVar45 * 2 + 0x1c) = fVar51;
            bVar22 = *(byte *)(pfVar29 + uVar38 * 0x13d + lVar32 * 0x10 + 9);
          }
          if ((bVar22 >> (bVar28 & 0x1f) & 3) == 1) {
            fVar34 = (float)((int)((int)fVar49 + 0x7f800000U ^ (uint)fVar49) >> 0x1f &
                            0x7f000000U - (int)fVar49);
            fVar34 = (2.0 - fVar49 * fVar34) * fVar34;
            fVar34 = (2.0 - fVar49 * fVar34) * fVar34;
            fVar48 = pfVar29[uVar38 * 0x13d + lVar43];
            fVar35 = (float)((int)((int)fVar48 + 0x7f800000U ^ (uint)fVar48) >> 0x1f &
                            0x7f000000U - (int)fVar48);
            fVar35 = (2.0 - fVar48 * fVar35) * fVar35;
            fVar35 = (2.0 - fVar48 * fVar35) * fVar35;
            fVar49 = (2.0 - fVar48 * fVar35) * fVar35 *
                     (2.0 - fVar49 * fVar34) * fVar34 * pfVar29[uVar38 * 0x13d + lVar43 + -3] *
                     fVar3 * 1.5;
            if (fVar49 <= fVar51) {
              fVar51 = fVar49;
            }
            *(float *)((long)pfStack_140 + lVar45 * 2 + 0x1c) = fVar51;
          }
          lVar45 = lVar45 + 4;
          lVar43 = lVar43 + 5;
          lVar41 = lVar41 + 0xc;
          bVar28 = bVar28 + 2;
        } while (lVar45 != 0xc);
        pfStack_140 = (float *)((long)pfStack_140 + (ulong)(uint)(iVar33 * 6));
        param_2 = param_2 + 6;
        pfVar36 = pfVar36 + 0x24;
        pfStack_158 = pfStack_158 + 0x18;
        lVar37 = lVar37 + 0x10;
        lVar32 = lVar1;
      } while ((int)lVar1 < (int)(uint)*(ushort *)(pfVar30 + 1));
    }
    pfVar30 = (float *)((long)pfVar30 + (ulong)(uint)pfVar30[4]);
    goto switchD_10079a450_caseD_4;
  case 0x2c:
    goto switchD_10079a450_caseD_2c;
  }
  fVar49 = pfVar30[3];
  fVar51 = *(float *)(puVar42 + 10);
  fVar48 = pfVar30[4];
  fVar34 = *(float *)((long)puVar42 + 0x54);
  fVar35 = pfVar30[5];
  fVar50 = *(float *)(puVar42 + 0xb);
  fVar52 = pfVar30[6];
  fVar54 = *(float *)(puVar42 + 8);
  fVar53 = *(float *)((long)puVar42 + 0x44);
  fVar55 = *(float *)(puVar40 + 8);
  fVar59 = *(float *)((long)puVar40 + 0x44);
  fVar12 = *(float *)(puVar42 + 9);
  fVar13 = *(float *)(puVar40 + 9);
  fVar14 = *(float *)(puVar40 + 10);
  fVar15 = *(float *)((long)puVar40 + 0x54);
  fVar16 = pfVar30[8];
  fVar17 = pfVar30[9];
  fVar18 = *(float *)(puVar40 + 0xb);
  fVar19 = pfVar30[10];
  fVar20 = *pfVar30;
  fVar21 = pfVar30[1];
  fVar60 = pfVar30[2];
  *pfStack_140 = *param_2;
  pfStack_140[1] =
       fVar49 * fVar61 -
       (fVar15 * fVar17 + fVar34 * fVar35 + (fVar53 - fVar59) * fVar21 +
        fVar14 * fVar16 + fVar51 * fVar48 + (fVar54 - fVar55) * fVar20 +
       fVar18 * fVar19 + fVar50 * fVar52 + (fVar12 - fVar13) * fVar60) * fVar57;
LAB_10079a426:
  pfStack_140 = (float *)((long)pfStack_140 + uVar39);
  param_2 = param_2 + 1;
  pfVar30 = pfVar29;
  goto switchD_10079a450_caseD_4;
switchD_10079a450_caseD_2c:
  param_2 = param_2 + 2;
  pfVar30 = pfVar30 + 0x1c;
  goto switchD_10079a450_caseD_4;
switchD_10079a450_caseD_0:
  *param_3 = fVar44;
  return;
}


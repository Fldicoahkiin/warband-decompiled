// FUN_006da580  Windows 0x6da580

uint FUN_006da580(int param_1,undefined4 *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  float10 fVar21;
  byte local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  uint local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [28];
  
  local_d4 = param_5 + -1;
  local_d8 = 0x7fffffff;
  uVar6 = 0x7fffffff;
  if (-1 < local_d4) {
    local_104 = (float *)(param_3 + 0x28);
    do {
      pfVar18 = local_104;
      iVar19 = *param_4 + param_6;
      switch(*(undefined1 *)(iVar19 + 8)) {
      case 0:
      case 6:
        local_90 = 1.0 / *(float *)(iVar19 + 0xc0);
        local_8c = 1.0 / *(float *)(iVar19 + 0xc4);
        local_88 = 1.0 / *(float *)(iVar19 + 200);
        local_84 = 1.0 / *(float *)(iVar19 + 0xcc);
        local_f0 = local_104[-2] * local_90;
        local_ec = local_104[-1] * local_8c;
        local_e8 = *local_104 * local_88;
        local_e4 = local_104[1] * local_84;
        FUN_00646270(iVar19 + 0x10,&local_f0);
        goto LAB_006da68c;
      default:
        goto switchD_006da5cf_caseD_1;
      case 2:
      case 7:
        *(float *)(iVar19 + 0xd0) = local_104[-6];
        *(float *)(iVar19 + 0xd4) = local_104[-5];
        *(float *)(iVar19 + 0xd8) = local_104[-4];
        *(float *)(iVar19 + 0xdc) = local_104[-3];
        *(float *)(iVar19 + 0xe0) = local_104[-2];
        *(float *)(iVar19 + 0xe4) = local_104[-1];
        *(float *)(iVar19 + 0xe8) = *local_104;
        *(float *)(iVar19 + 0xec) = local_104[1];
        local_140 = local_104[6];
        local_13c = local_104[7];
        local_138 = local_104[8];
        local_134 = local_104[9];
        local_130 = local_104[10];
        local_12c = local_104[0xb];
        local_128 = local_104[0xc];
        local_124 = local_104[0xd];
        break;
      case 3:
LAB_006da68c:
        *(float *)(iVar19 + 0xd0) = pfVar18[-6];
        *(float *)(iVar19 + 0xd4) = pfVar18[-5];
        *(float *)(iVar19 + 0xd8) = pfVar18[-4];
        *(float *)(iVar19 + 0xdc) = pfVar18[-3];
        fVar3 = pfVar18[-2];
        fVar1 = pfVar18[-1];
        fVar2 = *pfVar18;
        *(float *)(iVar19 + 0xe0) =
             fVar1 * *(float *)(iVar19 + 0x20) + fVar3 * *(float *)(iVar19 + 0x10) +
             fVar2 * *(float *)(iVar19 + 0x30);
        *(float *)(iVar19 + 0xe4) =
             *(float *)(iVar19 + 0x34) * fVar2 +
             *(float *)(iVar19 + 0x14) * fVar3 + *(float *)(iVar19 + 0x24) * fVar1;
        *(float *)(iVar19 + 0xe8) =
             fVar2 * *(float *)(iVar19 + 0x38) +
             *(float *)(iVar19 + 0x28) * fVar1 + *(float *)(iVar19 + 0x18) * fVar3;
        *(undefined4 *)(iVar19 + 0xec) = 0;
        local_140 = pfVar18[6];
        local_13c = pfVar18[7];
        local_138 = pfVar18[8];
        local_134 = pfVar18[9];
        FUN_00646270((float *)(iVar19 + 0x10),pfVar18 + 10);
        break;
      case 4:
        *(undefined4 *)(iVar19 + 0xd0) = *(undefined4 *)(iVar19 + 0xd0);
        *(undefined4 *)(iVar19 + 0xd4) = *(undefined4 *)(iVar19 + 0xd4);
        *(undefined4 *)(iVar19 + 0xd8) = *(undefined4 *)(iVar19 + 0xd8);
        *(undefined4 *)(iVar19 + 0xdc) = *(undefined4 *)(iVar19 + 0xdc);
        *(undefined4 *)(iVar19 + 0xe0) = *(undefined4 *)(iVar19 + 0xe0);
        *(undefined4 *)(iVar19 + 0xe4) = *(undefined4 *)(iVar19 + 0xe4);
        *(undefined4 *)(iVar19 + 0xe8) = *(undefined4 *)(iVar19 + 0xe8);
        *(undefined4 *)(iVar19 + 0xec) = *(undefined4 *)(iVar19 + 0xec);
        local_140 = *(float *)(iVar19 + 0xd0);
        local_13c = *(float *)(iVar19 + 0xd4);
        local_138 = *(float *)(iVar19 + 0xd8);
        local_134 = *(float *)(iVar19 + 0xdc);
        local_130 = *(float *)(iVar19 + 0xe0);
        local_12c = *(float *)(iVar19 + 0xe4);
        local_128 = *(float *)(iVar19 + 0xe8);
        local_124 = *(float *)(iVar19 + 0xec);
      }
      local_b0 = ABS(local_140);
      local_d0 = 0x49742400;
      local_cc = 0x49742400;
      local_ac = ABS(local_13c);
      local_c8 = 0x49742400;
      local_c4 = 0x49742400;
      local_148 = 8;
      local_a8 = ABS(local_138);
      local_a4 = ABS(local_134);
      local_70 = ABS(local_130);
      local_6c = ABS(local_12c);
      local_68 = ABS(local_128);
      local_64 = ABS(local_124);
      if (1e+06 <= local_b0) {
        local_148 = 0;
      }
      if (1e+06 <= local_ac) {
        bVar14 = 0;
      }
      else {
        bVar14 = 4;
      }
      if (1e+06 <= local_a8) {
        bVar15 = 0;
      }
      else {
        bVar15 = 2;
      }
      bVar14 = bVar15 | bVar14 | local_148;
      local_148 = 8;
      if (1e+06 <= local_70) {
        local_148 = 0;
      }
      if (1e+06 <= local_6c) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      if (1e+06 <= local_68) {
        bVar8 = 0;
      }
      else {
        bVar8 = 2;
      }
      bVar8 = bVar8 | bVar15 | local_148;
      bVar15 = 8;
      if (NAN(local_140)) {
        bVar15 = 0;
      }
      if (NAN(local_13c)) {
        bVar16 = 0;
      }
      else {
        bVar16 = 4;
      }
      if (NAN(local_138)) {
        bVar9 = 0;
      }
      else {
        bVar9 = 2;
      }
      local_148 = 8;
      if (NAN(local_130)) {
        local_148 = 0;
      }
      if (NAN(local_12c)) {
        bVar17 = 0;
      }
      else {
        bVar17 = 4;
      }
      if (NAN(local_128)) {
        bVar10 = 0;
      }
      else {
        bVar10 = 2;
      }
      if ((byte)((bVar10 | bVar17 | local_148) & (bVar9 | bVar16 | bVar15) & bVar8 & bVar14) != 0xe)
      {
        local_140 = DAT_02dad200;
        local_13c = DAT_02dad204;
        local_138 = DAT_02dad208;
        local_134 = DAT_02dad20c;
        local_124 = DAT_02dad20c;
        local_130 = DAT_02dad200;
        local_12c = DAT_02dad204;
        local_128 = DAT_02dad208;
      }
      *(undefined4 *)(iVar19 + 0x50) = *(undefined4 *)(iVar19 + 0x60);
      *(undefined4 *)(iVar19 + 0x54) = *(undefined4 *)(iVar19 + 100);
      *(undefined4 *)(iVar19 + 0x58) = *(undefined4 *)(iVar19 + 0x68);
      *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x6c);
      *(undefined4 *)(iVar19 + 0x5c) = *param_2;
      if (*(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbc) * 4) *
          *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbc) * 4) <
          local_13c * local_13c + local_140 * local_140 + local_138 * local_138) {
        fVar21 = (float10)FUN_00623ff0();
        fVar3 = (1.0 / (float)fVar21) *
                *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbc) * 4);
        local_140 = fVar3 * local_140;
        local_13c = local_13c * fVar3;
        local_138 = local_138 * fVar3;
        local_134 = fVar3 * local_134;
      }
      fVar3 = (float)param_2[2];
      *(float *)(iVar19 + 0x60) = *(float *)(iVar19 + 0x60) + fVar3 * local_140;
      *(float *)(iVar19 + 100) = *(float *)(iVar19 + 100) + fVar3 * local_13c;
      *(float *)(iVar19 + 0x68) = *(float *)(iVar19 + 0x68) + fVar3 * local_138;
      *(float *)(iVar19 + 0x6c) = fVar3 * local_134 + *(float *)(iVar19 + 0x6c);
      local_100 = *(undefined4 *)(iVar19 + 0x80);
      local_fc = *(undefined4 *)(iVar19 + 0x84);
      *(undefined4 *)(iVar19 + 0x6c) = param_2[3];
      local_f8 = *(undefined4 *)(iVar19 + 0x88);
      local_f4 = *(undefined4 *)(iVar19 + 0x8c);
      *(undefined4 *)(iVar19 + 0x70) = local_100;
      *(undefined4 *)(iVar19 + 0x74) = local_fc;
      *(undefined4 *)(iVar19 + 0x78) = local_f8;
      *(undefined4 *)(iVar19 + 0x7c) = local_f4;
      local_118 = (float)param_2[2] * 0.5;
      local_120 = local_118 * local_130;
      local_11c = local_12c * local_118;
      local_118 = local_118 * local_128;
      fVar3 = (local_118 * local_118 + local_120 * local_120 + local_11c * local_11c) * 0.4052847;
      fVar1 = *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbd) * 4) * (float)param_2[2];
      if (0.9 < fVar1) {
        fVar1 = 0.9;
      }
      fVar2 = fVar1 * fVar1;
      if (fVar2 < fVar3) {
        fVar21 = (float10)FUN_00623ff0();
        fVar1 = (1.0 / (float)fVar21) * fVar1;
        local_130 = fVar1 * local_130;
        local_12c = local_12c * fVar1;
        local_128 = local_128 * fVar1;
        local_124 = local_124 * fVar1;
        local_120 = local_120 * fVar1;
        local_11c = local_11c * fVar1;
        local_118 = fVar1 * local_118;
        local_114 = ((1.0 - fVar2 * 0.822948) - fVar2 * fVar2 * 0.130529) -
                    fVar2 * 0.044408 * fVar2 * fVar2;
      }
      else {
        local_114 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
                    fVar3 * 0.044408 * fVar3 * fVar3;
      }
      FUN_006533f0(&local_120,&local_100);
      FUN_0064f5e0();
      *(float *)(iVar19 + 0xa0) = local_120 + local_120;
      *(float *)(iVar19 + 0xa4) = local_11c + local_11c;
      *(float *)(iVar19 + 0xa8) = local_118 + local_118;
      *(float *)(iVar19 + 0xac) = local_114 + local_114;
      fVar21 = (float10)FUN_00623ff0();
      *(float *)(iVar19 + 0xac) = (float)fVar21 * 3.1415927;
      *(undefined4 *)(iVar19 + 0x80) = local_100;
      *(undefined4 *)(iVar19 + 0x84) = local_fc;
      *(undefined4 *)(iVar19 + 0x88) = local_f8;
      *(undefined4 *)(iVar19 + 0x8c) = local_f4;
      FUN_006484d0(iVar19 + 0x80);
      fVar3 = *(float *)(iVar19 + 0x90);
      fVar1 = *(float *)(iVar19 + 0x94);
      fVar2 = *(float *)(iVar19 + 0x98);
      local_30 = fVar1 * *(float *)(iVar19 + 0x20) + fVar3 * *(float *)(iVar19 + 0x10) +
                 fVar2 * *(float *)(iVar19 + 0x30);
      local_2c = *(float *)(iVar19 + 0x34) * fVar2 +
                 *(float *)(iVar19 + 0x14) * fVar3 + *(float *)(iVar19 + 0x24) * fVar1;
      local_28 = fVar2 * *(float *)(iVar19 + 0x38) +
                 *(float *)(iVar19 + 0x28) * fVar1 + *(float *)(iVar19 + 0x18) * fVar3;
      *(float *)(iVar19 + 0x40) = *(float *)(iVar19 + 0x60) - local_30;
      *(float *)(iVar19 + 0x44) = *(float *)(iVar19 + 100) - local_2c;
      *(float *)(iVar19 + 0x48) = *(float *)(iVar19 + 0x68) - local_28;
      *(float *)(iVar19 + 0x4c) = *(float *)(iVar19 + 0x6c) - 0.0;
switchD_006da5cf_caseD_1:
      if (*(char *)(iVar19 + 8) == '\x06') {
        *(float *)(iVar19 + 0xd0) = pfVar18[-6];
        *(float *)(iVar19 + 0xd4) = pfVar18[-5];
        *(float *)(iVar19 + 0xd8) = pfVar18[-4];
        *(float *)(iVar19 + 0xdc) = pfVar18[-3];
        FUN_00686110(iVar19 + 0x10,local_20);
        local_c0 = local_c0 * *(float *)(iVar19 + 0xc0);
        local_bc = *(float *)(iVar19 + 0xc4) * local_bc;
        local_b8 = *(float *)(iVar19 + 200) * local_b8;
        local_b4 = *(float *)(iVar19 + 0xcc) * local_b4;
        FUN_00646270(iVar19 + 0x10,&local_c0);
      }
      fVar1 = *(float *)(iVar19 + 0xd8) * *(float *)(iVar19 + 0xd8) +
              *(float *)(iVar19 + 0xd0) * *(float *)(iVar19 + 0xd0) +
              *(float *)(iVar19 + 0xd4) * *(float *)(iVar19 + 0xd4);
      fVar2 = *(float *)(iVar19 + 0xe8) * *(float *)(iVar19 + 0xe8) +
              *(float *)(iVar19 + 0xe0) * *(float *)(iVar19 + 0xe0) +
              *(float *)(iVar19 + 0xe4) * *(float *)(iVar19 + 0xe4);
      fVar3 = *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbd) * 4);
      if ((*(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbc) * 4) *
           *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbc) * 4) < fVar1) || (NAN(fVar1)))
      {
        fVar21 = (float10)FUN_00623ff0();
        fVar4 = (1.0 / (float)fVar21) *
                *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbc) * 4);
        *(float *)(iVar19 + 0xd0) = fVar4 * *(float *)(iVar19 + 0xd0);
        *(float *)(iVar19 + 0xd4) = fVar4 * *(float *)(iVar19 + 0xd4);
        *(float *)(iVar19 + 0xd8) = fVar4 * *(float *)(iVar19 + 0xd8);
        *(float *)(iVar19 + 0xdc) = fVar4 * *(float *)(iVar19 + 0xdc);
        if (NAN(fVar1)) {
          *(float *)(iVar19 + 0xd0) = DAT_02dad200;
          *(float *)(iVar19 + 0xd4) = DAT_02dad204;
          *(float *)(iVar19 + 0xd8) = DAT_02dad208;
          *(float *)(iVar19 + 0xdc) = DAT_02dad20c;
        }
      }
      if ((fVar3 * fVar3 < fVar2) || (NAN(fVar2))) {
        fVar21 = (float10)FUN_00623ff0();
        fVar3 = (1.0 / (float)fVar21) *
                *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar19 + 0xbd) * 4);
        *(float *)(iVar19 + 0xe0) = fVar3 * *(float *)(iVar19 + 0xe0);
        *(float *)(iVar19 + 0xe4) = fVar3 * *(float *)(iVar19 + 0xe4);
        *(float *)(iVar19 + 0xe8) = fVar3 * *(float *)(iVar19 + 0xe8);
        *(float *)(iVar19 + 0xec) = fVar3 * *(float *)(iVar19 + 0xec);
        if (NAN(fVar2)) {
          *(float *)(iVar19 + 0xe0) = DAT_02dad200;
          *(float *)(iVar19 + 0xe4) = DAT_02dad204;
          *(float *)(iVar19 + 0xe8) = DAT_02dad208;
          *(float *)(iVar19 + 0xec) = DAT_02dad20c;
        }
      }
      uVar6 = *(byte *)(iVar19 + 9) + 1;
      *(char *)(iVar19 + 9) = (char)uVar6;
      if ((uVar6 & 3) == 0) {
        if ((uVar6 & 0xf) == 0) {
          if (uVar6 == 0x100) {
            *(undefined1 *)(iVar19 + 9) = 0xff;
            goto LAB_006db5f8;
          }
          *(undefined1 *)(iVar19 + 9) = 0;
          iVar20 = 1;
        }
        else {
          iVar20 = 0;
        }
        fVar3 = *(float *)(iVar19 + 0xb0);
        if (1.0 < fVar3) {
          fVar3 = 1.0;
        }
        pfVar18 = (float *)(iVar20 * 0x10 + 0xfc + iVar19);
        fVar1 = fVar3 * fVar3 *
                (*(float *)(iVar19 + 0xe0) * *(float *)(iVar19 + 0xe0) +
                 *(float *)(iVar19 + 0xe4) * *(float *)(iVar19 + 0xe4) +
                *(float *)(iVar19 + 0xe8) * *(float *)(iVar19 + 0xe8)) +
                *(float *)(iVar19 + 0xd0) * *(float *)(iVar19 + 0xd0) +
                *(float *)(iVar19 + 0xd4) * *(float *)(iVar19 + 0xd4) +
                *(float *)(iVar19 + 0xd8) * *(float *)(iVar19 + 0xd8);
        fVar3 = *pfVar18;
        if (fVar1 < fVar3) {
          fVar1 = fVar3;
        }
        *pfVar18 = fVar1;
        iVar11 = (iVar20 + 0xf) * 0x10;
        puVar12 = (undefined4 *)(iVar11 + iVar19);
        local_40 = *(float *)(iVar11 + iVar19) - *(float *)(iVar19 + 0x60);
        iVar11 = param_1 + 100 + (uint)*(byte *)(iVar19 + 0xbe) * 0x1c;
        local_3c = (float)puVar12[1] - *(float *)(iVar19 + 100);
        local_38 = (float)puVar12[2] - *(float *)(iVar19 + 0x68);
        if (*(float *)(iVar11 + 0x10 + iVar20 * 4) <
            local_38 * local_38 + local_40 * local_40 + local_3c * local_3c) {
LAB_006db540:
          *(ushort *)(iVar19 + 10 + iVar20 * 2) =
               ((ushort)*(byte *)(iVar20 + 0x125 + param_1) << 7 |
               *(ushort *)(iVar19 + 10 + iVar20 * 2) & 0x7f) << 7;
          local_50 = *(undefined4 *)(iVar19 + 0x60);
          local_4c = *(undefined4 *)(iVar19 + 100);
          local_48 = *(undefined4 *)(iVar19 + 0x68);
          local_44 = *(undefined4 *)(iVar19 + 0x6c);
          *puVar12 = local_50;
          puVar12[1] = local_4c;
          puVar12[2] = local_48;
          puVar12[3] = 0;
          uVar7 = FUN_00756df0((float *)(iVar19 + 0x80));
          *(undefined4 *)(iVar19 + 0x110 + iVar20 * 4) = uVar7;
        }
        else {
          uVar6 = *(uint *)(iVar19 + 0x110 + iVar20 * 4);
          local_80 = (float)(int)((uVar6 & 0xff) - 0x80) * 0.00859375;
          local_7c = (float)(int)((uVar6 >> 8 & 0xff) - 0x80) * 0.00859375;
          local_78 = (float)(int)((uVar6 >> 0x10 & 0xff) - 0x80) * 0.00859375;
          local_54 = (float)((int)*(short *)(iVar11 + 0x18 + iVar20 * 2) << 0x10);
          local_74 = (float)(int)((uVar6 >> 0x18) - 0x80) * 0.00859375;
          local_a0 = local_80 - *(float *)(iVar19 + 0x80);
          local_9c = local_7c - *(float *)(iVar19 + 0x84);
          local_98 = local_78 - *(float *)(iVar19 + 0x88);
          local_94 = local_74 - *(float *)(iVar19 + 0x8c);
          if (local_54 <
              local_94 * local_94 + local_98 * local_98 + local_a0 * local_a0 + local_9c * local_9c)
          goto LAB_006db540;
          uVar6 = *(ushort *)(iVar19 + 10 + iVar20 * 2) & 0x7f;
          uVar5 = (ushort)uVar6;
          *(ushort *)(iVar19 + 10 + iVar20 * 2) =
               (uVar5 - (short)((int)uVar6 >> 6)) + 1 |
               ((ushort)*(byte *)(iVar20 + 0x125 + param_1) << 7 | uVar5) << 7;
        }
        pfVar18 = local_104;
      }
LAB_006db5f8:
      uVar6 = *(ushort *)(iVar19 + 0xc) & 0x7f;
      uVar13 = *(ushort *)(iVar19 + 10) & 0x7f;
      if (uVar6 < uVar13) {
        uVar6 = uVar13;
      }
      if ((int)uVar6 <= (int)local_d8) {
        local_d8 = uVar6;
      }
      param_4 = param_4 + 1;
      local_104 = pfVar18 + 0x20;
      local_d4 = local_d4 + -1;
    } while (-1 < local_d4);
    uVar6 = local_d8;
  }
  return uVar6;
}


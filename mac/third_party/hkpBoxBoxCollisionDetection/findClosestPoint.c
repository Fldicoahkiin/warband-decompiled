// hkpBoxBoxCollisionDetection::findClosestPoint(hkpBoxBoxManifold&, hkpFeatureContactPoint&, hkpBoxBoxCollisionDetection::hkpFeaturePointCache&) const  macOS 0x10088a690

undefined8 FUN_10088a690(long param_1,long param_2,byte *param_3,float *param_4)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  byte bVar6;
  float fVar7;
  ulong uVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_5c;
  float local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_5c = 8;
  do {
    fVar15 = *(float *)(param_1 + 0x100);
    fVar18 = *(float *)(param_1 + 0x104);
    if ((float)(~-(uint)(fVar18 < fVar15) & (uint)fVar18 | (uint)fVar15 & -(uint)(fVar18 < fVar15))
        <= *(float *)(param_1 + 0x108)) {
      uVar8 = 2;
    }
    else {
      uVar8 = (ulong)(fVar15 <= fVar18);
    }
    fVar15 = *(float *)(param_1 + 0x100 + uVar8 * 4);
    fVar18 = *(float *)(param_1 + 0x110);
    fVar17 = *(float *)(param_1 + 0x114);
    if ((float)(~-(uint)(fVar17 < fVar18) & (uint)fVar17 | (uint)fVar18 & -(uint)(fVar17 < fVar18))
        <= *(float *)(param_1 + 0x118)) {
      uVar5 = 2;
    }
    else {
      uVar5 = (ulong)(fVar18 <= fVar17);
    }
    fVar18 = *(float *)(param_1 + 0x110 + uVar5 * 4);
    if (fVar18 <= fVar15) {
      fVar18 = fVar15;
    }
    else {
      uVar8 = (ulong)((uint)uVar5 | 4);
    }
    fVar15 = *(float *)(param_1 + 0x120);
    fVar17 = *(float *)(param_1 + 0x124);
    if ((float)(~-(uint)(fVar17 < fVar15) & (uint)fVar17 | (uint)fVar15 & -(uint)(fVar17 < fVar15))
        <= *(float *)(param_1 + 0x128)) {
      uVar5 = 2;
    }
    else {
      uVar5 = (ulong)(fVar15 <= fVar17);
    }
    fVar15 = *(float *)(param_1 + 0x120 + uVar5 * 4);
    if (fVar15 <= fVar18) {
      fVar15 = fVar18;
    }
    else {
      uVar8 = (ulong)((uint)uVar5 | 8);
    }
    fVar18 = *(float *)(param_1 + 0x130);
    fVar17 = *(float *)(param_1 + 0x134);
    if ((float)(~-(uint)(fVar17 < fVar18) & (uint)fVar17 | (uint)fVar18 & -(uint)(fVar17 < fVar18))
        <= *(float *)(param_1 + 0x138)) {
      uVar5 = 2;
    }
    else {
      uVar5 = (ulong)(fVar18 <= fVar17);
    }
    fVar18 = *(float *)(param_1 + 0x130 + uVar5 * 4);
    if (fVar18 <= fVar15) {
      fVar18 = fVar15;
    }
    else {
      uVar8 = (ulong)((uint)uVar5 | 0xc);
    }
    fVar3 = (float)uVar8;
    fVar15 = *(float *)(param_1 + 0x140);
    fVar17 = *(float *)(param_1 + 0x144);
    if ((float)(~-(uint)(fVar17 < fVar15) & (uint)fVar17 | (uint)fVar15 & -(uint)(fVar17 < fVar15))
        <= *(float *)(param_1 + 0x148)) {
      uVar5 = 2;
    }
    else {
      uVar5 = (ulong)(fVar15 <= fVar17);
    }
    if (*(float *)(param_1 + 0x140 + uVar5 * 4) <= fVar18) {
      if ((uint)fVar3 < 3) {
        *param_3 = (byte)uVar8;
        FUN_10088bda0(param_1,param_4,uVar8);
        bVar6 = 2;
        if (0.0 < param_4[5] || param_4[5] == 0.0) {
          bVar6 = 0;
        }
        bVar9 = 4;
        if (0.0 < param_4[6] || param_4[6] == 0.0) {
          bVar9 = 0;
        }
        bVar6 = (bVar6 | (param_4[4] <= 0.0 && param_4[4] != 0.0) | bVar9) << 4;
        if (param_4[0xc] != 0.0) {
          bVar6 = bVar6 | 8;
        }
        param_3[1] = bVar6;
        uVar8 = (ulong)*(byte *)(param_2 + 0x21);
        if (uVar8 != 0) {
          do {
            if ((*(byte *)(param_2 + -4 + uVar8 * 4) == *param_3) &&
               (*(byte *)(param_2 + -3 + uVar8 * 4) == bVar6)) {
              return 1;
            }
            uVar8 = uVar8 - 1;
          } while (0 < (int)uVar8);
        }
        fVar15 = *param_4;
        fVar18 = param_4[1];
        fVar17 = param_4[2];
        bVar6 = 2;
        if (*(float *)(param_1 + 0xb4) <= ABS(fVar18)) {
          bVar6 = 0;
        }
        bVar9 = 4;
        if (*(float *)(param_1 + 0xb8) <= ABS(fVar17)) {
          bVar9 = 0;
        }
        if ((byte)(bVar6 | ABS(fVar15) < *(float *)(param_1 + 0xb0) | bVar9) == 7) {
          fVar20 = param_4[0xe];
          fVar3 = param_4[0xc];
          if (((uint)fVar3 & 1) != 0) {
            fVar15 = -fVar15;
          }
          if (((uint)fVar3 & 2) != 0) {
            fVar18 = -fVar18;
          }
          if (((uint)fVar3 & 4) != 0) {
            fVar17 = -fVar17;
          }
          fVar4 = param_4[3];
          if (((uint)fVar3 & 8) != 0) {
            fVar4 = -fVar4;
          }
          local_48 = CONCAT44(fVar18 - *(float *)(param_1 + 0x84),
                              fVar15 - *(float *)(param_1 + 0x80));
          uStack_40 = CONCAT44(fVar4 - *(float *)(param_1 + 0x8c),
                               fVar17 - *(float *)(param_1 + 0x88));
LAB_10088b0cb:
          param_4[0xd] = local_58[(long)(int)fVar20 + 4];
          return 2;
        }
      }
      else {
        if (6 < (uint)fVar3) goto LAB_10088ad20;
        *param_3 = (byte)uVar8;
        param_4[0xe] = fVar3;
        lVar11 = (long)((int)fVar3 + -4) * 0x10;
        fVar18 = *(float *)(param_1 + 0x40 + lVar11);
        fVar17 = *(float *)(param_1 + 0x44 + lVar11);
        fVar20 = *(float *)(param_1 + 0x48 + lVar11);
        fVar4 = *(float *)(param_1 + 0x4c + lVar11);
        fVar15 = *(float *)(param_1 + 0xf0 + (long)((int)fVar3 + -4) * 4);
        fVar7 = 0.0;
        if (fVar15 < 0.0) {
          fVar7 = 2.10195e-44;
        }
        param_4[0xc] = fVar7;
        fVar14 = *(float *)(param_1 + 0x80);
        if (((uint)fVar7 & 1) != 0) {
          fVar14 = -fVar14;
        }
        fVar22 = -1e-05;
        *param_4 = fVar14;
        fVar16 = *(float *)(param_1 + 0x84);
        if (((uint)fVar7 & 2) != 0) {
          fVar16 = -fVar16;
        }
        param_4[1] = fVar16;
        fVar19 = *(float *)(param_1 + 0x88);
        if (((uint)fVar7 & 4) != 0) {
          fVar19 = -fVar19;
        }
        param_4[2] = fVar19;
        fVar24 = *(float *)(param_1 + 0x8c);
        if (((uint)fVar7 & 8) != 0) {
          fVar24 = -fVar24;
        }
        fVar25 = fVar22;
        if (((uint)fVar7 & 1) != 0) {
          fVar25 = 1e-05;
        }
        fVar23 = fVar22;
        if (((uint)fVar7 & 2) != 0) {
          fVar23 = 1e-05;
        }
        fVar21 = -1e-05;
        if (((uint)fVar7 & 4) != 0) {
          fVar21 = 1e-05;
        }
        param_4[3] = fVar24;
        if (((uint)fVar7 & 8) != 0) {
          fVar22 = 1e-05;
        }
        if (*(float *)(param_1 + 0xf0) <= 0.0) {
          fVar25 = -fVar25;
        }
        if (*(float *)(param_1 + 0xf4) <= 0.0) {
          fVar23 = -fVar23;
        }
        if (*(float *)(param_1 + 0xf8) <= 0.0) {
          fVar21 = -fVar21;
        }
        if (*(float *)(param_1 + 0xfc) <= 0.0) {
          fVar22 = -fVar22;
        }
        if ((int)(fVar18 + fVar25) < 0) {
          fVar14 = -fVar14;
        }
        *param_4 = fVar14;
        if ((int)(fVar17 + fVar23) < 0) {
          fVar16 = -fVar16;
        }
        param_4[1] = fVar16;
        if ((int)(fVar20 + fVar21) < 0) {
          fVar19 = -fVar19;
        }
        param_4[2] = fVar19;
        if ((int)(fVar4 + fVar22) < 0) {
          fVar24 = -fVar24;
        }
        bVar9 = ((fVar19 < 0.0) << 2 | (fVar16 < 0.0) * '\x02' | fVar14 < 0.0) * '\x10';
        param_4[3] = fVar24;
        fVar14 = fVar14 - *(float *)(param_1 + 0x70);
        fVar16 = fVar16 - *(float *)(param_1 + 0x74);
        fVar19 = fVar19 - *(float *)(param_1 + 0x78);
        fVar18 = *(float *)(param_1 + 0x50);
        fVar17 = *(float *)(param_1 + 0x54);
        fVar20 = *(float *)(param_1 + 0x58);
        fVar4 = fVar19 * *(float *)(param_1 + 0x68) +
                fVar16 * *(float *)(param_1 + 100) + fVar14 * *(float *)(param_1 + 0x60);
        param_4[4] = *(float *)(param_1 + 0x48) * fVar19 +
                     *(float *)(param_1 + 0x44) * fVar16 + *(float *)(param_1 + 0x40) * fVar14;
        param_4[5] = fVar20 * fVar19 + fVar17 * fVar16 + fVar18 * fVar14;
        param_4[6] = fVar4;
        param_4[7] = fVar4;
        bVar6 = bVar9 + 8;
        if (0.0 <= fVar15) {
          bVar6 = bVar9;
        }
        param_3[1] = bVar6;
        uVar8 = (ulong)*(byte *)(param_2 + 0x21);
        if (uVar8 != 0) {
          do {
            if ((*(byte *)(param_2 + -4 + uVar8 * 4) == *param_3) &&
               (*(byte *)(param_2 + -3 + uVar8 * 4) == bVar6)) {
              return 1;
            }
            uVar8 = uVar8 - 1;
          } while (0 < (int)uVar8);
        }
        fVar15 = param_4[4];
        fVar18 = param_4[5];
        fVar17 = param_4[6];
        bVar6 = 2;
        if (*(float *)(param_1 + 0xc4) <= ABS(fVar18)) {
          bVar6 = 0;
        }
        bVar9 = 4;
        if (*(float *)(param_1 + 200) <= ABS(fVar17)) {
          bVar9 = 0;
        }
        if ((byte)(bVar6 | ABS(fVar15) < *(float *)(param_1 + 0xc0) | bVar9) == 7) {
          uVar10 = ~(uint)param_4[0xc];
          if ((uVar10 & 1) != 0) {
            fVar15 = -fVar15;
          }
          if ((uVar10 & 2) != 0) {
            fVar18 = -fVar18;
          }
          if ((uVar10 & 4) != 0) {
            fVar17 = -fVar17;
          }
          fVar20 = (float)((int)param_4[0xe] + -4);
          fVar3 = param_4[7];
          if ((uVar10 & 8) != 0) {
            fVar3 = -fVar3;
          }
          local_48 = CONCAT44(fVar18 - *(float *)(param_1 + 0x94),
                              fVar15 - *(float *)(param_1 + 0x90));
          uStack_40 = CONCAT44(fVar3 - *(float *)(param_1 + 0x9c),
                               fVar17 - *(float *)(param_1 + 0x98));
          goto LAB_10088b0cb;
        }
      }
    }
    else {
      fVar3 = (float)((uint)uVar5 | 0x10);
LAB_10088ad20:
      fVar4 = (float)((int)fVar3 - 8U >> 2);
      param_4[0xe] = fVar4;
      fVar7 = (float)((int)fVar3 - 8U & 3);
      param_4[0xf] = fVar7;
      lVar11 = (ulong)((int)fVar4 + 0x1d) * 0x10;
      lVar12 = (ulong)(uint)fVar7 * 0x10;
      fVar15 = *(float *)(param_1 + 0x40 + lVar12);
      fVar18 = *(float *)(param_1 + 0x44 + lVar12);
      fVar17 = *(float *)(param_1 + 0x48 + lVar12);
      fVar20 = *(float *)(&DAT_100b46ff4 + lVar11) * fVar17 -
               *(float *)(&DAT_100b46ff8 + lVar11) * fVar18;
      fVar17 = *(float *)(&DAT_100b46ff8 + lVar11) * fVar15 -
               fVar17 * *(float *)(&DAT_100b46ff0 + lVar11);
      fVar15 = *(float *)(&DAT_100b46ff0 + lVar11) * fVar18 -
               *(float *)(&DAT_100b46ff4 + lVar11) * fVar15;
      bVar1 = *(float *)(param_1 + 0xe8) * fVar15 +
              *(float *)(param_1 + 0xe4) * fVar17 + *(float *)(param_1 + 0xe0) * fVar20 < 0.0;
      if (bVar1) {
        fVar20 = -fVar20;
        fVar17 = -fVar17;
        fVar15 = -fVar15;
      }
      fVar18 = (float)(&DAT_100b4a000)[!bVar1];
      fVar14 = *(float *)(param_1 + 0x40);
      fVar16 = *(float *)(param_1 + 0x44);
      fVar22 = *(float *)(param_1 + 0x48);
      fVar19 = *(float *)(param_1 + 0x50);
      fVar24 = *(float *)(param_1 + 0x54);
      fVar25 = *(float *)(param_1 + 0x58);
      fVar23 = *(float *)(param_1 + 0x68) * fVar15 +
               *(float *)(param_1 + 100) * fVar17 + *(float *)(param_1 + 0x60) * fVar20;
      *param_4 = fVar20;
      param_4[1] = fVar17;
      param_4[2] = fVar15;
      param_4[3] = fVar18;
      param_4[4] = fVar22 * fVar15 + fVar16 * fVar17 + fVar14 * fVar20;
      param_4[5] = fVar25 * fVar15 + fVar24 * fVar17 + fVar19 * fVar20;
      param_4[6] = fVar23;
      param_4[7] = fVar23;
      local_48 = *(undefined8 *)param_4;
      uStack_40 = *(undefined8 *)(param_4 + 2);
      local_58[0] = param_4[4];
      local_58[1] = param_4[5];
      local_58[2] = param_4[6];
      local_58[3] = param_4[7];
      local_58[(ulong)(uint)fVar4 + 4] = 0.0;
      local_58[(uint)fVar7] = 0.0;
      uVar10 = 2;
      if (0.0 <= local_48._4_4_) {
        uVar10 = 0;
      }
      uVar13 = 4;
      if (0.0 <= (float)uStack_40) {
        uVar13 = 0;
      }
      bVar6 = 2;
      if (0.0 <= local_58[1]) {
        bVar6 = 0;
      }
      bVar9 = 4;
      if (0.0 <= local_58[2]) {
        bVar9 = 0;
      }
      uVar10 = (uVar10 | (float)local_48 < 0.0 | uVar13) << 4;
      *param_3 = SUB41(fVar4,0) | (byte)uVar10 | 0x80;
      param_3[1] = ((bVar6 | local_58[0] < 0.0 | bVar9) << 4 | SUB41(fVar7,0)) ^ 0x70;
      param_4[0xe] = (float)((uint)fVar4 & 0xff | uVar10 | 0x80);
      param_4[0xf] = (float)(uint)param_3[1];
      uVar8 = (ulong)*(byte *)(param_2 + 0x21);
      if (uVar8 != 0) {
        do {
          if ((*(byte *)(param_2 + -4 + uVar8 * 4) == *param_3) &&
             (*(byte *)(param_2 + -3 + uVar8 * 4) == param_3[1])) {
            return 1;
          }
          uVar8 = uVar8 - 1;
        } while (0 < (int)uVar8);
      }
      cVar2 = FUN_1008890e0(param_1,param_4);
      if (cVar2 != '\0') {
        return 2;
      }
    }
    *(undefined4 *)
     ((ulong)((uint)fVar3 >> 2) * 0x10 + param_1 + 0x100 + (ulong)((uint)fVar3 & 3) * 4) =
         0xff7fffee;
    local_5c = local_5c + -1;
    if (local_5c < 1) {
      return 0;
    }
  } while( true );
}


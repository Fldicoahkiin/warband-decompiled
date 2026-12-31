// hkpBoxBoxCollisionDetection::findAdditionalManifoldPoints(hkpBoxBoxManifold&, hkpFeatureContactPoint) const  macOS 0x10088c9d0

void FUN_10088c9d0(long param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  float *pfVar8;
  ulong uVar9;
  int iVar10;
  sbyte sVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_c0 [2];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_68;
  float local_64;
  uint local_60;
  sbyte local_50;
  byte local_4f;
  undefined2 local_4e;
  float local_48 [6];
  
  bVar3 = *(byte *)(param_2 + 0x21);
  if (bVar3 != 0) {
    plVar1 = *(long **)(param_1 + 0x20);
    pfVar8 = *(float **)(param_1 + 0x28);
    iVar10 = (int)(*plVar1 - (long)(plVar1 + 2) >> 4) * -0x55555555;
    lVar2 = (long)(int)(iVar10 - (uint)bVar3);
    fVar15 = *(float *)(plVar1 + lVar2 * 6 + 4);
    fVar17 = *(float *)((long)plVar1 + lVar2 * 0x30 + 0x24);
    fVar16 = *(float *)(plVar1 + lVar2 * 6 + 5);
    fVar18 = pfVar8[2] * fVar16 + pfVar8[1] * fVar17 + *pfVar8 * fVar15;
    fVar19 = pfVar8[6] * fVar16 + pfVar8[5] * fVar17 + pfVar8[4] * fVar15;
    fVar20 = pfVar8[10] * fVar16 + pfVar8[9] * fVar17 + pfVar8[8] * fVar15;
    pfVar8 = *(float **)(param_1 + 0x30);
    fVar21 = pfVar8[2] * fVar16 + pfVar8[1] * fVar17 + *pfVar8 * fVar15;
    fVar22 = pfVar8[6] * fVar16 + pfVar8[5] * fVar17 + pfVar8[4] * fVar15;
    fVar15 = fVar16 * pfVar8[10] + fVar17 * pfVar8[9] + fVar15 * pfVar8[8];
    local_a8 = ABS(fVar18);
    local_a4 = ABS(fVar19);
    local_a0 = ABS(fVar20);
    local_b8 = ABS(fVar21);
    local_b4 = ABS(fVar22);
    local_b0 = ABS(fVar15);
    uVar13 = (ulong)(local_a8 <= local_a4);
    if ((float)(~-(uint)(local_a4 < local_a8) & (uint)local_a4 |
               (uint)local_a8 & -(uint)(local_a4 < local_a8)) <= local_a0) {
      uVar13 = 2;
    }
    sVar11 = (sbyte)uVar13;
    uVar4 = (uint)(local_b8 <= local_b4);
    if ((float)(~-(uint)(local_b4 < local_b8) & (uint)local_b4 |
               (uint)local_b8 & -(uint)(local_b4 < local_b8)) <= local_b0) {
      uVar4 = 2;
    }
    uVar12 = (uint)uVar13;
    pfVar8 = (float *)((ulong)&local_a8 | uVar13 * 4);
    if ((0.98 < *pfVar8 || *pfVar8 == 0.98) &&
       (pfVar8 = (float *)((ulong)&local_b8 | (ulong)uVar4 * 4), 0.98 < *pfVar8 || *pfVar8 == 0.98))
    {
      uVar14 = ((uint)(fVar15 < 0.0) << 2 | (uint)(fVar22 < 0.0) * 2 | (uint)(fVar21 < 0.0)) << 4;
      pfVar8 = (float *)(param_1 + 0xe0 + uVar13 * 4);
      if (*pfVar8 <= 0.0 && *pfVar8 != 0.0) {
        uVar14 = uVar14 | 8;
      }
      uVar5 = ((uint)(-0.0 < fVar20) << 2 | (uint)(-0.0 < fVar19) * 2 | (uint)(-0.0 < fVar18)) << 4;
      if (*(float *)(param_1 + 0xf0 + (ulong)uVar4 * 4) < 0.0) {
        uVar5 = uVar5 | 8;
      }
      fVar15 = 1.0;
      local_c0[0] = 1.0;
      if (*(byte *)(param_2 + 0x21) != 0) {
        pfVar8 = (float *)((long)(int)(iVar10 - (uint)bVar3) * 0x30 + 0x2c +
                          *(long *)(param_1 + 0x20));
        iVar10 = 0;
        do {
          if (*pfVar8 <= fVar15) {
            fVar15 = *pfVar8;
          }
          pfVar8 = pfVar8 + 0xc;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)*(byte *)(param_2 + 0x21));
        local_c0[0] = fVar15;
      }
      fVar15 = local_c0[0];
      lVar2 = 0;
      local_ac = local_b0;
      local_9c = local_a0;
      do {
        if (((&DAT_100ba2c1e)[lVar2] & (ushort)(0x10 << (sbyte)uVar4)) == 0) {
          uVar6 = (ushort)(&DAT_100ba2c1e)[lVar2] ^ uVar14;
          local_4e = (undefined2)((uint)param_3 >> 0x10);
          local_4f = (byte)uVar6 | (byte)uVar14 & 8;
          uVar9 = (ulong)*(byte *)(param_2 + 0x21);
          local_50 = sVar11;
          if (uVar9 != 0) {
            do {
              if ((*(byte *)(param_2 + -4 + uVar9 * 4) == uVar12) &&
                 ((uint)*(byte *)(param_2 + -3 + uVar9 * 4) == (uVar6 & 0xff | uVar14 & 8)))
              goto LAB_10088cfc0;
              uVar9 = uVar9 - 1;
            } while (0 < (int)uVar9);
          }
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0xf;
          if ((uVar6 & 8) == 0 && (uVar14 & 8) == 0) {
            local_68 = 0;
          }
          local_88 = 1.0;
          if ((uVar6 >> 4 & 1) != 0) {
            local_88 = -1.0;
          }
          fStack_84 = 1.0;
          if ((uVar6 >> 4 & 2) != 0) {
            fStack_84 = -1.0;
          }
          fStack_80 = 1.0;
          if ((uVar6 >> 4 & 4) != 0) {
            fStack_80 = -1.0;
          }
          local_88 = local_88 * *(float *)(param_1 + 0x90);
          fStack_84 = fStack_84 * *(float *)(param_1 + 0x94);
          fStack_80 = fStack_80 * *(float *)(param_1 + 0x98);
          fStack_7c = *(float *)(param_1 + 0x9c) * 1.0;
          local_98 = fStack_80 * *(float *)(param_1 + 0x60) +
                     fStack_84 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40) * local_88
                     + *(float *)(param_1 + 0x70);
          fStack_94 = fStack_80 * *(float *)(param_1 + 100) +
                      fStack_84 * *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x44) * local_88
                      + *(float *)(param_1 + 0x74);
          fStack_90 = fStack_80 * *(float *)(param_1 + 0x68) +
                      fStack_84 * *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48) * local_88
                      + *(float *)(param_1 + 0x78);
          fStack_8c = fStack_80 * *(float *)(param_1 + 0x6c) +
                      fStack_84 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x4c) * local_88
                      + *(float *)(param_1 + 0x7c);
          bVar3 = 2;
          if (*(float *)(param_1 + 0xb4) <= ABS(fStack_94)) {
            bVar3 = 0;
          }
          bVar7 = 4;
          if (*(float *)(param_1 + 0xb8) <= ABS(fStack_90)) {
            bVar7 = 0;
          }
          local_60 = uVar12;
          if ((byte)(bVar3 | ABS(local_98) < *(float *)(param_1 + 0xb0) | bVar7) == 7) {
            fVar17 = local_98;
            if ((local_68 & 1) != 0) {
              fVar17 = -local_98;
            }
            fVar16 = fStack_94;
            if ((local_68 & 2) != 0) {
              fVar16 = -fStack_94;
            }
            fVar18 = fStack_90;
            if ((local_68 & 4) != 0) {
              fVar18 = -fStack_90;
            }
            fVar19 = fStack_8c;
            if ((local_68 & 8) != 0) {
              fVar19 = -fStack_8c;
            }
            local_48[0] = fVar17 - *(float *)(param_1 + 0x80);
            local_48[1] = fVar16 - *(float *)(param_1 + 0x84);
            local_48[2] = fVar18 - *(float *)(param_1 + 0x88);
            local_48[3] = fVar19 - *(float *)(param_1 + 0x8c);
            local_64 = local_48[uVar13];
            if (fVar15 - 1.1920929e-07 <= local_64) {
              FUN_10088b8e0(param_1,param_2,&local_98,&local_50);
            }
          }
        }
LAB_10088cfc0:
        lVar2 = lVar2 + 1;
      } while (lVar2 != 7);
      FUN_10088d030(param_1,param_2,uVar5 << 8 | uVar4 | 4,0x10 << sVar11 & 0xffff,local_c0);
      if (*(byte *)(param_2 + 0x20) < 4) {
        FUN_100888c50();
      }
      else {
        *(undefined1 *)(param_2 + 0x22) = 1;
      }
    }
  }
  return;
}


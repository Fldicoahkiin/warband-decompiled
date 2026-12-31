// rglManifold::recompute()  Windows 0x50d5a0

void __fastcall FUN_0050d5a0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  bool bVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined4 *puVar25;
  float10 fVar26;
  float fVar27;
  uint uStack_114;
  int iStack_110;
  int iStack_104;
  float fStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 auStack_b4 [12];
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_90 [144];
  
  puVar17 = (undefined4 *)FUN_00623e32();
  iVar18 = FUN_00623e32();
  iVar22 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar23 = iVar22 >> 0x1f;
  uVar24 = 0;
  iStack_c8 = iVar18;
  if (iVar22 / 0x24 + iVar23 != iVar23) {
    puVar25 = puVar17;
    do {
      uVar19 = FUN_00623e32();
      *(undefined4 *)((iVar18 - (int)puVar17) + (int)puVar25) = uVar19;
      *puVar25 = 0;
      uVar24 = uVar24 + 1;
      puVar25 = puVar25 + 1;
    } while (uVar24 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24));
  }
  iVar22 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar23 = iVar22 >> 0x1f;
  bVar16 = false;
  uStack_114 = 0;
  if (iVar22 / 0x88 + iVar23 != iVar23) {
    iStack_f0 = 0;
    iStack_ec = 0;
    iStack_110 = 0;
    do {
      iStack_cc = 0;
      if (0 < *(int *)(iStack_f0 + *(int *)(param_1 + 0x14))) {
        iStack_104 = iStack_110;
        do {
          iVar23 = *(int *)(param_1 + 0x14);
          iVar20 = iStack_cc + 1;
          iVar22 = *(int *)(iVar23 + 4 + iStack_104);
          bVar15 = false;
          iVar23 = *(int *)(iVar23 + 4 + (iVar20 % *(int *)(iVar23 + iStack_f0) + iStack_ec) * 4);
          iVar21 = 0;
          if ((int)puVar17[iVar22] < 1) {
LAB_0050d7b1:
            iStack_a8 = iVar22;
            iStack_a4 = iVar23;
            FUN_0050c890(auStack_b4);
            iVar22 = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x24 + -1;
            if ((int)puVar17[iVar23] < 0x20) {
              *(int *)(*(int *)(iVar18 + iVar23 * 4) + puVar17[iVar23] * 4) = iVar22;
              puVar17[iVar23] = puVar17[iVar23] + 1;
              iVar23 = iVar22 * 0x24;
              *(uint *)(*(int *)(param_1 + 0x24) + 4 + iVar23) = uStack_114;
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar23) = 0xffffffff;
              *(undefined4 *)(iVar23 + *(int *)(param_1 + 0x24)) = 1;
              *(int *)(*(int *)(param_1 + 0x14) + 0x14 + (iStack_ec + iStack_cc) * 4) = iVar22;
            }
            else if (!bVar16) {
              iStack_d0 = -0x7778;
              FUN_00452e60("WARNING: neighbour faces exceeds the maximum in manifold");
              FUN_0056f640(auStack_90,&iStack_d0);
              FUN_00452ed0();
              bVar16 = true;
            }
          }
          else {
            iStack_d0 = iStack_ec + iStack_cc;
            do {
              iVar10 = *(int *)(*(int *)(iVar18 + iVar22 * 4) + iVar21 * 4);
              if ((*(int *)(*(int *)(param_1 + 0x24) + 0x10 + iVar10 * 0x24) != iVar23) &&
                 (*(int *)(*(int *)(param_1 + 0x24) + iVar10 * 0x24 + 0xc) == iVar23)) {
                *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14 + iStack_d0 * 4) =
                     *(undefined4 *)(*(int *)(iVar18 + iVar22 * 4) + iVar21 * 4);
                *(uint *)(*(int *)(param_1 + 0x24) + 8 +
                         *(int *)(*(int *)(iStack_c8 + iVar22 * 4) + iVar21 * 4) * 0x24) =
                     uStack_114;
                piVar4 = (int *)(*(int *)(param_1 + 0x24) +
                                *(int *)(*(int *)(iStack_c8 + iVar22 * 4) + iVar21 * 4) * 0x24);
                *piVar4 = *piVar4 + 1;
                bVar15 = true;
                iVar18 = iStack_c8;
                if (2 < *(int *)(*(int *)(param_1 + 0x24) +
                                *(int *)(*(int *)(iStack_c8 + iVar22 * 4) + iVar21 * 4) * 0x24)) {
                  *(undefined4 *)
                   (*(int *)(param_1 + 0x24) +
                   *(int *)(*(int *)(iStack_c8 + iVar22 * 4) + iVar21 * 4) * 0x24) = 2;
                }
              }
              iVar21 = iVar21 + 1;
            } while (iVar21 < (int)puVar17[iVar22]);
            if (!bVar15) goto LAB_0050d7b1;
          }
          iStack_104 = iStack_104 + 4;
          iStack_cc = iVar20;
        } while (iVar20 < *(int *)(iStack_f0 + *(int *)(param_1 + 0x14)));
      }
      iStack_ec = iStack_ec + 0x22;
      iStack_110 = iStack_110 + 0x88;
      iStack_f0 = iStack_f0 + 0x88;
      uStack_114 = uStack_114 + 1;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  iVar22 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar23 = iVar22 >> 0x1f;
  uStack_114 = 0;
  if (iVar22 / 0x88 + iVar23 != iVar23) {
    iStack_110 = 0;
    do {
      iVar23 = *(int *)(param_1 + 0x14);
      iVar22 = 0;
      if (0 < *(int *)(iVar23 + iStack_110)) {
        iVar20 = iStack_110 + 0x28;
        do {
          iVar21 = *(int *)(param_1 + 0x24) +
                   *(int *)(*(int *)(param_1 + 0x14) + -0x14 + iVar20) * 0x24;
          uVar24 = *(uint *)(iVar21 + 4);
          if (uStack_114 == uVar24) {
            *(undefined4 *)(iVar23 + iVar20) = *(undefined4 *)(iVar21 + 8);
          }
          else {
            *(uint *)(iVar23 + iVar20) = uVar24;
          }
          iVar23 = *(int *)(param_1 + 0x14);
          iVar22 = iVar22 + 1;
          iVar20 = iVar20 + 4;
        } while (iVar22 < *(int *)(iVar23 + iStack_110));
      }
      uStack_114 = uStack_114 + 1;
      iStack_110 = iStack_110 + 0x88;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  iVar22 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar23 = iVar22 >> 0x1f;
  uStack_114 = 0;
  if (iVar22 / 0x88 + iVar23 != iVar23) {
    iVar23 = 0;
    do {
      puVar25 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x74 + iVar23);
      *puVar25 = 0;
      puVar25[1] = 0;
      puVar25[2] = 0;
      puVar25[3] = fStack_f4;
      iVar22 = 0;
      if (0 < *(int *)(iVar23 + *(int *)(param_1 + 0x14))) {
        iStack_110 = iVar23;
        do {
          iVar21 = *(int *)(param_1 + 0x14);
          iVar10 = *(int *)(iVar21 + 4 + iStack_110);
          iStack_110 = iStack_110 + 4;
          iVar20 = *(int *)(param_1 + 4) + iVar10 * 0x24;
          iVar22 = iVar22 + 1;
          *(float *)(iVar21 + 0x74 + iVar23) =
               *(float *)(iVar21 + 0x74 + iVar23) +
               *(float *)(*(int *)(param_1 + 4) + iVar10 * 0x24);
          *(float *)(iVar21 + 0x78 + iVar23) =
               *(float *)(iVar20 + 4) + *(float *)(iVar21 + 0x78 + iVar23);
          pfVar1 = (float *)(iVar21 + 0x7c + iVar23);
          *pfVar1 = *(float *)(iVar20 + 8) + *pfVar1;
        } while (iVar22 < *(int *)(iVar23 + *(int *)(param_1 + 0x14)));
      }
      iVar22 = *(int *)(param_1 + 0x14) + iVar23;
      uStack_114 = uStack_114 + 1;
      fVar27 = 1.0 / (float)*(int *)(*(int *)(param_1 + 0x14) + iVar23);
      iVar23 = iVar23 + 0x88;
      *(float *)(iVar22 + 0x74) = fVar27 * *(float *)(iVar22 + 0x74);
      *(float *)(iVar22 + 0x78) = *(float *)(iVar22 + 0x78) * fVar27;
      *(float *)(iVar22 + 0x7c) = fVar27 * *(float *)(iVar22 + 0x7c);
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  iVar22 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  iVar23 = iVar22 >> 0x1f;
  uVar24 = 0;
  if (iVar22 / 0x24 + iVar23 != iVar23) {
    iVar23 = 0;
    do {
      iVar20 = *(int *)(param_1 + 4);
      iVar21 = *(int *)(*(int *)(param_1 + 0x24) + iVar23 + 0xc);
      pfVar1 = (float *)(iVar20 + *(int *)(*(int *)(param_1 + 0x24) + 0x10 + iVar23) * 0x24);
      iVar22 = iVar20 + iVar21 * 0x24;
      uVar24 = uVar24 + 1;
      fVar27 = *(float *)(iVar22 + 4);
      fVar5 = pfVar1[1];
      fVar6 = *(float *)(iVar22 + 8);
      fVar7 = pfVar1[2];
      pfVar2 = (float *)(*(int *)(param_1 + 0x24) + 0x14 + iVar23);
      iVar23 = iVar23 + 0x24;
      *pfVar2 = (*(float *)(iVar20 + iVar21 * 0x24) + *pfVar1) * 0.5;
      pfVar2[1] = (fVar27 + fVar5) * 0.5;
      pfVar2[2] = (fVar6 + fVar7) * 0.5;
      pfVar2[3] = fStack_f4;
    } while (uVar24 < (uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x24));
  }
  iVar22 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar23 = iVar22 >> 0x1f;
  iVar20 = 0;
  uStack_114 = 0;
  if (iVar22 / 0x88 + iVar23 != iVar23) {
    do {
      iVar23 = *(int *)(param_1 + 0x14);
      if (2 < *(int *)(iVar20 + iVar23)) {
        iVar21 = *(int *)(iVar23 + 8 + iVar20);
        iVar10 = *(int *)(param_1 + 4);
        iVar11 = *(int *)(iVar23 + 4 + iVar20);
        iVar23 = iVar23 + iVar20;
        iVar22 = iVar10 + iVar21 * 0x24;
        fVar12 = *(float *)(iVar10 + iVar21 * 0x24) - *(float *)(iVar10 + iVar11 * 0x24);
        pfVar1 = (float *)(iVar10 + iVar11 * 0x24);
        fVar13 = *(float *)(iVar22 + 4) - pfVar1[1];
        fVar14 = *(float *)(iVar22 + 8) - pfVar1[2];
        pfVar2 = (float *)(iVar10 + *(int *)(iVar23 + 0xc) * 0x24);
        fVar27 = *pfVar2;
        fVar5 = *pfVar1;
        fVar6 = pfVar2[1];
        fVar7 = pfVar1[1];
        fVar8 = pfVar2[2];
        fVar9 = pfVar1[2];
        *(float *)(iVar23 + 0x54) = fVar13 * (fVar8 - fVar9) - fVar14 * (fVar6 - fVar7);
        *(float *)(iVar23 + 0x58) = (fVar27 - fVar5) * fVar14 - fVar12 * (fVar8 - fVar9);
        *(float *)(iVar23 + 0x5c) = (fVar6 - fVar7) * fVar12 - fVar13 * (fVar27 - fVar5);
        fVar27 = FUN_0040f340((float *)(*(int *)(param_1 + 0x14) + iVar20 + 0x54));
        *(float *)(*(int *)(param_1 + 0x14) + 100 + iVar20) = ABS(fVar27) * 0.5;
        iVar23 = *(int *)(param_1 + 0x14);
        if (3 < *(int *)(iVar20 + iVar23)) {
          iVar21 = *(int *)(param_1 + 4);
          iVar10 = *(int *)(iVar23 + 0xc + iVar20);
          iVar11 = *(int *)(iVar23 + 4 + iVar20);
          iVar22 = iVar21 + iVar10 * 0x24;
          fVar27 = *(float *)(iVar21 + iVar10 * 0x24) - *(float *)(iVar21 + iVar11 * 0x24);
          pfVar1 = (float *)(iVar21 + iVar11 * 0x24);
          pfVar2 = (float *)(iVar21 + *(int *)(iVar23 + iVar20 + 0x10) * 0x24);
          fVar5 = *(float *)(iVar22 + 4) - pfVar1[1];
          pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 100 + iVar20);
          fVar6 = *(float *)(iVar22 + 8) - pfVar1[2];
          fStack_c4 = fVar5 * (pfVar2[2] - pfVar1[2]) - fVar6 * (pfVar2[1] - pfVar1[1]);
          fStack_c0 = (*pfVar2 - *pfVar1) * fVar6 - fVar27 * (pfVar2[2] - pfVar1[2]);
          fStack_bc = (pfVar2[1] - pfVar1[1]) * fVar27 - fVar5 * (*pfVar2 - *pfVar1);
          fVar26 = (float10)FUN_00623ff0();
          *pfVar3 = ABS((float)fVar26) * 0.5 + *pfVar3;
        }
      }
      uStack_114 = uStack_114 + 1;
      iVar20 = iVar20 + 0x88;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  FUN_00502400();
  iVar22 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar23 = iVar22 >> 0x1f;
  iVar20 = 0;
  uStack_114 = 0;
  if (iVar22 / 0x88 + iVar23 != iVar23) {
    iStack_110 = 0;
    iStack_104 = 0x28;
    do {
      iVar23 = *(int *)(param_1 + 0x14);
      iVar22 = 0;
      if (0 < *(int *)(iVar20 + iVar23)) {
        iVar21 = iStack_104;
        do {
          if (*(int *)(iVar21 + iVar23) != -1) {
            *(undefined4 *)(iVar23 + 0x38 + (iStack_110 + iVar22) * 4) = 0x3f800000;
          }
          iVar23 = *(int *)(param_1 + 0x14);
          iVar22 = iVar22 + 1;
          iVar21 = iVar21 + 4;
        } while (iVar22 < *(int *)(iVar20 + iVar23));
      }
      iStack_110 = iStack_110 + 0x22;
      iStack_104 = iStack_104 + 0x88;
      uStack_114 = uStack_114 + 1;
      iVar20 = iVar20 + 0x88;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  FUN_00625b52(puVar17);
  iVar22 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar23 = iVar22 >> 0x1f;
  uVar24 = 0;
  if (iVar22 / 0x24 + iVar23 != iVar23) {
    do {
      FUN_00625b52(*(undefined4 *)(iVar18 + uVar24 * 4));
      uVar24 = uVar24 + 1;
    } while (uVar24 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24));
  }
  FUN_00625b52(iVar18);
  return;
}


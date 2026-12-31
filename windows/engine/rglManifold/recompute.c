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
  float fVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  bool bVar17;
  bool bVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  undefined4 *puVar27;
  float10 fVar28;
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
  
  lVar13 = (ulonglong)(uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24) * 4;
  puVar19 = (undefined4 *)
            FUN_00623e32(-(uint)((int)((ulonglong)lVar13 >> 0x20) != 0) | (uint)lVar13);
  lVar13 = (ulonglong)(uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24) * 4;
  iVar20 = FUN_00623e32(-(uint)((int)((ulonglong)lVar13 >> 0x20) != 0) | (uint)lVar13);
  iVar24 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar25 = iVar24 >> 0x1f;
  uVar26 = 0;
  iStack_c8 = iVar20;
  if (iVar24 / 0x24 + iVar25 != iVar25) {
    puVar27 = puVar19;
    do {
      uVar21 = FUN_00623e32(0x80);
      *(undefined4 *)((iVar20 - (int)puVar19) + (int)puVar27) = uVar21;
      *puVar27 = 0;
      uVar26 = uVar26 + 1;
      puVar27 = puVar27 + 1;
    } while (uVar26 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24));
  }
  iVar24 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar25 = iVar24 >> 0x1f;
  bVar18 = false;
  uStack_114 = 0;
  if (iVar24 / 0x88 + iVar25 != iVar25) {
    iStack_f0 = 0;
    iStack_ec = 0;
    iStack_110 = 0;
    do {
      iStack_cc = 0;
      if (0 < *(int *)(iStack_f0 + *(int *)(param_1 + 0x14))) {
        iStack_104 = iStack_110;
        do {
          iVar25 = *(int *)(param_1 + 0x14);
          iVar22 = iStack_cc + 1;
          iVar24 = *(int *)(iVar25 + 4 + iStack_104);
          bVar17 = false;
          iVar25 = *(int *)(iVar25 + 4 + (iVar22 % *(int *)(iVar25 + iStack_f0) + iStack_ec) * 4);
          iVar23 = 0;
          if ((int)puVar19[iVar24] < 1) {
LAB_0050d7b1:
            iStack_a8 = iVar24;
            iStack_a4 = iVar25;
            FUN_0050c890(auStack_b4);
            iVar24 = (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x24 + -1;
            if ((int)puVar19[iVar25] < 0x20) {
              *(int *)(*(int *)(iVar20 + iVar25 * 4) + puVar19[iVar25] * 4) = iVar24;
              puVar19[iVar25] = puVar19[iVar25] + 1;
              iVar25 = iVar24 * 0x24;
              *(uint *)(*(int *)(param_1 + 0x24) + 4 + iVar25) = uStack_114;
              *(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar25) = 0xffffffff;
              *(undefined4 *)(iVar25 + *(int *)(param_1 + 0x24)) = 1;
              *(int *)(*(int *)(param_1 + 0x14) + 0x14 + (iStack_ec + iStack_cc) * 4) = iVar24;
            }
            else if (!bVar18) {
              iStack_d0 = -0x7778;
              FUN_00452e60("WARNING: neighbour faces exceeds the maximum in manifold");
              FUN_0056f640(auStack_90,&iStack_d0);
              FUN_00452ed0();
              bVar18 = true;
            }
          }
          else {
            iStack_d0 = iStack_ec + iStack_cc;
            do {
              iVar11 = *(int *)(*(int *)(iVar20 + iVar24 * 4) + iVar23 * 4);
              if ((*(int *)(*(int *)(param_1 + 0x24) + 0x10 + iVar11 * 0x24) != iVar25) &&
                 (*(int *)(*(int *)(param_1 + 0x24) + iVar11 * 0x24 + 0xc) == iVar25)) {
                *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14 + iStack_d0 * 4) =
                     *(undefined4 *)(*(int *)(iVar20 + iVar24 * 4) + iVar23 * 4);
                *(uint *)(*(int *)(param_1 + 0x24) + 8 +
                         *(int *)(*(int *)(iStack_c8 + iVar24 * 4) + iVar23 * 4) * 0x24) =
                     uStack_114;
                piVar4 = (int *)(*(int *)(param_1 + 0x24) +
                                *(int *)(*(int *)(iStack_c8 + iVar24 * 4) + iVar23 * 4) * 0x24);
                *piVar4 = *piVar4 + 1;
                bVar17 = true;
                iVar20 = iStack_c8;
                if (2 < *(int *)(*(int *)(param_1 + 0x24) +
                                *(int *)(*(int *)(iStack_c8 + iVar24 * 4) + iVar23 * 4) * 0x24)) {
                  *(undefined4 *)
                   (*(int *)(param_1 + 0x24) +
                   *(int *)(*(int *)(iStack_c8 + iVar24 * 4) + iVar23 * 4) * 0x24) = 2;
                }
              }
              iVar23 = iVar23 + 1;
            } while (iVar23 < (int)puVar19[iVar24]);
            if (!bVar17) goto LAB_0050d7b1;
          }
          iStack_104 = iStack_104 + 4;
          iStack_cc = iVar22;
        } while (iVar22 < *(int *)(iStack_f0 + *(int *)(param_1 + 0x14)));
      }
      iStack_ec = iStack_ec + 0x22;
      iStack_110 = iStack_110 + 0x88;
      iStack_f0 = iStack_f0 + 0x88;
      uStack_114 = uStack_114 + 1;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  iVar24 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar25 = iVar24 >> 0x1f;
  uStack_114 = 0;
  if (iVar24 / 0x88 + iVar25 != iVar25) {
    iStack_110 = 0;
    do {
      iVar25 = *(int *)(param_1 + 0x14);
      iVar24 = 0;
      if (0 < *(int *)(iVar25 + iStack_110)) {
        iVar22 = iStack_110 + 0x28;
        do {
          iVar23 = *(int *)(param_1 + 0x24) +
                   *(int *)(*(int *)(param_1 + 0x14) + -0x14 + iVar22) * 0x24;
          uVar26 = *(uint *)(iVar23 + 4);
          if (uStack_114 == uVar26) {
            *(undefined4 *)(iVar25 + iVar22) = *(undefined4 *)(iVar23 + 8);
          }
          else {
            *(uint *)(iVar25 + iVar22) = uVar26;
          }
          iVar25 = *(int *)(param_1 + 0x14);
          iVar24 = iVar24 + 1;
          iVar22 = iVar22 + 4;
        } while (iVar24 < *(int *)(iVar25 + iStack_110));
      }
      uStack_114 = uStack_114 + 1;
      iStack_110 = iStack_110 + 0x88;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  iVar24 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar25 = iVar24 >> 0x1f;
  uStack_114 = 0;
  if (iVar24 / 0x88 + iVar25 != iVar25) {
    iVar25 = 0;
    do {
      puVar27 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x74 + iVar25);
      *puVar27 = 0;
      puVar27[1] = 0;
      puVar27[2] = 0;
      puVar27[3] = fStack_f4;
      iVar24 = 0;
      if (0 < *(int *)(iVar25 + *(int *)(param_1 + 0x14))) {
        iStack_110 = iVar25;
        do {
          iVar23 = *(int *)(param_1 + 0x14);
          iVar11 = *(int *)(iVar23 + 4 + iStack_110);
          iStack_110 = iStack_110 + 4;
          iVar22 = *(int *)(param_1 + 4) + iVar11 * 0x24;
          iVar24 = iVar24 + 1;
          *(float *)(iVar23 + 0x74 + iVar25) =
               *(float *)(iVar23 + 0x74 + iVar25) +
               *(float *)(*(int *)(param_1 + 4) + iVar11 * 0x24);
          *(float *)(iVar23 + 0x78 + iVar25) =
               *(float *)(iVar22 + 4) + *(float *)(iVar23 + 0x78 + iVar25);
          pfVar1 = (float *)(iVar23 + 0x7c + iVar25);
          *pfVar1 = *(float *)(iVar22 + 8) + *pfVar1;
        } while (iVar24 < *(int *)(iVar25 + *(int *)(param_1 + 0x14)));
      }
      iVar24 = *(int *)(param_1 + 0x14) + iVar25;
      uStack_114 = uStack_114 + 1;
      fVar5 = 1.0 / (float)*(int *)(*(int *)(param_1 + 0x14) + iVar25);
      iVar25 = iVar25 + 0x88;
      *(float *)(iVar24 + 0x74) = fVar5 * *(float *)(iVar24 + 0x74);
      *(float *)(iVar24 + 0x78) = *(float *)(iVar24 + 0x78) * fVar5;
      *(float *)(iVar24 + 0x7c) = fVar5 * *(float *)(iVar24 + 0x7c);
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  iVar24 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  iVar25 = iVar24 >> 0x1f;
  uVar26 = 0;
  if (iVar24 / 0x24 + iVar25 != iVar25) {
    iVar25 = 0;
    do {
      iVar22 = *(int *)(param_1 + 4);
      iVar23 = *(int *)(*(int *)(param_1 + 0x24) + iVar25 + 0xc);
      pfVar1 = (float *)(iVar22 + *(int *)(*(int *)(param_1 + 0x24) + 0x10 + iVar25) * 0x24);
      iVar24 = iVar22 + iVar23 * 0x24;
      uVar26 = uVar26 + 1;
      fVar5 = *(float *)(iVar24 + 4);
      fVar6 = pfVar1[1];
      fVar7 = *(float *)(iVar24 + 8);
      fVar8 = pfVar1[2];
      pfVar2 = (float *)(*(int *)(param_1 + 0x24) + 0x14 + iVar25);
      iVar25 = iVar25 + 0x24;
      *pfVar2 = (*(float *)(iVar22 + iVar23 * 0x24) + *pfVar1) * 0.5;
      pfVar2[1] = (fVar5 + fVar6) * 0.5;
      pfVar2[2] = (fVar7 + fVar8) * 0.5;
      pfVar2[3] = fStack_f4;
    } while (uVar26 < (uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x24));
  }
  iVar24 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar25 = iVar24 >> 0x1f;
  iVar22 = 0;
  uStack_114 = 0;
  if (iVar24 / 0x88 + iVar25 != iVar25) {
    do {
      iVar25 = *(int *)(param_1 + 0x14);
      if (2 < *(int *)(iVar22 + iVar25)) {
        iVar23 = *(int *)(iVar25 + 8 + iVar22);
        iVar11 = *(int *)(param_1 + 4);
        iVar12 = *(int *)(iVar25 + 4 + iVar22);
        iVar25 = iVar25 + iVar22;
        iVar24 = iVar11 + iVar23 * 0x24;
        fVar14 = *(float *)(iVar11 + iVar23 * 0x24) - *(float *)(iVar11 + iVar12 * 0x24);
        pfVar1 = (float *)(iVar11 + iVar12 * 0x24);
        fVar15 = *(float *)(iVar24 + 4) - pfVar1[1];
        fVar16 = *(float *)(iVar24 + 8) - pfVar1[2];
        pfVar2 = (float *)(iVar11 + *(int *)(iVar25 + 0xc) * 0x24);
        fVar5 = *pfVar2;
        fVar6 = *pfVar1;
        fVar7 = pfVar2[1];
        fVar8 = pfVar1[1];
        fVar9 = pfVar2[2];
        fVar10 = pfVar1[2];
        *(float *)(iVar25 + 0x54) = fVar15 * (fVar9 - fVar10) - fVar16 * (fVar7 - fVar8);
        *(float *)(iVar25 + 0x58) = (fVar5 - fVar6) * fVar16 - fVar14 * (fVar9 - fVar10);
        *(float *)(iVar25 + 0x5c) = (fVar7 - fVar8) * fVar14 - fVar15 * (fVar5 - fVar6);
        fVar28 = (float10)FUN_0040f340();
        *(float *)(*(int *)(param_1 + 0x14) + 100 + iVar22) = (float)ABS(fVar28) * 0.5;
        iVar25 = *(int *)(param_1 + 0x14);
        if (3 < *(int *)(iVar22 + iVar25)) {
          iVar23 = *(int *)(param_1 + 4);
          iVar11 = *(int *)(iVar25 + 0xc + iVar22);
          iVar12 = *(int *)(iVar25 + 4 + iVar22);
          iVar24 = iVar23 + iVar11 * 0x24;
          fVar5 = *(float *)(iVar23 + iVar11 * 0x24) - *(float *)(iVar23 + iVar12 * 0x24);
          pfVar1 = (float *)(iVar23 + iVar12 * 0x24);
          pfVar2 = (float *)(iVar23 + *(int *)(iVar25 + iVar22 + 0x10) * 0x24);
          fVar6 = *(float *)(iVar24 + 4) - pfVar1[1];
          pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 100 + iVar22);
          fVar7 = *(float *)(iVar24 + 8) - pfVar1[2];
          fStack_c4 = fVar6 * (pfVar2[2] - pfVar1[2]) - fVar7 * (pfVar2[1] - pfVar1[1]);
          fStack_c0 = (*pfVar2 - *pfVar1) * fVar7 - fVar5 * (pfVar2[2] - pfVar1[2]);
          fStack_bc = (pfVar2[1] - pfVar1[1]) * fVar5 - fVar6 * (*pfVar2 - *pfVar1);
          fVar28 = (float10)FUN_00623ff0();
          *pfVar3 = ABS((float)fVar28) * 0.5 + *pfVar3;
        }
      }
      uStack_114 = uStack_114 + 1;
      iVar22 = iVar22 + 0x88;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  FUN_00502400();
  iVar24 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar25 = iVar24 >> 0x1f;
  iVar22 = 0;
  uStack_114 = 0;
  if (iVar24 / 0x88 + iVar25 != iVar25) {
    iStack_110 = 0;
    iStack_104 = 0x28;
    do {
      iVar25 = *(int *)(param_1 + 0x14);
      iVar24 = 0;
      if (0 < *(int *)(iVar22 + iVar25)) {
        iVar23 = iStack_104;
        do {
          if (*(int *)(iVar23 + iVar25) != -1) {
            *(undefined4 *)(iVar25 + 0x38 + (iStack_110 + iVar24) * 4) = 0x3f800000;
          }
          iVar25 = *(int *)(param_1 + 0x14);
          iVar24 = iVar24 + 1;
          iVar23 = iVar23 + 4;
        } while (iVar24 < *(int *)(iVar22 + iVar25));
      }
      iStack_110 = iStack_110 + 0x22;
      iStack_104 = iStack_104 + 0x88;
      uStack_114 = uStack_114 + 1;
      iVar22 = iVar22 + 0x88;
    } while (uStack_114 < (uint)((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x88));
  }
  FUN_00625b52(puVar19);
  iVar24 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar25 = iVar24 >> 0x1f;
  uVar26 = 0;
  if (iVar24 / 0x24 + iVar25 != iVar25) {
    do {
      FUN_00625b52(*(undefined4 *)(iVar20 + uVar26 * 4));
      uVar26 = uVar26 + 1;
    } while (uVar26 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24));
  }
  FUN_00625b52(iVar20);
  return;
}


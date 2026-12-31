// _hkPoweredChain_CalculateVelocities  Linux 0x140ffa0

/* WARNING: Removing unreachable block (ram,0x014104e3) */
/* WARNING: Removing unreachable block (ram,0x014104cc) */

void hkPoweredChain_CalculateVelocities(long param_1,long *param_2,undefined1 (*param_3) [16])

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  undefined1 (*pauVar6) [16];
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  if (0 < (int)param_2[1]) {
    lVar10 = 0;
    iVar12 = 0;
    pauVar6 = param_3;
    pfVar7 = (float *)param_2[6];
    pfVar8 = (float *)param_2[7];
    pauVar11 = param_3 + 1;
    do {
      iVar12 = iVar12 + 1;
      lVar5 = (ulong)*(uint *)(param_2[8] + lVar10) + param_2[9];
      lVar4 = param_2[9] + (ulong)*(uint *)(param_2[8] + 4 + lVar10);
      lVar9 = lVar10 * 0x10 + param_2[0xb];
      fVar1 = *(float *)(*param_2 + 0x40);
      *(float *)*pauVar6 =
           pfVar7[3] * *(float *)(param_2 + 2) -
           (fVar1 * *(float *)(param_2 + 3) *
            (pfVar7[6] * *(float *)(lVar5 + 0x58) + pfVar7[10] * *(float *)(lVar4 + 0x58) +
            (*(float *)(lVar5 + 0x48) - *(float *)(lVar4 + 0x48)) * pfVar7[2]) +
            ((*(float *)(lVar5 + 0x28) - *(float *)(lVar5 + 0x58)) * pfVar7[6] +
             (*(float *)(lVar4 + 0x28) - *(float *)(lVar4 + 0x58)) * pfVar7[10] +
            ((*(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x48)) -
            (*(float *)(lVar4 + 0x18) - *(float *)(lVar4 + 0x48))) * pfVar7[2]) *
            *(float *)(param_2 + 5) +
           fVar1 * *(float *)((long)param_2 + 0x14) *
           (pfVar7[5] * *(float *)(lVar5 + 0x54) + pfVar7[9] * *(float *)(lVar4 + 0x54) +
           (*(float *)(lVar5 + 0x44) - *(float *)(lVar4 + 0x44)) * pfVar7[1]) +
           ((*(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x54)) * pfVar7[5] +
            (*(float *)(lVar4 + 0x24) - *(float *)(lVar4 + 0x54)) * pfVar7[9] +
           ((*(float *)(lVar5 + 0x14) - *(float *)(lVar5 + 0x44)) -
           (*(float *)(lVar4 + 0x14) - *(float *)(lVar4 + 0x44))) * pfVar7[1]) *
           *(float *)((long)param_2 + 0x24) +
           fVar1 * *(float *)(param_2 + 2) *
           (pfVar7[4] * *(float *)(lVar5 + 0x50) + pfVar7[8] * *(float *)(lVar4 + 0x50) +
           (*(float *)(lVar5 + 0x40) - *(float *)(lVar4 + 0x40)) * *pfVar7) +
           ((*(float *)(lVar5 + 0x20) - *(float *)(lVar5 + 0x50)) * pfVar7[4] +
            (*(float *)(lVar4 + 0x20) - *(float *)(lVar4 + 0x50)) * pfVar7[8] +
           ((*(float *)(lVar5 + 0x10) - *(float *)(lVar5 + 0x40)) -
           (*(float *)(lVar4 + 0x10) - *(float *)(lVar4 + 0x40))) * *pfVar7) *
           *(float *)(param_2 + 4));
      fVar1 = *(float *)(lVar9 + 0x10);
      fVar2 = *(float *)(lVar9 + 0x14);
      fVar3 = *(float *)(*param_2 + 0x40);
      *(float *)(param_3[1] + lVar10 * 8) =
           (pfVar8[7] + *(float *)(lVar9 + 0xc) * *(float *)(param_1 + 0x10)) * fVar1 -
           (fVar3 * fVar1 *
            (pfVar8[2] * *(float *)(lVar5 + 0x58) + pfVar8[6] * *(float *)(lVar4 + 0x58)) +
            fVar2 * ((*(float *)(lVar5 + 0x28) - *(float *)(lVar5 + 0x58)) * pfVar8[2] +
                    (*(float *)(lVar4 + 0x28) - *(float *)(lVar4 + 0x58)) * pfVar8[6]) +
           fVar3 * fVar1 *
           (pfVar8[1] * *(float *)(lVar5 + 0x54) + pfVar8[5] * *(float *)(lVar4 + 0x54)) +
           fVar2 * ((*(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x54)) * pfVar8[1] +
                   (*(float *)(lVar4 + 0x24) - *(float *)(lVar4 + 0x54)) * pfVar8[5]) +
           fVar3 * fVar1 *
           (*pfVar8 * *(float *)(lVar5 + 0x50) + pfVar8[4] * *(float *)(lVar4 + 0x50)) +
           fVar2 * ((*(float *)(lVar5 + 0x20) - *(float *)(lVar5 + 0x50)) * *pfVar8 +
                   (*(float *)(lVar4 + 0x20) - *(float *)(lVar4 + 0x50)) * pfVar8[4]));
      fVar1 = *(float *)(*param_2 + 0x40);
      *(float *)(*pauVar6 + 4) =
           pfVar7[0xf] * *(float *)(param_2 + 2) -
           (fVar1 * *(float *)(param_2 + 3) *
            (pfVar7[0x12] * *(float *)(lVar5 + 0x58) + pfVar7[0x16] * *(float *)(lVar4 + 0x58) +
            (*(float *)(lVar5 + 0x48) - *(float *)(lVar4 + 0x48)) * pfVar7[0xe]) +
            ((*(float *)(lVar5 + 0x28) - *(float *)(lVar5 + 0x58)) * pfVar7[0x12] +
             (*(float *)(lVar4 + 0x28) - *(float *)(lVar4 + 0x58)) * pfVar7[0x16] +
            ((*(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x48)) -
            (*(float *)(lVar4 + 0x18) - *(float *)(lVar4 + 0x48))) * pfVar7[0xe]) *
            *(float *)(param_2 + 5) +
           fVar1 * *(float *)((long)param_2 + 0x14) *
           (pfVar7[0x11] * *(float *)(lVar5 + 0x54) + pfVar7[0x15] * *(float *)(lVar4 + 0x54) +
           (*(float *)(lVar5 + 0x44) - *(float *)(lVar4 + 0x44)) * pfVar7[0xd]) +
           ((*(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x54)) * pfVar7[0x11] +
            (*(float *)(lVar4 + 0x24) - *(float *)(lVar4 + 0x54)) * pfVar7[0x15] +
           ((*(float *)(lVar5 + 0x14) - *(float *)(lVar5 + 0x44)) -
           (*(float *)(lVar4 + 0x14) - *(float *)(lVar4 + 0x44))) * pfVar7[0xd]) *
           *(float *)((long)param_2 + 0x24) +
           fVar1 * *(float *)(param_2 + 2) *
           (pfVar7[0x10] * *(float *)(lVar5 + 0x50) + pfVar7[0x14] * *(float *)(lVar4 + 0x50) +
           (*(float *)(lVar5 + 0x40) - *(float *)(lVar4 + 0x40)) * pfVar7[0xc]) +
           ((*(float *)(lVar5 + 0x20) - *(float *)(lVar5 + 0x50)) * pfVar7[0x10] +
            (*(float *)(lVar4 + 0x20) - *(float *)(lVar4 + 0x50)) * pfVar7[0x14] +
           ((*(float *)(lVar5 + 0x10) - *(float *)(lVar5 + 0x40)) -
           (*(float *)(lVar4 + 0x10) - *(float *)(lVar4 + 0x40))) * pfVar7[0xc]) *
           *(float *)(param_2 + 4));
      fVar1 = *(float *)(lVar9 + 0x24);
      fVar2 = *(float *)(lVar9 + 0x28);
      fVar3 = *(float *)(*param_2 + 0x40);
      *(float *)(param_3[1] + lVar10 * 8 + 4) =
           (pfVar8[0xf] + *(float *)(lVar9 + 0x20) * *(float *)(param_1 + 0x10)) * fVar1 -
           (fVar3 * fVar1 *
            (pfVar8[10] * *(float *)(lVar5 + 0x58) + pfVar8[0xe] * *(float *)(lVar4 + 0x58)) +
            fVar2 * ((*(float *)(lVar5 + 0x28) - *(float *)(lVar5 + 0x58)) * pfVar8[10] +
                    (*(float *)(lVar4 + 0x28) - *(float *)(lVar4 + 0x58)) * pfVar8[0xe]) +
           fVar3 * fVar1 *
           (pfVar8[9] * *(float *)(lVar5 + 0x54) + pfVar8[0xd] * *(float *)(lVar4 + 0x54)) +
           fVar2 * ((*(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x54)) * pfVar8[9] +
                   (*(float *)(lVar4 + 0x24) - *(float *)(lVar4 + 0x54)) * pfVar8[0xd]) +
           fVar3 * fVar1 *
           (pfVar8[8] * *(float *)(lVar5 + 0x50) + pfVar8[0xc] * *(float *)(lVar4 + 0x50)) +
           fVar2 * ((*(float *)(lVar5 + 0x20) - *(float *)(lVar5 + 0x50)) * pfVar8[8] +
                   (*(float *)(lVar4 + 0x20) - *(float *)(lVar4 + 0x50)) * pfVar8[0xc]));
      fVar1 = *(float *)(*param_2 + 0x40);
      *(float *)(*pauVar6 + 8) =
           pfVar7[0x1b] * *(float *)(param_2 + 2) -
           (fVar1 * *(float *)(param_2 + 3) *
            (pfVar7[0x1e] * *(float *)(lVar5 + 0x58) + pfVar7[0x22] * *(float *)(lVar4 + 0x58) +
            (*(float *)(lVar5 + 0x48) - *(float *)(lVar4 + 0x48)) * pfVar7[0x1a]) +
            ((*(float *)(lVar5 + 0x28) - *(float *)(lVar5 + 0x58)) * pfVar7[0x1e] +
             (*(float *)(lVar4 + 0x28) - *(float *)(lVar4 + 0x58)) * pfVar7[0x22] +
            ((*(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x48)) -
            (*(float *)(lVar4 + 0x18) - *(float *)(lVar4 + 0x48))) * pfVar7[0x1a]) *
            *(float *)(param_2 + 5) +
           fVar1 * *(float *)((long)param_2 + 0x14) *
           (pfVar7[0x1d] * *(float *)(lVar5 + 0x54) + pfVar7[0x21] * *(float *)(lVar4 + 0x54) +
           (*(float *)(lVar5 + 0x44) - *(float *)(lVar4 + 0x44)) * pfVar7[0x19]) +
           ((*(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x54)) * pfVar7[0x1d] +
            (*(float *)(lVar4 + 0x24) - *(float *)(lVar4 + 0x54)) * pfVar7[0x21] +
           ((*(float *)(lVar5 + 0x14) - *(float *)(lVar5 + 0x44)) -
           (*(float *)(lVar4 + 0x14) - *(float *)(lVar4 + 0x44))) * pfVar7[0x19]) *
           *(float *)((long)param_2 + 0x24) +
           fVar1 * *(float *)(param_2 + 2) *
           (pfVar7[0x1c] * *(float *)(lVar5 + 0x50) + pfVar7[0x20] * *(float *)(lVar4 + 0x50) +
           (*(float *)(lVar5 + 0x40) - *(float *)(lVar4 + 0x40)) * pfVar7[0x18]) +
           ((*(float *)(lVar5 + 0x20) - *(float *)(lVar5 + 0x50)) * pfVar7[0x1c] +
            (*(float *)(lVar4 + 0x20) - *(float *)(lVar4 + 0x50)) * pfVar7[0x20] +
           ((*(float *)(lVar5 + 0x10) - *(float *)(lVar5 + 0x40)) -
           (*(float *)(lVar4 + 0x10) - *(float *)(lVar4 + 0x40))) * pfVar7[0x18]) *
           *(float *)(param_2 + 4));
      fVar1 = *(float *)(lVar9 + 0x38);
      fVar2 = *(float *)(lVar9 + 0x3c);
      fVar3 = *(float *)(*param_2 + 0x40);
      *(float *)(param_3[1] + lVar10 * 8 + 8) =
           (pfVar8[0x17] + *(float *)(lVar9 + 0x34) * *(float *)(param_1 + 0x10)) * fVar1 -
           (fVar3 * fVar1 *
            (pfVar8[0x12] * *(float *)(lVar5 + 0x58) + pfVar8[0x16] * *(float *)(lVar4 + 0x58)) +
            fVar2 * ((*(float *)(lVar5 + 0x28) - *(float *)(lVar5 + 0x58)) * pfVar8[0x12] +
                    (*(float *)(lVar4 + 0x28) - *(float *)(lVar4 + 0x58)) * pfVar8[0x16]) +
           fVar3 * fVar1 *
           (pfVar8[0x11] * *(float *)(lVar5 + 0x54) + pfVar8[0x15] * *(float *)(lVar4 + 0x54)) +
           fVar2 * ((*(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x54)) * pfVar8[0x11] +
                   (*(float *)(lVar4 + 0x24) - *(float *)(lVar4 + 0x54)) * pfVar8[0x15]) +
           fVar3 * fVar1 *
           (pfVar8[0x10] * *(float *)(lVar5 + 0x50) + pfVar8[0x14] * *(float *)(lVar4 + 0x50)) +
           fVar2 * ((*(float *)(lVar5 + 0x20) - *(float *)(lVar5 + 0x50)) * pfVar8[0x10] +
                   (*(float *)(lVar4 + 0x20) - *(float *)(lVar4 + 0x50)) * pfVar8[0x14]));
      lVar10 = lVar10 + 4;
      auVar13._0_8_ = *(ulong *)*pauVar6 << 0x20;
      auVar13._8_8_ = *(long *)(*pauVar6 + 8) << 0x20 | *(ulong *)*pauVar6 >> 0x20;
      *pauVar6 = auVar13 >> 0x20;
      pauVar6 = pauVar6 + 2;
      auVar14._0_8_ = *(ulong *)*pauVar11 << 0x20;
      auVar14._8_8_ = *(long *)(*pauVar11 + 8) << 0x20 | *(ulong *)*pauVar11 >> 0x20;
      *pauVar11 = auVar14 >> 0x20;
      pauVar11 = pauVar11 + 2;
      pfVar7 = pfVar7 + 0x24;
      pfVar8 = pfVar8 + 0x18;
    } while (iVar12 < (int)param_2[1]);
  }
  return;
}


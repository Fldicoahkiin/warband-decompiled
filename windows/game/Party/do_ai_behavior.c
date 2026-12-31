// Party::do_ai_behavior()  Windows 0x55d040

void __fastcall FUN_0055d040(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float10 fVar16;
  char cVar17;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float local_810;
  char cStack_80a;
  char cStack_809;
  float local_808;
  float fStack_804;
  double local_800;
  int local_7f8;
  float local_7f4;
  uint local_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7e0;
  undefined4 uStack_7dc;
  double dStack_7d8;
  int iStack_7d0;
  int iStack_7cc;
  int iStack_7c8;
  int iStack_7c4;
  double local_7c0;
  char acStack_7b8 [32];
  float local_798 [32];
  float local_718 [32];
  float afStack_698 [32];
  uint local_618 [32];
  undefined4 local_598 [32];
  float afStack_518 [68];
  undefined1 auStack_408 [512];
  undefined1 auStack_208 [516];
  
  if (*(int *)(param_1 + 0x2d0) == 7) {
    return;
  }
  if (*(int *)(param_1 + 0x2d0) == 8) {
    return;
  }
  if (*(int *)(param_1 + 0x20c) != -1) {
    return;
  }
  if ((*(uint *)(param_1 + 0x238) & 0x400) != 0) {
    return;
  }
  local_810 = 4.48416e-44;
  local_7f8 = param_1;
  FUN_0055c0f0(local_618,&local_810,&local_7f0);
  fVar15 = (float10)FUN_0055cd50(*(undefined4 *)(param_1 + 8));
  local_7f4 = (float)fVar15;
  local_800._0_4_ = 0.0;
  local_808 = local_7f4 + 0.1;
  FUN_0055a270();
  if (0 < (int)local_7f0) {
    pfVar13 = local_718;
    for (uVar10 = local_7f0; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pfVar13 = 0.0;
      pfVar13 = pfVar13 + 1;
    }
  }
  iVar12 = 0;
  iVar6 = DAT_008b82a0;
  if (0 < (int)local_7f0) {
    pfVar13 = local_798;
    for (uVar10 = local_7f0 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pfVar13 = 0.0;
      pfVar13 = pfVar13 + 1;
    }
    puVar14 = local_598;
    for (uVar10 = local_7f0 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    do {
      uVar10 = local_618[iVar12];
      if (*(uint *)(iVar6 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
      }
      uVar3 = FUN_004a1f70(uVar10);
      iVar4 = (uVar3 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4);
      fVar15 = (float10)FUN_005475c0(*(undefined4 *)(local_7f8 + 8),uVar10);
      fVar1 = (float)fVar15;
      afStack_698[iVar12] = fVar1;
      fVar15 = (float10)FUN_0055cd50(uVar10);
      iVar6 = DAT_008b82a0;
      uVar3 = *(uint *)(iVar4 + 0x20c);
      local_810 = (float)fVar15;
      afStack_518[iVar12] = local_810;
      acStack_7b8[iVar12] = '\x01';
      if (-1 < (int)uVar3) {
        iVar5 = (uVar3 & 0xf) * 0x118 + *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar3 >> 4) * 4);
        uVar3 = *(uint *)(iVar5 + 0xd8);
        if (uVar3 == uVar10) {
          uVar3 = *(uint *)(iVar5 + 0xd4);
        }
        if (uVar3 < *(uint *)(DAT_008b82a0 + 0x140c4)) {
          uVar10 = FUN_004a1f70(uVar3);
          if ((-1 < (int)uVar10) &&
             (*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + (uVar10 >> 4) * 4) + 4 +
                      (uVar10 & 0xf) * 0x5d28) == 1)) {
            fVar15 = (float10)FUN_0055cd50(uVar3);
            iVar6 = FUN_004a6120(uVar3);
            iVar6 = *(int *)(iVar6 + 0x1f0);
            local_718[iVar12] = local_718[iVar12] + (float)fVar15;
            fVar2 = *(float *)(*(int *)(DAT_008b82a0 + 0x1413c) + 300 +
                              (iVar6 * 0x329 + *(int *)(local_7f8 + 0x1f0)) * 4);
            acStack_7b8[iVar12] = !NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0);
            iVar6 = DAT_008b82a0;
          }
        }
      }
      if (*(int *)(iVar4 + 0x20c) == -1) {
        if (-0.01 <= fVar1) {
          if (0.01 < fVar1) {
            local_808 = local_810 + local_808;
          }
        }
        else {
          local_800._0_4_ = local_810 + local_800._0_4_;
        }
      }
      else if (-0.01 <= fVar1) {
        if (0.01 < fVar1) {
          local_808 = local_810 * 0.9 + local_808;
        }
      }
      else {
        local_800._0_4_ = local_810 * 0.9 + local_800._0_4_;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)local_7f0);
  }
  local_810 = 0.0;
  if (0 < (int)local_7f0) {
    local_7c0 = (double)((local_808 / local_800._0_4_) * 0.8);
    do {
      fVar1 = local_810;
      uVar10 = local_618[(int)local_810];
      cVar17 = (char)uVar10;
      iVar12 = iVar6;
      if (*(uint *)(iVar6 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
        iVar12 = DAT_008b82a0;
      }
      uVar3 = FUN_004a1f70(uVar10);
      iVar4 = local_7f8;
      fStack_818 = afStack_518[(int)fVar1];
      local_808 = (float)((uVar3 & 0xf) * 0x5d28 +
                         *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4));
      if (fStack_818 < 1.0) {
        fStack_818 = 1.0;
      }
      local_800 = (double)(local_7f4 / fStack_818);
      fVar15 = (float10)FUN_005599e0();
      fVar16 = (float10)FUN_006271c0();
      fVar1 = (float)(((float10)local_800 * (float10)0.2 + (float10)local_7c0) *
                     (float10)(float)fVar16) * (float)fVar15 * 1.05;
      if (0.2 <= fVar1) {
        local_800._0_4_ = fVar1;
        if (5.0 < fVar1) {
          local_800._0_4_ = 5.0;
        }
      }
      else {
        local_800._0_4_ = 0.2;
      }
      if (-1 < *(int *)((int)local_808 + 0x20c)) {
        local_800._0_4_ = *(float *)(iVar4 + 0x314) * local_800._0_4_;
      }
      iVar6 = iVar12;
      if (*(uint *)(iVar12 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
        iVar6 = DAT_008b82a0;
      }
      uVar3 = FUN_004a1f70(uVar10);
      pfVar13 = (float *)(*(int *)(*(int *)(iVar12 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x130 +
                         (uVar3 & 0xf) * 0x5d28);
      fStack_7ec = *pfVar13 - *(float *)(iVar4 + 0x130);
      fStack_7e8 = pfVar13[1] - *(float *)(iVar4 + 0x134);
      fVar15 = (float10)FUN_00623ff0();
      fVar1 = (float)fVar15;
      if (fVar1 <= 0.0) {
        fStack_7ec = 0.0;
        fStack_7e8 = 1.0;
      }
      else {
        fStack_7ec = fStack_7ec / fVar1;
        fStack_7e8 = fStack_7e8 / fVar1;
      }
      fVar15 = (float10)FUN_00623ff0();
      fStack_818 = (float)fVar15;
      if (0.6 <= fStack_818) {
        if (2.0 < fStack_818) {
          fStack_818 = 2.0;
        }
      }
      else {
        fStack_818 = 0.6;
      }
      iVar12 = iVar6;
      if (*(uint *)(iVar6 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
        iVar12 = DAT_008b82a0;
      }
      uVar3 = FUN_004a1f70(uVar10);
      fVar1 = *(float *)(*(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 600 +
                        (uVar3 & 0xf) * 0x5d28);
      iVar6 = iVar12;
      if (*(uint *)(iVar12 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
        iVar6 = DAT_008b82a0;
      }
      uVar3 = FUN_004a1f70(uVar10);
      fVar2 = local_810;
      fStack_81c = (*(float *)(iVar4 + 0x25c) * *(float *)(iVar4 + 600)) /
                   ((fVar1 + 0.01) *
                   *(float *)(*(int *)(*(int *)(iVar12 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x25c +
                             (uVar3 & 0xf) * 0x5d28));
      if (0.5 <= fStack_81c) {
        if (1.1 < fStack_81c) {
          fStack_81c = 1.1;
        }
      }
      else {
        fStack_81c = 0.5;
      }
      dStack_7d8 = (double)(fStack_818 * local_800._0_4_);
      fStack_814 = -afStack_698[(int)local_810] * fStack_818 * local_800._0_4_ * fStack_81c *
                   (float)(*(int *)(iVar4 + 500) >> 4 & 0xf) * 0.125;
      if (afStack_698[(int)local_810] < 0.0) {
        fVar15 = (float10)FUN_00559a10();
        fVar1 = (float)((float10)fStack_81c * (float10)dStack_7d8 * fVar15 *
                       (float10)*(float *)((int)local_808 + 0x1fc));
        if (fStack_814 < fVar1) {
          fStack_814 = fVar1;
        }
      }
      if (afStack_518[(int)fVar2] * 3.0 < local_718[(int)fVar2]) {
        fStack_814 = (afStack_518[(int)fVar2] / local_718[(int)fVar2] +
                     afStack_518[(int)fVar2] / local_718[(int)fVar2]) * fStack_814;
      }
      if ((*(float *)(iVar4 + 0x310) < 0.51) && (*(int *)((int)local_808 + 0x20c) < 0)) {
        fStack_814 = fStack_814 * 0.1;
      }
      if (((*(uint *)((int)local_808 + 0x238) & 0x4000000) != 0) &&
         ((*(uint *)(iVar4 + 0x238) & 0x2000000) != 0)) {
        fStack_814 = 0.0;
      }
      dStack_7d8 = (double)local_800._0_4_;
      fVar15 = (float10)FUN_005599e0();
      if (((float10)dStack_7d8 < (float10)1 / fVar15) || (acStack_7b8[(int)fVar2] == '\0')) {
LAB_0055d869:
        fStack_814 = 0.0;
      }
      else {
        if (uVar10 == *(uint *)(iVar6 + 0x6cc)) {
          iStack_7d0 = (&DAT_008b84c8)[*(int *)(iVar4 + 0x5d10) * 2] - *(uint *)(iVar4 + 0x5d18);
          iStack_7cc = ((&DAT_008b84cc)[*(int *)(iVar4 + 0x5d10) * 2] - *(int *)(iVar4 + 0x5d1c)) -
                       (uint)((uint)(&DAT_008b84c8)[*(int *)(iVar4 + 0x5d10) * 2] <
                             *(uint *)(iVar4 + 0x5d18));
          if ((float)((float10)CONCAT44(iStack_7cc,iStack_7d0) / (float10)100000.0) < 0.0)
          goto LAB_0055d869;
        }
        if (0 < *(int *)((int)local_808 + 0x1f8)) {
          iStack_7c8 = (&DAT_008b84c8)[*(int *)(iVar4 + 0x5d10) * 2] - *(uint *)(iVar4 + 0x5d18);
          iStack_7c4 = ((&DAT_008b84cc)[*(int *)(iVar4 + 0x5d10) * 2] - *(int *)(iVar4 + 0x5d1c)) -
                       (uint)((uint)(&DAT_008b84c8)[*(int *)(iVar4 + 0x5d10) * 2] <
                             *(uint *)(iVar4 + 0x5d18));
          if ((float)((float10)CONCAT44(iStack_7c4,iStack_7c8) / (float10)100000.0) < 0.0)
          goto LAB_0055d869;
        }
      }
      iVar12 = iVar6;
      if (*(uint *)(iVar6 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
        iVar12 = DAT_008b82a0;
      }
      uVar3 = FUN_004a1f70(uVar10);
      iVar6 = *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar3 >> 4) * 4);
      iVar5 = iVar12;
      if (*(uint *)(iVar12 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",cVar17);
        iVar5 = DAT_008b82a0;
      }
      uVar7 = FUN_004a1f70(uVar10);
      if (((*(float *)(iVar4 + 0x25c) * *(float *)(iVar4 + 600) + 0.05 <
            *(float *)(*(int *)(*(int *)(iVar12 + 0x140b8) + ((int)uVar7 >> 4) * 4) + 0x25c +
                      (uVar7 & 0xf) * 0x5d28) * *(float *)((uVar3 & 0xf) * 0x5d28 + iVar6 + 600)) &&
          (0.01 < fStack_814)) && (*(int *)((int)local_808 + 0x20c) < 0)) {
        fStack_7e4 = 0.0;
        fStack_7e0 = 1.0;
        if (*(uint *)(iVar5 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",cVar17);
        }
        uVar10 = FUN_004a1f70(uVar10);
        FUN_0049f420(*(undefined4 *)
                      (*(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x150 +
                      (uVar10 & 0xf) * 0x5d28));
        if (0.8 < fStack_7e4 * fStack_7ec + fStack_7e8 * fStack_7e0) {
          fStack_814 = fStack_814 * 0.1;
        }
      }
      uVar8 = FUN_00452f30();
      FUN_00452e60(uVar8);
      uVar10 = *(uint *)((int)local_808 + 0x20c);
      cStack_809 = '\0';
      if ((int)uVar10 < 0) {
LAB_0055db9e:
        cStack_809 = '\x01';
        if (*(int *)(iVar4 + 0x254) == 0) {
          fVar1 = *(float *)(iVar4 + 0x310);
        }
        else if (local_800._0_4_ <= 4.8) {
          if (local_800._0_4_ <= 3.6) {
            if (local_800._0_4_ <= 1.8) goto LAB_0055dc28;
            FUN_00623ff0();
            fVar15 = (float10)FUN_00623ff0();
            fVar1 = (float)fVar15;
          }
          else {
            fVar15 = (float10)FUN_00623ff0();
            fVar1 = (float)fVar15;
          }
        }
        else {
          fVar1 = *(float *)(iVar4 + 0x310);
        }
        fStack_814 = fVar1 * fStack_814;
      }
      else {
        iVar12 = (uVar10 & 0xf) * 0x118 +
                 *(int *)(*(int *)(DAT_008b82a0 + 2000) + (uVar10 >> 4) * 4);
        uStack_7dc = 0;
        FUN_00548a20(*(undefined4 *)(iVar12 + 0xd4),auStack_408,&uStack_7dc);
        fStack_804 = 0.0;
        FUN_00548a20(*(undefined4 *)(iVar12 + 0xd8),auStack_208,&fStack_804);
        iVar6 = DAT_008b82a0;
        uVar10 = *(uint *)(iVar12 + 0xd4);
        cStack_80a = '\0';
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
        }
        uVar10 = FUN_004a1f70(uVar10);
        iVar4 = local_7f8;
        iVar5 = DAT_008b82a0;
        iVar6 = (uVar10 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar10 >> 4) * 4);
        iVar9 = (*(int *)(iVar6 + 0x26c) - *(int *)(iVar6 + 0x268) >> 2) + -1;
        if (-1 < iVar9) {
          piVar11 = (int *)(*(int *)(iVar6 + 0x268) + iVar9 * 4);
          do {
            if (*piVar11 == *(int *)(local_7f8 + 0x298)) {
              cStack_80a = '\x01';
            }
            iVar9 = iVar9 + -1;
            piVar11 = piVar11 + -1;
          } while (-1 < iVar9);
        }
        uVar10 = *(uint *)(iVar12 + 0xd8);
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
        }
        uVar10 = FUN_004a1f70(uVar10);
        iVar6 = (uVar10 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar10 >> 4) * 4);
        iVar5 = (*(int *)(iVar6 + 0x26c) - *(int *)(iVar6 + 0x268) >> 2) + -2;
        if (-1 < iVar5) {
          piVar11 = (int *)(*(int *)(iVar6 + 0x268) + iVar5 * 4);
          do {
            if (*piVar11 == *(int *)(iVar4 + 0x298)) {
              cStack_80a = '\x01';
            }
            iVar5 = iVar5 + -1;
            piVar11 = piVar11 + -1;
          } while (-1 < iVar5);
        }
        if (((*(int *)(iVar12 + 0xd8) != *(int *)(iVar4 + 0x298)) &&
            (*(int *)(iVar12 + 0xd4) != *(int *)(iVar4 + 0x298))) && (cStack_80a == '\0'))
        goto LAB_0055db9e;
      }
LAB_0055dc28:
      fVar1 = local_810;
      if ((local_798[(int)local_810] < fStack_814) && (0.0 < local_7f4)) {
        local_598[(int)local_810] = 4;
        local_798[(int)local_810] = fStack_814;
      }
      fStack_81c = 0.0;
      if (afStack_698[(int)local_810] < -0.01) {
        fVar2 = local_810;
        if (local_800._0_4_ < 1.0) {
          fVar2 = (float)(*(int *)((int)local_808 + 500) >> 4 & 0xf) * 0.125;
          if ((((0.0 < fVar2) && ((*(uint *)((int)local_808 + 0x238) & 0x400) == 0)) &&
              (*(int *)((int)local_808 + 0x20c) < 0)) && (*(int *)((int)local_808 + 0x274) < 0)) {
            fStack_81c = (1.0 - afStack_698[(int)local_810]) * fStack_818 *
                         (1.0 / (local_800._0_4_ * local_800._0_4_)) - 1.0;
            local_810 = fVar2;
            goto LAB_0055dd09;
          }
        }
        local_810 = fVar2;
      }
LAB_0055dd09:
      if ((cStack_809 != '\0') && (*(int *)(iVar4 + 0x254) == 0)) {
        fStack_81c = *(float *)(iVar4 + 0x310) * fStack_81c;
      }
      if ((local_798[(int)fVar1] < fStack_81c) && (0.0 < local_7f4)) {
        local_798[(int)fVar1] = fStack_81c;
        local_598[(int)fVar1] = 5;
      }
      FUN_00452ed0();
      local_810 = (float)((int)fVar1 + 1);
      iVar6 = DAT_008b82a0;
    } while ((int)local_810 < (int)local_7f0);
  }
  iVar12 = local_7f8;
  iVar4 = -1;
  local_810 = -10.0;
  iVar5 = 0;
  local_7f4 = -NAN;
  if (0 < (int)local_7f0) {
    do {
      if (local_810 < local_798[iVar5]) {
        local_810 = local_798[iVar5];
        iVar4 = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_7f0);
    local_7f4 = (float)iVar4;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  if (((local_7f4 == -NAN) ||
      (fStack_804 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05 + 0.15,
      local_810 < fStack_804)) || ((*(uint *)(local_7f8 + 0x238) & 0x10000) != 0)) {
    if (*(int *)(local_7f8 + 0x294) != 4) {
LAB_0055df79:
      iVar6 = *(int *)(iVar12 + 0x294);
      *(undefined4 *)(iVar12 + 0x2d4) = *(undefined4 *)(iVar12 + 0x298);
      *(int *)(iVar12 + 0x2d0) = iVar6;
      *(undefined4 *)(iVar12 + 0x2dc) = *(undefined4 *)(iVar12 + 0x29c);
      *(undefined4 *)(iVar12 + 0x2e0) = *(undefined4 *)(iVar12 + 0x2a0);
      if ((iVar6 == 2) || (iVar6 == 3)) {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        fStack_804 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        if (fStack_804 < 0.25) {
          *(undefined4 *)(iVar12 + 0x2d0) = 0;
          FUN_0055c3f0();
          return;
        }
      }
      goto LAB_0055e03a;
    }
    uVar10 = *(uint *)(local_7f8 + 0x298);
    if (((uVar10 < *(uint *)(iVar6 + 0x140c4)) && (uVar3 = FUN_004a1f70(uVar10), -1 < (int)uVar3))
       && (*(int *)(*(int *)(*(int *)(iVar6 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                   (uVar3 & 0xf) * 0x5d28) == 1)) {
      iVar4 = iVar6;
      if (*(uint *)(iVar6 + 0x140c4) <= uVar10) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
        iVar4 = DAT_008b82a0;
      }
      uVar10 = FUN_004a1f70(uVar10);
      iVar6 = (uVar10 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar10 >> 4) * 4)
      ;
      if ((*(int *)(iVar6 + 0x274) < 0) && ((*(uint *)(iVar6 + 0x238) & 0x1080100) == 0)) {
        uVar10 = *(uint *)(iVar12 + 0x298);
        if (*(uint *)(iVar4 + 0x140c4) <= uVar10) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar10);
        }
        uVar10 = FUN_004a1f70(uVar10);
        if (*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar10 >> 4) * 4) + 0x2d0 +
                    (uVar10 & 0xf) * 0x5d28) != 8) goto LAB_0055df79;
      }
    }
  }
  if (local_7f4 != -NAN) {
    uVar10 = local_618[(int)local_7f4];
    *(undefined4 *)(iVar12 + 0x2d0) = local_598[(int)local_7f4];
    *(uint *)(iVar12 + 0x2d4) = uVar10;
    FUN_0055c3f0();
    return;
  }
  *(undefined4 *)(iVar12 + 0x2d0) = 2;
  *(undefined4 *)(iVar12 + 0x2dc) = *(undefined4 *)(iVar12 + 0x130);
  *(undefined4 *)(iVar12 + 0x2e0) = *(undefined4 *)(iVar12 + 0x134);
LAB_0055e03a:
  FUN_0055c3f0();
  return;
}


// Agent::select_ranged_target()  Windows 0x4bf220

uint __fastcall FUN_004bf220(int param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float local_b8;
  uint *local_b4;
  int local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  float local_98 [4];
  float local_88 [13];
  uint auStack_54 [4];
  uint local_44 [17];
  
  uVar7 = *(uint *)(param_1 + 0x96c);
  iVar8 = 0;
  local_a0 = 0;
  local_a4 = param_1;
  if (((-1 < (int)uVar7) && ((int)uVar7 < *(int *)(DAT_008b829c + 8))) &&
     (iVar9 = *(int *)(DAT_008b829c + 0x20),
     *(int *)(*(int *)(iVar9 + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) != 0)) {
    pfVar1 = (float *)(*(int *)(iVar9 + (uVar7 >> 4) * 4) + 0x40 + (uVar7 & 0xf) * 0x6200);
    local_98[0] = *(float *)(param_1 + 0x40) - *pfVar1;
    local_98[1] = *(float *)(param_1 + 0x44) - pfVar1[1];
    local_98[2] = *(float *)(param_1 + 0x48) - pfVar1[2];
    fVar11 = (float10)FUN_00623ff0();
    fVar2 = 100.0 / ((float)fVar11 + 0.5);
    if (100.0 <= fVar2) {
      fVar2 = 100.0;
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar8 = 1;
    local_44[0] = *(undefined4 *)(param_1 + 0x96c);
    local_a0 = 1;
    local_88[0] = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                  fVar2 * (1.0 / ((float)*(int *)(*(int *)(iVar9 + (uVar7 >> 4) * 4) + 0x5df0 +
                                                 (uVar7 & 0xf) * 0x6200) + 7.0)) * 1.35;
  }
  local_ac = 0;
  if (0 < *(int *)(param_1 + 0x5d68)) {
    local_9c = iVar8 + -3;
    local_b4 = (uint *)(param_1 + 0x5a7c);
    uVar7 = DAT_0085f3a0;
    do {
      uVar10 = *local_b4;
      iVar9 = *(int *)(DAT_008b829c + 0x20);
      local_a8 = uVar10;
      if (*(int *)(*(int *)(iVar9 + (uVar10 >> 4) * 4) + 0x30 + (uVar10 & 0xf) * 0x6200) == 1) {
        fVar11 = (float10)FUN_00623ff0();
        fVar2 = 100.0 / ((float)fVar11 + 0.5);
        if (100.0 <= fVar2) {
          fVar2 = 100.0;
        }
        uVar7 = uVar7 * 0x343fd + 0x269ec3;
        local_b8 = (((float)((uVar7 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                   fVar2 * (1.0 / ((float)*(int *)(*(int *)(iVar9 + (uVar10 >> 4) * 4) + 0x5df0 +
                                                  (uVar10 & 0xf) * 0x6200) + 7.0));
        if (uVar10 == *(uint *)(local_a4 + 0x96c)) {
          local_b8 = local_b8 * 1.35;
        }
        iVar9 = 0;
        if (3 < iVar8) {
          do {
            if (local_98[iVar9 + 4] <= local_b8) goto LAB_004bf54f;
            if (local_98[iVar9 + 5] <= local_b8) {
              iVar9 = iVar9 + 1;
              goto LAB_004bf54f;
            }
            if (local_98[iVar9 + 6] <= local_b8) {
              iVar9 = iVar9 + 2;
              goto LAB_004bf54f;
            }
            if (local_98[iVar9 + 7] <= local_b8) {
              iVar9 = iVar9 + 3;
              goto LAB_004bf54f;
            }
            iVar9 = iVar9 + 4;
          } while (iVar9 < local_9c);
        }
        for (; (iVar9 < iVar8 && (local_b8 < local_98[iVar9 + 4])); iVar9 = iVar9 + 1) {
        }
LAB_004bf54f:
        if (iVar9 < iVar8) {
          iVar6 = iVar8;
          iVar4 = iVar8;
          if (3 < iVar8 - iVar9) {
            do {
              uVar10 = auStack_54[iVar8 + 2];
              auStack_54[iVar8 + 4] = auStack_54[iVar8 + 3];
              local_98[iVar8 + 4] = local_98[iVar8 + 3];
              auStack_54[iVar8 + 3] = uVar10;
              uVar10 = auStack_54[iVar8 + 1];
              local_98[iVar8 + 3] = local_98[iVar8 + 2];
              auStack_54[iVar8 + 2] = uVar10;
              local_98[iVar8 + 2] = local_98[iVar8 + 1];
              fVar2 = local_98[iVar8];
              auStack_54[iVar8 + 1] = auStack_54[iVar8];
              local_98[iVar8 + 1] = fVar2;
              iVar8 = iVar8 + -4;
              iVar6 = iVar8;
              uVar10 = local_a8;
              iVar4 = local_a0;
            } while (iVar9 + 3 < iVar8);
          }
          for (; iVar8 = iVar4, iVar9 < iVar6; iVar6 = iVar6 + -1) {
            uVar3 = auStack_54[iVar6 + 3];
            local_98[iVar6 + 4] = local_98[iVar6 + 3];
            auStack_54[iVar6 + 4] = uVar3;
            iVar4 = iVar8;
          }
        }
        local_98[iVar9 + 4] = local_b8;
        iVar8 = iVar8 + 1;
        local_9c = local_9c + 1;
        auStack_54[iVar9 + 4] = uVar10;
        DAT_0085f3a0 = uVar7;
        local_a0 = iVar8;
      }
      local_ac = local_ac + 1;
      local_b4 = local_b4 + 0xc;
    } while (local_ac < *(int *)(local_a4 + 0x5d68));
  }
  iVar9 = 0;
  if (0 < iVar8) {
    do {
      iVar6 = FUN_004b6660(auStack_54[iVar9 + 4],&local_a8);
      if (iVar6 != 0) {
        if (iVar9 < iVar8) {
          local_b8 = (float)auStack_54[iVar9 + 4];
          if (-1 < (int)local_b8) {
            return (uint)local_b8;
          }
          goto LAB_004bf69f;
        }
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
  }
  local_b8 = -NAN;
LAB_004bf69f:
  iVar8 = *(int *)(DAT_008b829c + 4);
  local_b4 = (uint *)0x4e6e6b28;
  uVar7 = 0;
  if (0 < iVar8) {
    do {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar7 >> 4) * 4) + 4 +
                  (uVar7 & 0xf) * 0x6200) != 0) break;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar8);
  }
  if ((int)uVar7 < iVar8) {
    local_a8 = *(uint *)(DAT_008b829c + 0x20);
    do {
      iVar9 = local_a4;
      iVar6 = (uVar7 & 0xf) * 0x6200 + *(int *)(local_a8 + (uVar7 >> 4) * 4);
      if (*(int *)(iVar6 + 0x30) == 1) {
        if (*(int *)(iVar6 + 0x28) == 0) {
          if (uVar7 != *(uint *)(local_a4 + 8)) {
            cVar5 = FUN_004adcc0(iVar6);
            if (cVar5 != '\0') {
              local_98[0] = *(float *)(iVar6 + 0x40) - *(float *)(iVar9 + 0x40);
              local_98[1] = *(float *)(iVar6 + 0x44) - *(float *)(iVar9 + 0x44);
              local_98[2] = *(float *)(iVar6 + 0x48) - *(float *)(iVar9 + 0x48);
              fVar2 = local_98[2] * local_98[2] +
                      local_98[1] * local_98[1] + local_98[0] * local_98[0];
              if (fVar2 < (float)local_b4) {
                local_b8 = (float)uVar7;
                local_b4 = (uint *)fVar2;
              }
            }
          }
        }
      }
      uVar7 = uVar7 + 1;
      if (iVar8 <= (int)uVar7) {
        return (uint)local_b8;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar7 >> 4) * 4) + 4 +
                    (uVar7 & 0xf) * 0x6200) != 0) break;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar8);
    } while ((int)uVar7 < iVar8);
  }
  return (uint)local_b8;
}


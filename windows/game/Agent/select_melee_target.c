// Agent::select_melee_target()  Windows 0x4b6190

uint __fastcall FUN_004b6190(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  float local_34;
  float local_30;
  uint local_28;
  uint *local_24;
  int local_20;
  
  local_30 = -100.0;
  local_28 = 0xffffffff;
  local_20 = 0;
  if (0 < *(int *)(param_1 + 0x5d68)) {
    local_24 = (uint *)(param_1 + 0x5a7c);
    do {
      uVar11 = *local_24;
      iVar2 = *(int *)(DAT_008b829c + 0x20);
      if (*(int *)(*(int *)(iVar2 + (uVar11 >> 4) * 4) + (uVar11 & 0xf) * 0x6200 + 0x30) == 1) {
        fVar12 = (float10)FUN_00623ff0();
        if (*(int *)(param_1 + 0x114) < 0) {
          local_34 = (float)fVar12 + 0.5;
        }
        else {
          local_34 = (float)fVar12 + 20.0;
        }
        local_34 = 100.0 / local_34;
        if (100.0 <= local_34) {
          local_34 = 100.0;
        }
        iVar8 = (uVar11 & 0xf) * 0x6200 + *(int *)(iVar2 + (uVar11 >> 4) * 4);
        iVar3 = *(int *)(iVar8 + 0x830);
        if ((((-1 < iVar3) &&
             (piVar1 = (int *)(iVar8 + 0x7d4 + iVar3 * 8), -1 < *(int *)(iVar8 + 0x7d4 + iVar3 * 8))
             ) && (piVar1 != (int *)0x0)) && (iVar9 = *piVar1, -1 < iVar9)) {
          if ((*(int *)(iVar8 + 0x844 + iVar3 * 4) != 0) &&
             ((*(uint *)(iVar9 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
            iVar9 = iVar9 + 1;
          }
          if ((-1 < iVar9) &&
             (((uVar10 = *(uint *)(iVar9 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar10 == 8 ||
               (uVar10 == 9)) || ((uVar10 == 10 || ((uVar10 == 0x10 || (uVar10 == 0x11)))))))) {
            local_34 = local_34 * 1.5;
          }
        }
        if (*(int *)(*(int *)(iVar2 + (uVar11 >> 4) * 4) + 0x114 + (uVar11 & 0xf) * 0x6200) != -1) {
          local_34 = local_34 * 0.85;
        }
        if ((*(int *)(*(int *)(iVar2 + (uVar11 >> 4) * 4) + 0x270 + (uVar11 & 0xf) * 0x6200) == 1)
           && (*(int *)(*(int *)(iVar2 + (uVar11 >> 4) * 4) + 0x8ec + (uVar11 & 0xf) * 0x6200) ==
               0xf)) {
          local_34 = local_34 *
                     (1.0 / ((float)((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                                       (uVar11 >> 4) * 4) + 0x5df0 +
                                              (uVar11 & 0xf) * 0x6200) + 1) *
                                    (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                                      (uVar11 >> 4) * 4) + 0x5df0 +
                                             (uVar11 & 0xf) * 0x6200) + 1)) + 4.0));
          if ((*(int *)(param_1 + 0x114) == -1) ||
             (*(int *)(*(int *)(iVar2 + (uVar11 >> 4) * 4) + 0x114 + (uVar11 & 0xf) * 0x6200) != -1)
             ) {
            local_34 = local_34 * 0.05;
          }
        }
        else {
          local_34 = local_34 *
                     (1.0 / ((float)*(int *)(*(int *)(iVar2 + (uVar11 >> 4) * 4) + 0x5df0 +
                                            (uVar11 & 0xf) * 0x6200) + 4.0));
        }
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_34 = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                   local_34;
        if (local_30 < local_34) {
          local_28 = *local_24;
          local_30 = local_34;
        }
      }
      local_20 = local_20 + 1;
      local_24 = local_24 + 0xc;
    } while (local_20 < *(int *)(param_1 + 0x5d68));
    if (-1 < (int)local_28) {
      return local_28;
    }
  }
  iVar2 = *(int *)(DAT_008b829c + 4);
  local_30 = 1e+09;
  uVar11 = 0;
  if (0 < iVar2) {
    do {
      if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar11 >> 4) * 4) + 4 +
                  (uVar11 & 0xf) * 0x6200) != 0) break;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < iVar2);
  }
  if (iVar2 <= (int)uVar11) {
    return local_28;
  }
  iVar3 = *(int *)(DAT_008b829c + 0x20);
  iVar8 = *(int *)(DAT_008b829c + 4);
  do {
    iVar9 = (uVar11 & 0xf) * 0x6200 + *(int *)(iVar3 + (uVar11 >> 4) * 4);
    if (*(int *)(iVar9 + 0x30) == 1) {
      if (*(int *)(iVar9 + 0x28) == 0) {
        if (uVar11 != *(uint *)(param_1 + 8)) {
          cVar7 = FUN_004adcc0(iVar9);
          if ((cVar7 != '\0') &&
             (fVar4 = *(float *)(iVar9 + 0x40) - *(float *)(param_1 + 0x40),
             fVar5 = *(float *)(iVar9 + 0x44) - *(float *)(param_1 + 0x44),
             fVar6 = *(float *)(iVar9 + 0x48) - *(float *)(param_1 + 0x48),
             fVar4 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4, fVar4 < local_30)) {
            local_30 = fVar4;
            local_28 = uVar11;
          }
        }
      }
    }
    uVar11 = uVar11 + 1;
    if ((int)uVar11 < iVar8) {
      do {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar11 >> 4) * 4) + 4 +
                    (uVar11 & 0xf) * 0x6200) != 0) break;
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < iVar8);
    }
    if (iVar2 <= (int)uVar11) {
      return local_28;
    }
  } while( true );
}


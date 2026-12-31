// Server_network::update_server_confirmed_sent_data(Network_player&, unsigned int const*, int const&)  Windows 0x48e440

void FUN_0048e440(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  
  iVar4 = param_1;
  iVar9 = 0;
  uVar12 = 0;
  local_14 = 0;
  local_c = 0;
  if (0 < *param_3) {
    iVar14 = 0;
    param_1 = 0;
    do {
      if ((uint)(*(int *)(iVar4 + 0xf2d0) - *(int *)(iVar4 + 0xf2cc) >> 2) <= uVar12) {
        return;
      }
      puVar8 = *(uint **)(iVar14 + *(int *)(iVar4 + 0xf2cc));
      uVar10 = *puVar8;
      uVar1 = *(uint *)(param_2 + iVar9 * 4);
      if (uVar1 < uVar10) {
LAB_0048e6cd:
        iVar9 = iVar9 + 1;
        local_14 = iVar9;
      }
      else {
        if (uVar1 <= uVar10) {
          iVar7 = *(int *)(iVar4 + 0xf1e0) - *(int *)(iVar4 + 0xf1dc);
          iVar9 = iVar7 >> 0x1f;
          if (((iVar7 / 0xc0 + iVar9 != iVar9) &&
              (iVar7 = *(int *)(iVar4 + 0xf1d0) - *(int *)(iVar4 + 0xf1cc), iVar9 = iVar7 >> 0x1f,
              iVar7 / 0x14 + iVar9 != iVar9)) && (local_18 = 0, 0 < (int)puVar8[5])) {
            iVar9 = 0;
            do {
              puVar2 = *(uint **)(iVar14 + *(int *)(iVar4 + 0xf2cc));
              puVar8 = (uint *)(*(int *)((int)puVar2 + iVar9 + 0x404) * 0xc0 + 4 +
                               *(int *)(iVar4 + 0xf1dc +
                                       *(int *)((int)puVar2 + iVar9 + 0x400) * 0x10));
              uVar12 = *puVar8;
              uVar10 = *puVar2;
              if (*puVar2 < uVar12) {
                uVar10 = uVar12;
              }
              *puVar8 = uVar10;
              iVar7 = *(int *)((int)puVar2 + iVar9 + 0x404);
              if (iVar7 % DAT_00dd842c == 0) {
                puVar5 = (undefined4 *)(*(int *)(iVar4 + 0xf1cc) + (iVar7 / DAT_00dd842c) * 0x14);
                *puVar5 = *(undefined4 *)((int)puVar2 + iVar9 + 0x408);
                puVar5[1] = *(undefined4 *)((int)puVar2 + iVar9 + 0x40c);
                puVar5[2] = *(undefined4 *)((int)puVar2 + iVar9 + 0x410);
                puVar5[3] = *(undefined4 *)((int)puVar2 + iVar9 + 0x414);
              }
              local_18 = local_18 + 1;
              iVar9 = iVar9 + 0x18;
            } while (local_18 < *(int *)(*(int *)(iVar14 + *(int *)(iVar4 + 0xf2cc)) + 0x14));
          }
          iVar9 = *(int *)(iVar4 + 0xf2cc);
          local_10 = 0;
          if (0 < *(int *)(*(int *)(iVar14 + iVar9) + 0x10)) {
            local_18 = 0x18;
            do {
              iVar11 = *(int *)(iVar4 + 0xf294) - *(int *)(iVar4 + 0xf290);
              iVar7 = iVar11 >> 0x1f;
              uVar12 = 0;
              if (iVar11 / 0x228 + iVar7 != iVar7) {
                uVar10 = *(uint *)(*(int *)(iVar14 + iVar9) + local_18);
                puVar8 = *(uint **)(iVar4 + 0xf290);
                iVar9 = *(int *)(iVar4 + 0xf294) - (int)puVar8;
LAB_0048e623:
                if ((puVar8[1] != 0) || (uVar10 <= *puVar8)) {
                  if ((*puVar8 != uVar10) || (puVar8[1] != 0)) goto LAB_0048e642;
                  puVar3 = *(undefined4 **)(iVar4 + 0xf294);
                  puVar13 = (undefined4 *)(uVar12 * 0x228 + *(int *)(iVar4 + 0xf290));
                  puVar5 = puVar13 + 0x8a;
                  if (puVar5 != puVar3) {
                    do {
                      puVar6 = puVar5 + 0x8a;
                      puVar15 = puVar13;
                      for (iVar9 = 0x8a; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar15 = *puVar5;
                        puVar5 = puVar5 + 1;
                        puVar15 = puVar15 + 1;
                      }
                      puVar5 = puVar6;
                      puVar13 = puVar13 + 0x8a;
                    } while (puVar6 != puVar3);
                  }
                  *(int *)(iVar4 + 0xf294) = *(int *)(iVar4 + 0xf294) + -0x228;
                }
                goto LAB_0048e695;
              }
LAB_0048e699:
              iVar9 = *(int *)(iVar4 + 0xf2cc);
              local_18 = local_18 + 4;
              local_10 = local_10 + 1;
            } while (local_10 < *(int *)(*(int *)(iVar14 + iVar9) + 0x10));
          }
          FUN_00491a40(local_c);
          iVar9 = local_14;
          uVar12 = local_c;
          goto LAB_0048e6cd;
        }
        uVar12 = uVar12 + 1;
        iVar14 = iVar14 + 4;
        param_1 = iVar14;
        local_c = uVar12;
      }
    } while (iVar9 < *param_3);
  }
  return;
LAB_0048e642:
  uVar12 = uVar12 + 1;
  puVar8 = puVar8 + 0x8a;
  if ((uint)(iVar9 / 0x228) <= uVar12) {
LAB_0048e695:
    iVar14 = param_1;
    goto LAB_0048e699;
  }
  goto LAB_0048e623;
}


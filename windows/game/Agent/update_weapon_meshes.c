// Agent::update_weapon_meshes()  Windows 0x4ca190

void __fastcall FUN_004ca190(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  int *local_100;
  int local_fc;
  int *local_f8;
  int local_f4;
  int local_f0;
  char local_ec [4];
  int *local_e8;
  char local_e4 [12];
  int local_d8 [2];
  undefined4 local_d0 [12];
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x868) == 0) {
    return;
  }
  local_e4[0] = '\0';
  local_e4[1] = '\0';
  local_e4[2] = '\0';
  local_e4[3] = '\0';
  local_e4[4] = '\0';
  local_e4[5] = '\0';
  local_e4[6] = '\0';
  local_e4[7] = '\0';
  local_e4[8] = '\0';
  local_e4[9] = '\0';
  local_e4[10] = 0;
  local_f8 = (int *)(param_1 + 0x7ec);
  local_fc = 3;
  piVar4 = (int *)(param_1 + 0x758);
  local_f0 = param_1;
  do {
    iVar10 = 0;
    if (-1 < *local_f8) {
      iVar3 = *local_f8 * 0xc38 + DAT_008b8554;
      if ((*piVar4 != 0) && (*(undefined4 *)(*piVar4 + 0xe0) = 0, *(char *)(iVar3 + 0xbd0) == '\a'))
      {
        iVar3 = *piVar4;
        local_100 = (int *)0x43960000;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        if (0 < *(int *)(iVar3 + 0x98)) {
          do {
            FUN_004acb40(&local_100);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(iVar3 + 0x98));
        }
      }
      iVar10 = 0;
      if (piVar4[4] != 0) {
        *(undefined4 *)(piVar4[4] + 0xe0) = 0;
      }
      if (piVar4[8] != 0) {
        *(undefined4 *)(piVar4[8] + 0xe0) = 0;
        local_100 = (int *)0x0;
        iVar3 = piVar4[8];
        *(undefined4 *)(iVar3 + 0xc) = 0;
        if (0 < *(int *)(iVar3 + 0x98)) {
          do {
            FUN_004acb40(&local_100);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(iVar3 + 0x98));
        }
      }
      local_ec[local_fc] = '\0';
      param_1 = local_f0;
    }
    iVar10 = local_f0;
    local_fc = local_fc + -1;
    local_f8 = local_f8 + -2;
    piVar4 = piVar4 + -1;
  } while (-1 < local_fc);
  local_100 = (int *)(param_1 + 0x830);
  local_fc = 0;
  local_e8 = local_100;
  do {
    FUN_004a38d0(local_d8,local_fc);
    if (-1 < local_d8[0]) {
      iVar3 = local_d8[0] * 0xc38 + DAT_008b8554;
      local_f4 = iVar3;
      piVar4 = (int *)FUN_004a00c0();
      local_f8 = piVar4;
      if (-1 < (int)piVar4) {
        FUN_004a0140(local_d0);
        if (*(int *)(iVar10 + 0x74c + *local_100 * 4) != 0) {
          if ((((piVar4 == (int *)0x13) && (*(int *)(iVar10 + 0x6e4) != -1)) &&
              (*(int *)(iVar10 + 0x6ec) != -1)) &&
             ((*(uint *)(*(int *)(**(int **)(iVar10 + 0x714) + 0x90 +
                                 *(int *)(iVar10 + 0x6e4) * 0x134) + 4 +
                        *(int *)(iVar10 + 0x6ec) * 0x13c) & 0x4000000) != 0)) {
            iVar3 = *(int *)(*(int *)(*(int *)(iVar10 + 0x868) + 0x2d4) + 0x50);
            fVar1 = *(float *)(iVar3 + 0xe8);
            if ((!NAN(fVar1) && 0.01 < fVar1 != (fVar1 == 0.01)) &&
               (*(float *)(iVar3 + 0xe8) < 0.99)) {
              puVar8 = (undefined4 *)(*(int *)(iVar10 + 0x74c + *local_100 * 4) + 0xa0);
              puVar11 = local_d0;
              for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar11 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar11 = puVar11 + 1;
              }
              local_f8 = (int *)0xe;
              FUN_00452e60("musket_left_hand_x_dif");
              fVar12 = (float10)FUN_00456ec0(local_90);
              local_a0 = (float)fVar12;
              FUN_00452ed0();
              FUN_00452e60("musket_left_hand_y_dif");
              fVar12 = (float10)FUN_00456ec0(local_90);
              local_9c = (float)fVar12;
              FUN_00452ed0();
              FUN_00452e60("musket_left_hand_z_dif");
              fVar12 = (float10)FUN_00456ec0(local_90);
              local_98 = (float)fVar12;
              FUN_00452ed0();
            }
          }
          *(undefined4 *)(*(int *)(iVar10 + 0x74c + *local_100 * 4) + 0xe0) = 0xffff;
          iVar3 = *(int *)(iVar10 + 0x74c + *local_100 * 4);
          iVar9 = 0;
          if (0 < *(int *)(iVar3 + 0x98)) {
            piVar4 = (int *)(iVar3 + 0x4c);
            do {
              iVar5 = *piVar4;
              uVar6 = 0;
              if (piVar4[1] - iVar5 >> 2 != 0) {
                do {
                  iVar5 = *(int *)(iVar5 + uVar6 * 4);
                  if (*(int *)(iVar5 + 0x264) != 0) {
                    *(undefined4 *)(iVar5 + 0x264) = 0;
                    *(undefined1 *)(iVar5 + 0x375) = 0;
                  }
                  iVar5 = *piVar4;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < (uint)(piVar4[1] - iVar5 >> 2));
              }
              iVar9 = iVar9 + 1;
              piVar4 = piVar4 + 4;
            } while (iVar9 < *(int *)(iVar3 + 0x98));
          }
          local_f0 = 0;
          iVar3 = *(int *)(iVar10 + 0x74c + *local_100 * 4);
          iVar9 = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          if (0 < *(int *)(iVar3 + 0x98)) {
            do {
              FUN_004acb40(&local_f0);
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(iVar3 + 0x98));
          }
          uVar2 = *(undefined4 *)(iVar10 + 0x74c + *local_100 * 4);
          FUN_004c2fb0(uVar2);
          FUN_004c5020(&local_f8,uVar2,local_d0);
          iVar3 = local_f4;
        }
        if (*(int *)(iVar10 + 0x75c + *local_100 * 4) != 0) {
          *(undefined4 *)(*(int *)(iVar10 + 0x75c + *local_100 * 4) + 0xe0) = 0xffff;
          uVar2 = *(undefined4 *)(iVar10 + 0x75c + *local_100 * 4);
          FUN_004c2fb0(uVar2);
          FUN_004c5020(&local_f8,uVar2,local_d0);
        }
        uVar6 = *(uint *)(iVar3 + 0xbdc);
        if (((*(uint *)(iVar3 + 0xbd8) & 0xf0000000) != 0 || (uVar6 & 7) != 0) && ((uVar6 & 8) == 0)
           ) {
          local_ec[*local_100] = '\x01';
        }
        piVar4 = (int *)(iVar10 + 0x76c + *local_100 * 4);
        if (*(int *)(iVar10 + 0x76c + *local_100 * 4) != 0) {
          if ((uVar6 & 8) == 0) {
            *(undefined4 *)(*piVar4 + 0xe0) = 0;
          }
          else {
            iVar3 = *piVar4;
            local_f4 = 0x41200000;
            *(undefined4 *)(iVar3 + 0xc) = 0;
            if (0 < *(int *)(iVar3 + 0x98)) {
              iVar9 = 0;
              do {
                FUN_004acb40(&local_f4);
                iVar9 = iVar9 + 1;
              } while (iVar9 < *(int *)(iVar3 + 0x98));
            }
          }
        }
      }
    }
    local_100 = local_100 + 1;
    local_fc = local_fc + 1;
  } while (local_fc < 2);
  local_f8 = (int *)(iVar10 + 0x7ec);
  local_fc = 3;
  piVar4 = (int *)(iVar10 + 0x758);
  do {
    piVar7 = local_f8;
    if ((-1 < *local_f8) &&
       (iVar3 = *local_f8 * 0xc38 + DAT_008b8554,
       (*(uint *)(iVar3 + 0xbd8) & 0xf0000000) != 0 || (*(uint *)(iVar3 + 0xbdc) & 7) != 0)) {
      FUN_004a03c0(local_d0,&local_f0,&local_f4);
      if (((local_e4[local_f4] == '\0') && (local_ec[local_fc] == '\0')) &&
         ((*(char *)(iVar3 + 0xbd0) != '\a' || ((piVar7[1] & 0xffffU) != 0)))) {
        local_e4[local_f4] = '\x01';
        if (piVar4[8] == 0) {
          if (*piVar4 != 0) {
            *(undefined4 *)(*piVar4 + 0xe0) = 0xffff;
            iVar3 = *piVar4;
            FUN_004c2fb0(iVar3);
            FUN_004c5020(&local_f0,iVar3,local_d0);
          }
          if (piVar4[4] != 0) {
            *(undefined4 *)(piVar4[4] + 0xe0) = 0xffff;
            iVar3 = piVar4[4];
            FUN_004c2fb0(iVar3);
            FUN_004c5020(&local_f0,iVar3,local_d0);
          }
        }
        else {
          *(undefined4 *)(piVar4[8] + 0xe0) = 0xffff;
        }
      }
    }
    local_fc = local_fc + -1;
    local_f8 = local_f8 + -2;
    piVar4 = piVar4 + -1;
  } while (-1 < local_fc);
  if ((*(int *)(iVar10 + 8) == *(int *)(DAT_008b829c + 0x94)) &&
     (*(int *)(DAT_008b82a0 + 0x140d4) != 0)) {
    iVar3 = 0;
    piVar4 = (int *)(iVar10 + 0x75c);
    piVar7 = (int *)(iVar10 + 0x7d4);
    do {
      if (((-1 < *piVar7) &&
          (iVar9 = *piVar7 * 0xc38 + DAT_008b8554,
          (*(uint *)(iVar9 + 0xbd8) & 0xf0000000) != 0 || (*(uint *)(iVar9 + 0xbdc) & 7) != 0)) &&
         ((FUN_004a03c0(local_d0,&local_f4,local_ec), local_f4 == 9 ||
          ((local_f4 == 7 || (local_f4 == 8)))))) {
        if ((*local_e8 != iVar3) &&
           ((*(int *)(iVar10 + 0x834) != iVar3 || (*(int *)(iVar10 + 0x840) != 0)))) {
          if (piVar4[-4] != 0) {
            *(uint *)(piVar4[-4] + 0xe0) = *(uint *)(piVar4[-4] + 0xe0) & 0x2000;
          }
          if (*piVar4 != 0) {
            *(uint *)(*piVar4 + 0xe0) = *(uint *)(*piVar4 + 0xe0) & 0x2000;
          }
        }
        if (piVar4[4] != 0) {
          *(uint *)(piVar4[4] + 0xe0) = *(uint *)(piVar4[4] + 0xe0) & 0x2000;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      piVar7 = piVar7 + 2;
    } while (iVar3 < 4);
  }
  FUN_004b0920();
  return;
}


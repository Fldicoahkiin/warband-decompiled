// _hkAgentNmMachine_Process  Windows 0x6fd010

void FUN_006fd010(int *param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                 uint *param_6,uint *param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  LPVOID pvVar7;
  byte *pbVar8;
  char *pcVar9;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  char cVar17;
  byte *pbVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  int **ppiVar23;
  uint uVar24;
  bool bVar25;
  float local_e78;
  byte bStack_e6d;
  uint local_e6c;
  uint local_e68;
  char local_e63;
  char local_e62;
  char local_e61;
  int local_e60;
  undefined1 uStack_e59;
  byte *local_e58;
  undefined4 *local_e54;
  int local_e50;
  uint local_e4c;
  uint local_e48;
  int local_e44;
  int local_e40;
  int local_e3c;
  uint uStack_e38;
  undefined4 local_e34;
  int local_e30;
  int local_e2c;
  uint uStack_e28;
  undefined4 local_e24;
  int local_e20;
  undefined1 local_e19;
  int *local_e18;
  byte *local_e14;
  int *local_e10 [2];
  int local_e08;
  int *local_e04 [5];
  int local_df0;
  int local_dec;
  int local_de8;
  int local_de4;
  int local_de0;
  int local_ddc;
  int local_dd8;
  int local_dd4;
  int local_dd0;
  int local_dcc;
  int local_dc8;
  int local_dc4;
  int local_dc0;
  int local_dbc;
  int local_db8;
  int local_db4;
  float fStack_db0;
  float fStack_da0;
  float fStack_d9c;
  float fStack_d98;
  float fStack_d94;
  undefined1 auStack_d90 [4];
  int *piStack_d8c;
  undefined4 uStack_d88;
  int iStack_d84;
  undefined4 uStack_d80;
  float fStack_d30;
  float fStack_d20;
  float fStack_d1c;
  float fStack_d18;
  float fStack_d14;
  int iStack_d10;
  int iStack_d0c;
  int iStack_d00;
  int iStack_cfc;
  int aiStack_c70 [16];
  undefined1 auStack_c30 [8];
  undefined4 local_c28;
  int aiStack_bd0 [16];
  int iStack_b90;
  int iStack_b8c;
  int iStack_b80;
  int iStack_b7c;
  undefined1 auStack_af0 [8];
  undefined4 local_ae8;
  undefined1 auStack_a90 [8];
  undefined4 uStack_a88;
  int *apiStack_a10 [2];
  undefined4 uStack_a08;
  undefined1 local_990 [512];
  undefined1 local_790 [512];
  undefined1 auStack_590 [704];
  undefined1 auStack_2d0 [716];
  
  piVar6 = &local_e08;
  local_e08 = 0;
  iVar16 = 8;
  piVar13 = param_3 + 2;
  iVar22 = (int)param_3 - (int)piVar6;
  do {
    piVar6[-2] = *(int *)(iVar22 + (int)piVar6);
    piVar6[-1] = piVar13[-1];
    *piVar6 = *piVar13;
    piVar6[1] = piVar13[1];
    iVar16 = iVar16 + -1;
    piVar13 = piVar13 + 4;
    piVar6 = piVar6 + 4;
  } while (0 < iVar16);
  local_e60 = *local_e04[0];
  local_e30 = param_3[1];
  local_e34 = *(undefined4 *)(local_e30 + 8);
  local_e10[1] = &local_e3c;
  local_e20 = *param_3;
  local_e24 = *(undefined4 *)(local_e20 + 8);
  local_e10[0] = &local_e2c;
  piVar13 = *(int **)*param_1;
  local_e6c = 0xffffffff;
  local_e68 = 0xffffffff;
  local_e40 = 0;
  local_e18 = piVar13;
  pvVar7 = TlsGetValue(DAT_02dad240);
  puVar12 = *(undefined4 **)((int)pvVar7 + 0x90);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)FUN_00645580(0xb,0x20);
  }
  else {
    *(int *)((int)pvVar7 + 0x94) = *(int *)((int)pvVar7 + 0x94) + -1;
    *(undefined4 *)((int)pvVar7 + 0x90) = *puVar12;
  }
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    *puVar12 = 0;
  }
  local_e58 = (byte *)(piVar13 + 4);
  local_ae8 = 0;
  local_c28 = 0;
  local_e14 = (byte *)(*piVar13 + 0x10 + (int)piVar13);
  local_e44 = 0;
  local_e61 = '\0';
  local_e62 = '\0';
  local_e50 = 1;
  do {
    pbVar15 = (byte *)(puVar12 + 4);
    local_e54 = puVar12;
    do {
      pbVar14 = local_e58;
      local_e10[0] = &local_e2c;
      local_df0 = param_3[8];
      local_e10[1] = &local_e3c;
      local_dec = param_3[9];
      local_de8 = param_3[10];
      local_de4 = param_3[0xb];
      local_de0 = param_3[0xc];
      local_ddc = param_3[0xd];
      local_dd8 = param_3[0xe];
      local_dd4 = param_3[0xf];
      local_dd0 = param_3[0x10];
      local_dcc = param_3[0x11];
      local_dc8 = param_3[0x12];
      local_dc4 = param_3[0x13];
      local_dc0 = param_3[0x14];
      local_dbc = param_3[0x15];
      local_db8 = param_3[0x16];
      local_db4 = param_3[0x17];
      cVar17 = (char)pbVar15;
      pbVar18 = pbVar15;
      if (param_6 == (uint *)0x0) {
        bVar4 = local_e58[3];
        iVar16 = (int)(uint)bVar4 >> 4;
        pbVar14 = local_e58 + 0xc;
        pbVar8 = pbVar15 + 8;
        do {
          *(undefined4 *)(pbVar8 + -8) = *(undefined4 *)(pbVar14 + -0xc);
          *(undefined4 *)(pbVar8 + -4) = *(undefined4 *)(pbVar14 + -8);
          *(undefined4 *)pbVar8 = *(undefined4 *)(pbVar8 + ((int)local_e58 - (int)pbVar15));
          *(undefined4 *)(pbVar8 + 4) = *(undefined4 *)pbVar14;
          iVar16 = iVar16 + -1;
          pbVar14 = pbVar14 + 0x10;
          pbVar8 = pbVar8 + 0x10;
        } while (0 < iVar16);
        local_e4c = *(uint *)(local_e58 + 4);
        local_e48 = *(uint *)(local_e58 + 8);
        local_e58 = local_e58 + bVar4;
LAB_006fd563:
        uVar21 = local_e48;
        uVar24 = local_e4c;
        bVar4 = *pbVar15;
        local_e63 = '\0';
        while (bVar4 < 0xf) {
          switch(bVar4) {
          case 0:
          case 1:
            pbVar18 = pbVar15 + 0x10;
            goto switchD_006fd58b_caseD_7;
          case 2:
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            pbVar18 = (byte *)(**(code **)((uint)pbVar15[1] * 0x50 + 0x16dc + local_e60))
                                        (local_e10,pbVar15,pbVar15 + 0x10,0,param_7);
            pbVar15[3] = (char)pbVar18 - cVar17;
            goto switchD_006fd58b_caseD_7;
          case 3:
            uStack_a88 = 0;
            FUN_006fcec0();
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            pfVar20 = (float *)*param_7;
            local_e78 = (float)param_7[0xc0c];
            pbVar18 = (byte *)(**(code **)((uint)pbVar15[1] * 0x50 + 0x16dc + local_e60))
                                        (auStack_a90,pbVar15,pbVar15 + 0x10,0,param_7);
            pbVar15[3] = (char)pbVar18 - cVar17;
            if (pfVar20 < (float *)*param_7) {
              pfVar10 = pfVar20 + 6;
              do {
                fVar2 = pfVar10[1];
                pfVar19 = pfVar20 + 0xc;
                *pfVar20 = fVar2 * pfVar10[-2] + *pfVar20;
                pfVar10[-5] = fVar2 * pfVar10[-1] + pfVar10[-5];
                pfVar10[-4] = fVar2 * *pfVar10 + pfVar10[-4];
                pfVar10[-3] = fVar2 * pfVar10[1] + pfVar10[-3];
                pfVar10[-2] = -pfVar10[-2];
                pfVar10[-1] = -pfVar10[-1];
                *pfVar10 = -*pfVar10;
                pfVar10[1] = pfVar10[1];
                pfVar10 = pfVar10 + 0xc;
                pfVar20 = pfVar19;
              } while (pfVar19 < (float *)*param_7);
            }
            goto LAB_006fd89d;
          case 4:
            if ((float)local_e04[0][0x14] == *(float *)(pbVar15 + 0xc)) {
LAB_006fde00:
              *(int *)(pbVar15 + 0xc) = local_e04[0][0x15];
              local_e78 = *(float *)(pbVar15 + 0x1c) -
                          (*(float *)(pbVar15 + 0x18) * fStack_d98 +
                           *(float *)(pbVar15 + 0x10) * fStack_da0 +
                           *(float *)(pbVar15 + 0x14) * fStack_d9c + fStack_d94);
              fVar2 = (float)local_e04[0][1];
              if ((!NAN(fVar2) && !NAN(local_e78)) && fVar2 < local_e78 != (fVar2 == local_e78)) {
                *(float *)(pbVar15 + 0x1c) = local_e78;
                if (pbVar15[2] == 0) {
                  pbVar18 = pbVar15 + pbVar15[3];
                  local_e40 = local_e40 + 1;
                }
                else {
                  pbVar18 = (byte *)(**(code **)((uint)pbVar15[1] * 0x50 + 0x16b8 + local_e60))
                                              (pbVar15,pbVar15 + 0x20,local_e04[1],param_7[1]);
                  local_e40 = local_e40 + 1;
                  pbVar15[3] = (char)pbVar18 - cVar17;
                }
                goto switchD_006fd58b_caseD_7;
              }
            }
            else {
              fVar2 = *(float *)(pbVar15 + 0xc);
              fVar3 = (float)local_e04[0][0x15];
              if ((!NAN(fVar3) && !NAN(fVar2)) && fVar3 < fVar2 != (fVar3 == fVar2))
              goto LAB_006fde00;
              iVar16 = local_e04[0][0x18];
              if (*(int *)(iVar16 + 0x10) != 0) {
                if (local_e61 == '\0') {
                  local_e61 = local_e63 == '\0';
                  FUN_006fcf20(auStack_af0);
                  uVar21 = local_e48;
                  uVar24 = local_e4c;
                }
                if (local_e68 != uVar21) {
                  local_e68 = uVar21;
                  local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
                  uStack_e38 = uVar21;
                }
                if (local_e6c != uVar24) {
                  local_e6c = uVar24;
                  local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
                  uStack_e28 = uVar24;
                }
                iStack_b7c = local_e10[1][1];
                iStack_b80 = *local_e10[1];
                iStack_b8c = local_e10[0][1];
                iStack_b90 = *local_e10[0];
                (**(code **)((uint)pbVar15[1] * 0x50 + 0x16d8 + local_e60))
                          (auStack_af0,pbVar15,pbVar15 + 0x20,pbVar15 + 0x10);
                goto LAB_006fde00;
              }
              *(int *)(pbVar15 + 0xc) = local_e04[0][0x15];
              local_e78 = *(float *)(iVar16 + 0x18) * 0.1;
              pbVar15[0x1c] = 0;
              pbVar15[0x1d] = 0;
              pbVar15[0x1e] = 0;
              pbVar15[0x1f] = 0;
              pbVar15[0x18] = 0;
              pbVar15[0x19] = 0;
              pbVar15[0x1a] = 0;
              pbVar15[0x1b] = 0;
              pbVar15[0x14] = 0;
              pbVar15[0x15] = 0;
              pbVar15[0x16] = 0;
              pbVar15[0x17] = 0;
              pbVar15[0x10] = 0;
              pbVar15[0x11] = 0;
              pbVar15[0x12] = 0;
              pbVar15[0x13] = 0;
              *(float *)(pbVar15 + 0x1c) = local_e78;
            }
            fStack_db0 = local_e78;
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            pbVar18 = (byte *)(**(code **)((uint)pbVar15[1] * 0x50 + 0x16dc + local_e60))
                                        (local_e10,pbVar15,pbVar15 + 0x20,pbVar15 + 0x10,param_7);
            pbVar15[3] = (char)pbVar18 - cVar17;
            goto switchD_006fd58b_caseD_7;
          case 5:
            uStack_d88 = 0;
            FUN_006fcec0();
            if (*(float *)(iStack_d84 + 0x50) == *(float *)(pbVar15 + 0xc)) {
LAB_006fdb6c:
              *(undefined4 *)(pbVar15 + 0xc) = *(undefined4 *)(iStack_d84 + 0x54);
              fVar3 = *(float *)(pbVar15 + 0x1c) -
                      (*(float *)(pbVar15 + 0x18) * fStack_d18 +
                       *(float *)(pbVar15 + 0x10) * fStack_d20 +
                       *(float *)(pbVar15 + 0x14) * fStack_d1c + fStack_d14);
              fVar2 = *(float *)(iStack_d84 + 4);
              if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
                *(float *)(pbVar15 + 0x1c) = fVar3;
                if (pbVar15[2] == 0) {
                  pbVar18 = pbVar15 + pbVar15[3];
                  local_e40 = local_e40 + 1;
                }
                else {
                  pbVar18 = (byte *)(**(code **)((uint)pbVar15[1] * 0x50 + 0x16b8 + local_e60))
                                              (pbVar15,pbVar15 + 0x20,uStack_d80,param_7[1]);
                  local_e40 = local_e40 + 1;
                  pbVar15[3] = (char)pbVar18 - cVar17;
                }
                goto switchD_006fd58b_caseD_7;
              }
            }
            else {
              iVar16 = *(int *)(iStack_d84 + 0x60);
              if (*(int *)(iVar16 + 0x10) != 0) {
                if (local_e62 == '\0') {
                  local_e62 = local_e63 == '\0';
                  FUN_006fcf20(auStack_c30);
                  iStack_cfc = piStack_d8c[1];
                  iStack_d00 = *piStack_d8c;
                  uVar21 = local_e48;
                  uVar24 = local_e4c;
                }
                if (local_e68 != uVar21) {
                  local_e68 = uVar21;
                  local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
                  uStack_e38 = uVar21;
                }
                if (local_e6c != uVar24) {
                  local_e6c = uVar24;
                  local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
                  uStack_e28 = uVar24;
                }
                iStack_d0c = local_e10[1][1];
                iStack_d10 = *local_e10[1];
                iStack_cfc = local_e10[0][1];
                iStack_d00 = *local_e10[0];
                (**(code **)((uint)pbVar15[1] * 0x50 + 0x16d8 + local_e60))
                          (auStack_c30,pbVar15,pbVar15 + 0x20,pbVar15 + 0x10);
                goto LAB_006fdb6c;
              }
              *(undefined4 *)(pbVar15 + 0xc) = *(undefined4 *)(iStack_d84 + 0x54);
              fVar3 = *(float *)(iVar16 + 0x18) * 0.5;
              pbVar15[0x1c] = 0;
              pbVar15[0x1d] = 0;
              pbVar15[0x1e] = 0;
              pbVar15[0x1f] = 0;
              pbVar15[0x18] = 0;
              pbVar15[0x19] = 0;
              pbVar15[0x1a] = 0;
              pbVar15[0x1b] = 0;
              pbVar15[0x14] = 0;
              pbVar15[0x15] = 0;
              pbVar15[0x16] = 0;
              pbVar15[0x17] = 0;
              pbVar15[0x10] = 0;
              pbVar15[0x11] = 0;
              pbVar15[0x12] = 0;
              pbVar15[0x13] = 0;
              *(float *)(pbVar15 + 0x1c) = fVar3;
            }
            fStack_d30 = fVar3;
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            pfVar20 = (float *)*param_7;
            local_e78 = (float)param_7[0xc0c];
            pbVar18 = (byte *)(**(code **)((uint)pbVar15[1] * 0x50 + 0x16dc + local_e60))
                                        (auStack_d90,pbVar15,pbVar15 + 0x20,pbVar15 + 0x10,param_7);
            pbVar15[3] = (char)pbVar18 - cVar17;
            if (pfVar20 < (float *)*param_7) {
              pfVar10 = pfVar20 + 6;
              do {
                fVar2 = pfVar10[1];
                pfVar19 = pfVar20 + 0xc;
                *pfVar20 = *pfVar20 + fVar2 * pfVar10[-2];
                pfVar10[-5] = fVar2 * pfVar10[-1] + pfVar10[-5];
                pfVar10[-4] = *pfVar10 * fVar2 + pfVar10[-4];
                pfVar10[-3] = fVar2 * pfVar10[1] + pfVar10[-3];
                pfVar10[-2] = -pfVar10[-2];
                pfVar10[-1] = -pfVar10[-1];
                *pfVar10 = -*pfVar10;
                pfVar10[1] = pfVar10[1];
                pfVar10 = pfVar10 + 0xc;
                pfVar20 = pfVar19;
              } while (pfVar19 < (float *)*param_7);
            }
LAB_006fd89d:
            if ((float)param_7[0xc0c] != local_e78) {
              param_7[0xc08] = (uint)-(float)param_7[0xc08];
              param_7[0xc09] = (uint)-(float)param_7[0xc09];
              param_7[0xc0a] = (uint)-(float)param_7[0xc0a];
              FUN_00685a60();
            }
            goto switchD_006fd58b_caseD_7;
          case 6:
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            (**(code **)(**(int **)(pbVar15 + 0x10) + 0x18))
                      (local_e10[0],local_e10[1],local_e04[0],param_7);
            pbVar18 = pbVar15 + 0x20;
          case 7:
          case 8:
          case 9:
            goto switchD_006fd58b_caseD_7;
          default:
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            uStack_e59 = 0;
            local_e10[1] = (int *)FUN_00719070(local_e10[1],aiStack_c70,(int)auStack_590,4,
                                               &uStack_e59);
            local_e10[0] = (int *)FUN_00719070(local_e10[0],aiStack_bd0,(int)auStack_2d0,4,
                                               &uStack_e59);
            FUN_006450c0(local_e10[0][2],local_e10[1][2]);
            bVar4 = bVar4 & 0xf7;
            local_e63 = '\x01';
            local_e62 = '\0';
            local_e61 = '\0';
          }
        }
      }
      else {
        uVar24 = *param_6;
        uVar21 = param_6[1];
        local_e4c = uVar24;
        local_e48 = uVar21;
        if ((uVar21 == *(uint *)(local_e58 + 8)) && (uVar24 == *(uint *)(local_e58 + 4))) {
          bVar4 = local_e58[3];
          iVar16 = (int)(uint)bVar4 >> 4;
          pbVar14 = local_e58 + 0xc;
          pbVar8 = pbVar15 + 8;
          do {
            *(undefined4 *)(pbVar8 + -8) = *(undefined4 *)(pbVar14 + -0xc);
            *(undefined4 *)(pbVar8 + -4) = *(undefined4 *)(pbVar14 + -8);
            *(undefined4 *)pbVar8 = *(undefined4 *)(pbVar8 + ((int)local_e58 - (int)pbVar15));
            *(undefined4 *)(pbVar8 + 4) = *(undefined4 *)pbVar14;
            iVar16 = iVar16 + -1;
            pbVar14 = pbVar14 + 0x10;
            pbVar8 = pbVar8 + 0x10;
          } while (0 < iVar16);
          local_e58 = local_e58 + bVar4;
LAB_006fd55f:
          param_6 = param_6 + 2;
          goto LAB_006fd563;
        }
        if ((uVar21 <= *(uint *)(local_e58 + 8)) &&
           ((uVar21 != *(uint *)(local_e58 + 8) || (uVar24 <= *(uint *)(local_e58 + 4))))) {
          pcVar9 = (char *)(*(code *)**(undefined4 **)(local_e04[0][2] + 0xc))
                                     (&local_e19,local_e04[0],*param_3,param_3[1],param_4,param_5,
                                      uVar24,uVar21);
          if (*pcVar9 == '\0') {
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            *(uint *)(pbVar15 + 8) = uVar21;
            *(uint *)(pbVar15 + 4) = uVar24;
            pbVar15[3] = 0x10;
          }
          else {
            if (local_e68 != uVar21) {
              local_e68 = uVar21;
              local_e3c = (**(code **)(*param_5 + 0x14))(uVar21,local_790);
              uStack_e38 = uVar21;
            }
            if (local_e6c != uVar24) {
              local_e6c = uVar24;
              local_e2c = (**(code **)(*param_4 + 0x14))(uVar24,local_990);
              uStack_e28 = uVar24;
            }
            bStack_e6d = 0;
            local_e10[1] = (int *)FUN_00719070(local_e10[1],aiStack_c70,(int)auStack_590,4,
                                               &bStack_e6d);
            iVar16 = *local_e10[1];
            local_e10[0] = (int *)FUN_00719070(local_e10[0],aiStack_bd0,(int)auStack_2d0,4,
                                               &bStack_e6d);
            iVar22 = *local_e10[0];
            FUN_006450c0(local_e10[0][2],local_e10[1][2]);
            iVar11 = local_e60;
            *(uint *)(pbVar15 + 4) = uVar24;
            *(uint *)(pbVar15 + 8) = uVar21;
            iVar16 = *(int *)(iVar22 + 0xc) * 0x20 + *(int *)(iVar16 + 0xc);
            if (local_e04[0][4] == 0) {
              bVar4 = *(byte *)(iVar16 + 0xeb0 + local_e60);
            }
            else {
              bVar4 = *(byte *)(iVar16 + 0x12b0 + local_e60);
            }
            pbVar15[1] = bVar4;
            pbVar15[2] = 0;
            uStack_a08 = 0;
            bVar25 = *(int *)((uint)bVar4 * 0x50 + 0x16f0 + local_e60) == 2;
            ppiVar23 = local_e10;
            if (bVar25) {
              ppiVar23 = apiStack_a10;
              FUN_006fcec0();
            }
            iVar16 = (uint)pbVar15[1] * 0x50 + iVar11;
            if (*(int *)(iVar16 + 0x16d8) == 0) {
              *pbVar15 = bVar25 + 2U | bStack_e6d;
              cVar5 = (**(code **)(iVar16 + 0x16b0))(ppiVar23,pbVar15,pbVar15 + 0x10);
              pbVar15[3] = cVar5 - cVar17;
            }
            else {
              pbVar15[0xc] = 0;
              pbVar15[0xd] = 0;
              pbVar15[0xe] = 0x80;
              pbVar15[0xf] = 0xbf;
              *pbVar15 = bVar25 + 4U | bStack_e6d;
              pbVar15[0x1c] = 0;
              pbVar15[0x1d] = 0;
              pbVar15[0x1e] = 0;
              pbVar15[0x1f] = 0;
              pbVar15[0x18] = 0;
              pbVar15[0x19] = 0;
              pbVar15[0x1a] = 0;
              pbVar15[0x1b] = 0;
              pbVar15[0x14] = 0;
              pbVar15[0x15] = 0;
              pbVar15[0x16] = 0;
              pbVar15[0x17] = 0;
              pbVar15[0x10] = 0;
              pbVar15[0x11] = 0;
              pbVar15[0x12] = 0;
              pbVar15[0x13] = 0;
              cVar5 = (**(code **)((uint)pbVar15[1] * 0x50 + 0x16b0 + iVar11))
                                (ppiVar23,pbVar15,pbVar15 + 0x20);
              pbVar15[3] = cVar5 - cVar17;
            }
          }
          goto LAB_006fd55f;
        }
        pbVar15 = local_e58 + 0x20;
        if ((*local_e58 & 6) != 4) {
          pbVar15 = local_e58 + 0x10;
        }
        pbVar8 = local_e58 + 1;
        local_e58 = local_e58 + local_e58[3];
        (**(code **)((uint)*pbVar8 * 0x50 + 0x16b4 + local_e60))
                  (pbVar14,pbVar15,local_e04[1],param_7[1],local_e60);
      }
switchD_006fd58b_caseD_7:
      if (local_e58 == local_e14) {
        pvVar7 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar7 + 0x94) < *(int *)((int)pvVar7 + 0x34)) {
          *(int *)((int)pvVar7 + 0x94) = *(int *)((int)pvVar7 + 0x94) + 1;
          *local_e18 = *(int *)((int)pvVar7 + 0x90);
          *(int **)((int)pvVar7 + 0x90) = local_e18;
        }
        else {
          FUN_00645620(0xb,local_e18,0x20);
        }
        puVar12 = local_e54;
        if (param_1[1] <= local_e50) {
          *local_e54 = pbVar18 + (-0x10 - (int)local_e54);
          iVar16 = local_e44 + 1;
          if ((int)(param_1[2] & 0x3fffffffU) < iVar16) {
            iVar22 = (param_1[2] & 0x3fffffffU) * 2;
            if (iVar22 <= iVar16) {
              iVar22 = iVar16;
            }
            FUN_00645390(param_1,iVar22,4);
          }
          param_1[1] = iVar16;
          *(undefined4 **)(*param_1 + local_e44 * 4) = puVar12;
          pvVar7 = TlsGetValue(DAT_02dad244);
          puVar12 = *(undefined4 **)((int)pvVar7 + 4);
          if (puVar12 < *(undefined4 **)((int)pvVar7 + 0xc)) {
            *puVar12 = "MinumTim";
            puVar12[1] = (float)local_e40;
            *(undefined4 **)((int)pvVar7 + 4) = puVar12 + 2;
          }
          return;
        }
        local_e18 = *(int **)(*param_1 + local_e50 * 4);
        local_e58 = (byte *)(local_e18 + 4);
        local_e14 = (byte *)(*local_e18 + 0x10 + (int)local_e18);
        local_e50 = local_e50 + 1;
      }
      pbVar15 = pbVar18;
    } while ((int)(pbVar18 + (-0x10 - (int)local_e54) + local_e58[3]) < 0x1a1);
    *local_e54 = pbVar18 + (-0x10 - (int)local_e54);
    if (local_e50 <= local_e44) {
      iVar16 = param_1[1] + 1;
      iVar22 = param_1[1] - local_e50;
      if ((int)(param_1[2] & 0x3fffffffU) < iVar16) {
        iVar11 = (param_1[2] & 0x3fffffffU) * 2;
        if (iVar11 <= iVar16) {
          iVar11 = iVar16;
        }
        FUN_00645390(param_1,iVar11,4);
      }
      iVar1 = *param_1 + local_e50 * 4;
      iVar22 = iVar22 + -1;
      iVar11 = iVar1 + 4;
      if (-1 < iVar22) {
        puVar12 = (undefined4 *)(iVar11 + iVar22 * 4);
        do {
          *puVar12 = *(undefined4 *)((iVar1 - iVar11) + (int)puVar12);
          iVar22 = iVar22 + -1;
          puVar12 = puVar12 + -1;
        } while (-1 < iVar22);
      }
      local_e50 = local_e50 + 1;
      param_1[1] = iVar16;
    }
    *(undefined4 **)(*param_1 + local_e44 * 4) = local_e54;
    local_e44 = local_e44 + 1;
    pvVar7 = TlsGetValue(DAT_02dad240);
    puVar12 = *(undefined4 **)((int)pvVar7 + 0x90);
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)FUN_00645580(0xb,0x20);
    }
    else {
      *(int *)((int)pvVar7 + 0x94) = *(int *)((int)pvVar7 + 0x94) + -1;
      *(undefined4 *)((int)pvVar7 + 0x90) = *puVar12;
    }
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x0;
    }
    else {
      *puVar12 = 0;
    }
  } while( true );
}


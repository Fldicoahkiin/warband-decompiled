// Client_network::get_data_from_server(Network_buffer&, rglStable_vector<Agent>&, Network_player*)  Windows 0x478b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00478b80(uint param_1,int *param_2,int param_3)

{
  int *piVar1;
  float *pfVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  uint local_34;
  uint local_30;
  float local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [16];
  
  local_28 = *param_2 * DAT_00dd842c;
  local_24 = 0;
  local_2c = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
  FUN_00485430(&local_24,&local_28);
  iVar12 = -1;
  iVar5 = FUN_004788c0();
  piVar11 = param_2;
  do {
    param_2 = piVar11;
    if (iVar5 == 0) {
      iVar12 = DAT_01d9a210 - DAT_01d9a20c >> 0x1f;
      uVar10 = 0;
      if ((DAT_01d9a210 - DAT_01d9a20c) / 0x38 + iVar12 != iVar12) {
        do {
          iVar12 = uVar10 * 0x38;
          piVar1 = (int *)(iVar12 + DAT_01d9a20c);
          if (*(uint *)(iVar12 + 0x30 + DAT_01d9a20c) == DAT_00de8fe8) {
            local_30 = (int)uVar10 / DAT_00dd842c;
            local_34 = (int)uVar10 % DAT_00dd842c;
            if (((-1 < (int)local_30) && ((int)local_30 < piVar11[1])) &&
               (iVar12 = *(int *)(piVar11[7] + (local_30 >> 4) * 4) + (local_30 & 0xf) * 0x6200,
               *(int *)(iVar12 + 4) != 0)) {
              switch(local_34) {
              case 0:
                FUN_004b47e0(piVar1 + 4);
                break;
              case 1:
                FUN_004a4940(piVar1 + 2);
                break;
              case 2:
                *(int *)(iVar12 + 0x2c0) = piVar1[2];
                break;
              case 3:
                *(int *)(iVar12 + 0x2d0) = *piVar1;
                break;
              case 4:
                FUN_004bd230(piVar1);
                break;
              case 5:
                FUN_004bd250(piVar1);
                break;
              case 6:
                FUN_004ac2a0(piVar1 + 2);
                break;
              case 7:
                FUN_004ac370(piVar1 + 2);
                break;
              case 8:
                FUN_00479ba0(piVar1);
                break;
              case 9:
                FUN_00478870(piVar1);
                break;
              case 10:
                *(int *)(iVar12 + 0x5fb8) = *piVar1;
                break;
              case 0xb:
                *(int *)(iVar12 + 0x5fbc) = *piVar1;
                break;
              case 0xc:
                *(int *)(iVar12 + 0x5fb4) = *piVar1;
                break;
              case 0xd:
                FUN_0049f1a0(piVar1);
                break;
              case 0xe:
                FUN_004d5190(piVar1);
                break;
              case 0xf:
                FUN_004d51b0(piVar1);
                break;
              case 0x10:
                FUN_004d51d0(piVar1);
                break;
              case 0x11:
                FUN_004d51f0(piVar1);
                break;
              case 0x12:
                FUN_004d5110(piVar1);
                break;
              case 0x13:
                FUN_004d5130(piVar1);
                break;
              case 0x14:
                FUN_004d5150(piVar1);
                break;
              case 0x15:
                FUN_004d5170(piVar1);
                break;
              case 0x16:
                FUN_004d3650(piVar1);
                break;
              case 0x17:
                FUN_004d3670(piVar1);
                break;
              case 0x18:
                FUN_004d3690(piVar1);
                break;
              case 0x19:
                FUN_004d36b0(piVar1);
                break;
              case 0x1a:
                *(int *)(iVar12 + 0x330) = *piVar1;
                break;
              case 0x1b:
                FUN_004a49e0(piVar1);
                break;
              case 0x1c:
                *(bool *)(iVar12 + 300) = *piVar1 != 0;
              }
            }
          }
          else {
            local_30 = (int)uVar10 / DAT_00dd842c;
            local_34 = (int)uVar10 % DAT_00dd842c;
            if (((-1 < (int)local_30) && ((int)local_30 < piVar11[1])) &&
               (*(int *)(*(int *)(piVar11[7] + (local_30 >> 4) * 4) + (local_30 & 0xf) * 0x6200 + 4)
                != 0)) {
              switch(local_34) {
              case 0:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 3.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004b47e0(iVar12 + 0x10 + DAT_01d9a20c);
                }
                break;
              case 2:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  *(undefined4 *)
                   (*(int *)(piVar11[7] + (local_30 >> 4) * 4) + 0x2c0 + (local_30 & 0xf) * 0x6200)
                       = *(undefined4 *)(iVar12 + 8 + DAT_01d9a20c);
                }
                break;
              case 8:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 3.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_00479ba0(iVar12 + DAT_01d9a20c);
                }
                break;
              case 9:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 3.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_00478870(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0xe:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d5190(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0xf:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d51b0(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x10:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d51d0(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x11:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d51f0(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x12:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d5110(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x13:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d5130(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x14:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d5150(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x15:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 2.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  FUN_004d5170(iVar12 + DAT_01d9a20c);
                }
                break;
              case 0x1a:
                cVar3 = FUN_0049f160(&local_34);
                if (((cVar3 != '\0') &&
                    (pfVar2 = (float *)(iVar12 + 0x34 + DAT_01d9a20c), 1.0 < local_2c - *pfVar2)) &&
                   (*(int *)(iVar12 + 0x30 + DAT_01d9a20c) != 0)) {
                  *pfVar2 = local_2c;
                  *(undefined4 *)
                   (*(int *)(piVar11[7] + (local_30 >> 4) * 4) + 0x330 + (local_30 & 0xf) * 0x6200)
                       = *(undefined4 *)(iVar12 + DAT_01d9a20c);
                }
              }
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)((DAT_01d9a210 - DAT_01d9a20c) / 0x38));
      }
      param_2 = (int *)0x1f4;
      local_14 = 1;
      FUN_00485430(&local_14,&param_2);
      iVar9 = param_1;
      uVar10 = 0xffffffff;
      iVar12 = FUN_004788c0();
      iVar5 = DAT_01d9a21c;
      while (DAT_01d9a21c = iVar5, iVar12 != 0) {
        uVar10 = uVar10 + iVar12;
        local_30 = (int)uVar10 / 2;
        local_34 = uVar10 & 0x80000001;
        if ((int)local_34 < 0) {
          local_34 = (local_34 - 1 | 0xfffffffe) + 1;
        }
        param_1 = uVar10 + 1;
        param_2 = (int *)0x1;
        FUN_00485430(&param_2,&param_1);
        iVar12 = uVar10 * 0x38;
        if (*(uint *)(iVar12 + 0x30 + DAT_01d9a21c) < DAT_00de8fe8) {
          *(uint *)(iVar12 + 0x30 + DAT_01d9a21c) = DAT_00de8fe8;
          *(float *)(iVar12 + 0x34 + DAT_01d9a21c) = local_2c;
        }
        if (local_34 == 0) {
          piVar11 = (int *)(iVar12 + DAT_01d9a21c);
          param_1 = 0xffff8000;
          param_2 = (int *)0xd;
          sVar4 = FUN_0046dfb0(&param_2,&param_1);
          *piVar11 = (int)sVar4;
        }
        else {
          uVar8 = local_34 - 1;
          if (uVar8 == 0) {
            local_14 = 10;
            param_1 = uVar8;
            if (*(int *)(iVar9 + 0x5f0) + 10 <= *(int *)(iVar9 + 0x5ec)) {
              param_2 = (int *)0x0;
              FUN_0046d880(*(undefined4 *)(iVar9 + 0x5e8),iVar9 + 0x5f0,&param_1,&local_14,&param_2)
              ;
            }
            *(uint *)(iVar12 + 0xc + DAT_01d9a21c) = param_1 & 0xffff;
          }
        }
        iVar12 = FUN_004788c0();
        iVar5 = DAT_01d9a21c;
      }
      iVar12 = DAT_01d9a220 - iVar5;
      uVar10 = 0;
      if (iVar12 / 0x38 + (iVar12 >> 0x1f) != iVar12 >> 0x1f) {
        iVar9 = 0;
        do {
          if (*(uint *)(iVar9 + 0x30 + iVar5) == DAT_00de8fe8) {
            uVar8 = uVar10 & 0x80000001;
            if ((int)uVar8 < 0) {
              uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
            }
            if (uVar8 == 0) {
              *(undefined2 *)(((int)uVar10 / 2) * 0x10210 + 0xf358 + param_3) =
                   *(undefined2 *)(iVar9 + iVar5);
              iVar5 = DAT_01d9a21c;
            }
            else if (uVar8 == 1) {
              *(undefined2 *)(((int)uVar10 / 2) * 0x10210 + 0xf35e + param_3) =
                   *(undefined2 *)(iVar9 + 0xc + iVar5);
              iVar5 = DAT_01d9a21c;
            }
          }
          iVar12 = DAT_01d9a220 - iVar5;
          uVar10 = uVar10 + 1;
          iVar9 = iVar9 + 0x38;
        } while (uVar10 < (uint)(iVar12 / 0x38));
      }
      return iVar12 * -0x6db6db6d;
    }
    iVar12 = iVar12 + iVar5;
    local_30 = iVar12 / DAT_00dd842c;
    local_34 = iVar12 % DAT_00dd842c;
    local_24 = iVar12 + 1;
    local_28 = 0;
    FUN_00485430(&local_28,&local_24);
    iVar5 = iVar12 * 0x38;
    if (*(uint *)(iVar5 + 0x30 + DAT_01d9a20c) < DAT_00de8fe8) {
      *(uint *)(iVar5 + 0x30 + DAT_01d9a20c) = DAT_00de8fe8;
      *(float *)(iVar5 + 0x34 + DAT_01d9a20c) = local_2c;
    }
    switch(local_34) {
    case 0:
      iVar5 = iVar5 + DAT_01d9a20c;
      local_20 = 0x3c23d70a;
      local_1c = -0x41b33333;
      local_18 = 0xb;
      puVar6 = (undefined4 *)FUN_0047d2f0(local_10,&local_30,&local_18,&local_1c,&local_20);
      *(undefined4 *)(iVar5 + 0x10) = *puVar6;
      *(undefined4 *)(iVar5 + 0x14) = puVar6[1];
      *(undefined4 *)(iVar5 + 0x18) = puVar6[2];
      *(undefined4 *)(iVar5 + 0x1c) = puVar6[3];
      goto switchD_00478c5c_default;
    case 1:
      iVar5 = iVar5 + DAT_01d9a20c;
      local_24 = 0x3c23d70a;
      local_28 = -0x3f800000;
      local_14 = 10;
      fVar13 = (float10)FUN_0046e190(&local_14,&local_28,&local_24);
      *(float *)(iVar5 + 8) = (float)fVar13;
      goto switchD_00478c5c_default;
    case 2:
      local_14 = 0x3d4ccccd;
      local_24 = -0x3f600000;
      goto LAB_00478d0f;
    case 3:
      local_14 = -0x80000000;
      local_24 = 8;
      break;
    case 4:
      local_14 = -200;
      local_24 = 10;
      break;
    case 5:
      local_14 = -200;
      local_24 = 10;
      break;
    case 6:
      local_14 = 0x3c23d70a;
      local_24 = -0x3f800000;
LAB_00478d0f:
      local_28 = 10;
LAB_00478d17:
      iVar5 = iVar5 + DAT_01d9a20c;
      fVar13 = (float10)FUN_0046e190(&local_28,&local_24,&local_14);
      *(float *)(iVar5 + 8) = (float)fVar13;
      goto switchD_00478c5c_default;
    case 7:
      local_28 = 9;
      local_14 = 0x3ba3d70a;
      local_24 = -0x407eb852;
      goto LAB_00478d17;
    case 8:
      local_14 = -0x80000000;
      local_24 = 3;
      break;
    case 9:
      local_14 = -0x80000000;
      goto LAB_00478de7;
    case 10:
      local_14 = -1;
      local_24 = 2;
      break;
    case 0xb:
      local_14 = -1;
      local_24 = 2;
      break;
    case 0xc:
      local_14 = -2;
LAB_00478de7:
      local_24 = 3;
      break;
    case 0xd:
      local_14 = -1;
      local_24 = 0xb;
      break;
    case 0xe:
    case 0x11:
      local_14 = -0x80000000;
      local_24 = 0x20;
      break;
    case 0xf:
      local_14 = -0x80000000;
      local_24 = 0x20;
      break;
    case 0x10:
      local_14 = -0x80000000;
      local_24 = 0x20;
      break;
    case 0x12:
    case 0x15:
      local_14 = -1;
      local_24 = 0xe;
      break;
    case 0x13:
      local_14 = -1;
      local_24 = 0xe;
      break;
    case 0x14:
      local_14 = -1;
      local_24 = 0xe;
      break;
    case 0x16:
    case 0x19:
    case 0x1c:
      local_14 = 0;
      local_24 = 1;
      break;
    case 0x17:
    case 0x1a:
      local_14 = 0;
      local_24 = 1;
      break;
    case 0x18:
      local_14 = 0;
      local_24 = 1;
      break;
    case 0x1b:
      local_14 = -1;
      local_24 = 8;
      break;
    default:
      goto switchD_00478c5c_default;
    }
    puVar6 = (undefined4 *)(iVar5 + DAT_01d9a20c);
    uVar7 = FUN_0046e0a0(&local_24,&local_14);
    *puVar6 = uVar7;
switchD_00478c5c_default:
    iVar5 = FUN_004788c0();
    piVar11 = param_2;
  } while( true );
}


// Server_network::server_produce_outputs_to_multiplayer_all()  Windows 0x48dcd0

void FUN_0048dcd0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  undefined1 auStack_630 [4];
  float local_62c;
  int local_628;
  float local_624;
  char local_61d;
  undefined4 local_61c;
  double local_618;
  int local_60c;
  undefined4 local_608;
  undefined4 local_604;
  undefined1 local_600 [1500];
  int local_24;
  undefined1 *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined8 local_10;
  
  FUN_0046b610(1);
  fVar10 = (float10)FUN_0040e890(5);
  local_618 = (double)fVar10;
  local_628 = 1;
  do {
    iVar3 = local_628 * 0x10210;
    piVar7 = &DAT_00dd9df0 + local_628 * 0x4084;
    if (*piVar7 != 0) {
      if (*piVar7 == 2) {
        if (*(char *)(iVar3 + 0xde9000) != '\0') {
          local_62c = ((float)*(ushort *)(&DAT_00de914e + iVar3) / 0.001) * 0.7;
          local_624 = local_62c;
          if (0.1 < local_62c) {
            local_624 = 0.1;
          }
          if (*(float *)(&DAT_00de9170 + iVar3) <= local_624) goto LAB_0048dd8b;
        }
        local_624 = *(float *)(&DAT_00de9170 + iVar3);
      }
      else {
        local_624 = 0.1;
      }
LAB_0048dd8b:
      if ((float)*(double *)(&DAT_00de9180 + iVar3) <= (float)local_618 - local_624) {
        local_60c = FUN_0047d580(&local_628);
        if (DAT_01d9a468 < local_60c + 8000U) {
          iVar8 = *(int *)(&DAT_00de9094 + iVar3) - *(int *)(&DAT_00de9090 + iVar3) >> 0x1f;
          if (((*(int *)(&DAT_00de9094 + iVar3) - *(int *)(&DAT_00de9090 + iVar3)) / 0x228 + iVar8
               != iVar8) && (*(double *)(&DAT_00de90a0 + iVar3) < local_618)) {
            iVar8 = *(int *)(&DAT_00de9094 + iVar3) - *(int *)(&DAT_00de9090 + iVar3) >> 0x1f;
            uVar9 = 0;
            if ((*(int *)(&DAT_00de9094 + iVar3) - *(int *)(&DAT_00de9090 + iVar3)) / 0x228 + iVar8
                != iVar8) {
              iVar8 = 0;
              do {
                if (((&DAT_00dd9e10)[iVar3] == '\0') && ((DAT_00dd8048 == 1 || (*piVar7 != 0)))) {
                  FUN_004772a0(*(int *)(&DAT_00de9090 + iVar3) + iVar8);
                }
                uVar9 = uVar9 + 1;
                iVar8 = iVar8 + 0x228;
              } while (uVar9 < (uint)((*(int *)(&DAT_00de9094 + iVar3) -
                                      *(int *)(&DAT_00de9090 + iVar3)) / 0x228));
            }
            puVar5 = *(undefined4 **)(&DAT_00de9094 + iVar3);
            if (*(undefined4 **)(&DAT_00de9090 + iVar3) != puVar5) {
              uVar4 = FUN_00474980(puVar5,puVar5,*(undefined4 **)(&DAT_00de9090 + iVar3));
              *(undefined4 *)(&DAT_00de9094 + iVar3) = uVar4;
            }
            if (*piVar7 != 0) {
              FUN_0047a5a0(&local_628);
            }
          }
          local_10 = 0;
          local_20 = local_600;
          local_608 = 0;
          local_604 = 12000;
          local_24 = 0;
          local_18 = 0;
          local_1c = 0;
          FUN_0047d600(&local_628,&local_608);
          local_62c = (float)(&DAT_00de8fe8)[local_628 * 0x4084];
          if ((int)local_62c < 2) {
            local_62c = 1.4013e-45;
          }
          FUN_004747a0(&local_62c);
          uVar9 = local_1c;
          local_61c = 0;
          puVar5 = (undefined4 *)FUN_00491950();
          *(undefined8 *)(puVar5 + 2) = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          *puVar5 = 0;
          local_61d = FUN_0047d620(&local_628,&local_608,&local_60c,puVar5,&local_618,&local_61c);
          uVar1 = local_1c;
          if ((*piVar7 == 1) && ((short)local_61c == 0)) {
            FUN_00491ad0(puVar5);
          }
          else {
            *(int *)(iVar3 + 0xde919c) = *(int *)(iVar3 + 0xde919c) + 1;
            *(bool *)(iVar3 + 0xde9000) = local_61d == '\0';
            *puVar5 = local_608;
            *(double *)(puVar5 + 2) = local_618;
            local_62c = (float)(local_1c - uVar9);
            uVar4 = FUN_00624870();
            *(undefined4 *)(iVar3 + 0xde9174) = uVar4;
            fVar6 = (float)((uint)((local_1c & 7) != 0) + ((int)uVar1 >> 3));
            if (0x578 < (int)fVar6) {
              local_62c = fVar6;
              piVar7 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                        ("Packet size exceeded 1400 bytes: ");
              (**(code **)(*piVar7 + 0x20))(auStack_630);
            }
            FUN_0048bd80(&local_608,local_628);
            fVar6 = (float)(((int)local_1c >> 3) + (uint)((local_1c & 7) != 0));
            if (0x578 < (int)fVar6) {
              local_62c = fVar6;
              piVar7 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                        ("Packet size exceeded 1400 bytes: ");
              (**(code **)(*piVar7 + 0x20))(auStack_630);
            }
            if ((local_61d == '\0') || ((&DAT_00de9018)[local_628 * 0x4084] != 1)) {
              local_62c = 0.0;
              iVar8 = 2;
              do {
                FUN_0046d930(&local_62c);
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            else {
              FUN_00492280(&local_608,&local_628,puVar5,DAT_008b829c + 4,&DAT_00dd9df0);
            }
            fVar6 = (float)(((int)local_1c >> 3) + (uint)((local_1c & 7) != 0));
            if (0x578 < (int)fVar6) {
              local_62c = fVar6;
              piVar7 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                        ("Packet size exceeded 1400 bytes: ");
              (**(code **)(*piVar7 + 0x20))(auStack_630);
            }
            cVar2 = FUN_0047e5d0(&local_628,&local_608);
            if (cVar2 == '\0') {
              FUN_0048c2e0(&local_628);
            }
            else {
              local_62c = local_624 + (float)*(double *)(&DAT_00de9180 + iVar3);
              *(double *)(&DAT_00de9180 + iVar3) = (double)local_62c;
              local_624 = (float)local_618 - local_624;
              if (local_62c <= local_624) {
                local_62c = local_624;
              }
              else {
              }
              *(double *)(&DAT_00de9180 + iVar3) = (double)local_62c;
            }
          }
          if (local_24 != 0) {
            FUN_00624159(local_24);
          }
        }
        else {
          FUN_0048c2e0(&local_628);
        }
      }
    }
    local_628 = local_628 + 1;
    if (0xf9 < local_628) {
      iVar3 = FUN_00497b20(DAT_0087c36c);
      if (iVar3 == -1) {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Error sending outgoing packets\n");
      }
      FUN_0046b630(1);
      return;
    }
  } while( true );
}


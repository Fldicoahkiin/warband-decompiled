// _hkAgentNnMachine_ProcessTrack  Windows 0x71a2d0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071a2d0(undefined4 param_1,int *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  char *pcVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint local_389c;
  undefined4 *local_3898;
  undefined1 uStack_3891;
  float fStack_3890;
  byte *local_388c;
  undefined1 local_3885;
  int local_3884;
  float fStack_3880;
  float fStack_387c;
  float fStack_3878;
  float fStack_3874;
  float fStack_3870;
  float fStack_386c;
  float fStack_3868;
  float fStack_3864;
  float fStack_3860;
  float fStack_385c;
  float fStack_3858;
  float fStack_3854;
  int local_3848;
  undefined4 local_3844;
  float fStack_3840;
  float fStack_383c;
  float fStack_3838;
  float fStack_3834;
  undefined4 local_3824;
  undefined4 *puStack_3820;
  undefined4 *puStack_381c;
  undefined4 uStack_3818;
  int *piStack_3814;
  undefined4 uStack_3810;
  float fStack_37c0;
  undefined4 uStack_37bc;
  float fStack_37b0;
  float fStack_37ac;
  float fStack_37a8;
  float fStack_37a4;
  undefined4 uStack_37a0;
  undefined4 uStack_379c;
  undefined1 *puStack_3798;
  undefined4 *puStack_3794;
  undefined4 uStack_3790;
  undefined4 uStack_378c;
  undefined1 *puStack_3788;
  undefined4 *puStack_3784;
  undefined1 auStack_3780 [64];
  undefined1 auStack_3740 [64];
  undefined4 *puStack_3700;
  undefined4 *puStack_36fc;
  undefined4 uStack_36f8;
  int *piStack_36f4;
  undefined4 uStack_36f0;
  undefined1 auStack_36a0 [64];
  undefined1 auStack_3660 [64];
  undefined1 auStack_3620 [704];
  undefined1 auStack_3360 [704];
  undefined1 *local_30a0;
  undefined4 local_309c;
  undefined1 local_3090 [12320];
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x71a2e0;
  local_70 = 0x7f7fffee;
  local_50 = 0;
  local_4c = 0;
  local_309c = param_1;
  local_3884 = 0;
  iVar8 = 0;
  if (0 < param_2[2]) {
    do {
      pbVar10 = *(byte **)(param_2[1] + iVar8 * 4);
      local_3848 = iVar8 + 1;
      if (local_3848 == param_2[2]) {
        local_388c = pbVar10 + *param_2;
      }
      else {
        local_388c = pbVar10 + 0x200;
      }
      if (pbVar10 < local_388c) {
        do {
          local_3844 = *(undefined4 *)(pbVar10 + 0x14);
          local_3824 = *(undefined4 *)(pbVar10 + 0x10);
          local_70 = 0x7f7fffee;
          local_30a0 = local_3090;
          local_20 = 0;
          puVar7 = *(undefined4 **)(pbVar10 + 0x14);
          local_389c = (uint)*pbVar10;
          local_3898 = *(undefined4 **)(pbVar10 + 0x10);
          uVar9 = local_389c - 2;
          if (uVar9 < 0xd) {
LAB_0071a466:
            puVar4 = local_3898;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch((&switchD_0071a46d::switchdataD_0071aa6c)[uVar9]) {
            case 2:
              uStack_3810 = *(undefined4 *)(pbVar10 + 8);
              uStack_3818 = 0;
              piStack_3814 = param_3;
              iVar8 = local_3898[2];
              iVar2 = puVar7[2];
              fStack_3880 = *(float *)(iVar8 + 0x40) - *(float *)(iVar8 + 0x50);
              fStack_387c = *(float *)(iVar8 + 0x44) - *(float *)(iVar8 + 0x54);
              fStack_3878 = *(float *)(iVar8 + 0x48) - *(float *)(iVar8 + 0x58);
              fStack_3874 = *(float *)(iVar8 + 0x4c) - *(float *)(iVar8 + 0x5c);
              fStack_3860 = *(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40);
              fStack_385c = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44);
              fStack_3858 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48);
              fStack_3854 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x4c);
              fVar1 = (float)param_3[0x16] * *(float *)(iVar8 + 0x5c);
              fVar3 = (float)param_3[0x16] * *(float *)(iVar2 + 0x5c);
              fStack_37b0 = fVar1 * fStack_3880 + fVar3 * fStack_3860;
              fStack_37ac = fStack_385c * fVar3 + fStack_387c * fVar1;
              fStack_37a8 = fStack_3858 * fVar3 + fStack_3878 * fVar1;
              fStack_37a4 = fVar3 * *(float *)(iVar2 + 0x9c) * *(float *)(iVar2 + 0xa0) +
                            *(float *)(iVar8 + 0xa0) * *(float *)(iVar8 + 0x9c) * fVar1;
              puStack_3820 = local_3898;
              puStack_381c = puVar7;
              FUN_006450c0(iVar8,iVar2);
              uStack_37bc = 0;
              (**(code **)((uint)pbVar10[1] * 0x50 + 0x16dc + *param_3))
                        (&puStack_3820,pbVar10,pbVar10 + 0x20,0,&local_30a0);
              goto LAB_0071a3a2;
            default:
              break;
            case 4:
              uStack_3810 = *(undefined4 *)(pbVar10 + 8);
              uStack_3818 = 0;
              piStack_3814 = param_3;
              uStack_37bc = 0;
              iVar8 = local_3898[2];
              iVar2 = puVar7[2];
              fStack_3870 = *(float *)(iVar8 + 0x40) - *(float *)(iVar8 + 0x50);
              fStack_386c = *(float *)(iVar8 + 0x44) - *(float *)(iVar8 + 0x54);
              fStack_3868 = *(float *)(iVar8 + 0x48) - *(float *)(iVar8 + 0x58);
              fStack_3864 = *(float *)(iVar8 + 0x4c) - *(float *)(iVar8 + 0x5c);
              fStack_3840 = *(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40);
              fStack_383c = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44);
              fStack_3838 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48);
              fStack_3834 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x4c);
              fVar1 = (float)param_3[0x16] * *(float *)(iVar8 + 0x5c);
              fStack_3890 = (float)param_3[0x16] * *(float *)(iVar2 + 0x5c);
              fStack_37b0 = fVar1 * fStack_3870 + fStack_3890 * fStack_3840;
              fStack_37ac = fStack_383c * fStack_3890 + fStack_386c * fVar1;
              fStack_37a8 = fStack_3838 * fStack_3890 + fStack_3868 * fVar1;
              fStack_37a4 = fStack_3890 * *(float *)(iVar2 + 0x9c) * *(float *)(iVar2 + 0xa0) +
                            *(float *)(iVar8 + 0xa0) * *(float *)(iVar8 + 0x9c) * fVar1;
              puStack_3820 = local_3898;
              puStack_381c = puVar7;
              if ((float)param_3[0x14] == *(float *)(pbVar10 + 0x18)) {
LAB_0071a9c7:
                *(int *)(pbVar10 + 0x18) = param_3[0x15];
                fStack_3890 = *(float *)(pbVar10 + 0x28) * fStack_37a8 +
                              *(float *)(pbVar10 + 0x20) * fStack_37b0 +
                              *(float *)(pbVar10 + 0x24) * fStack_37ac + fStack_37a4;
                local_3898 = (undefined4 *)(*(float *)(pbVar10 + 0x2c) - fStack_3890);
                fVar1 = (float)param_3[1];
                if ((!NAN(fVar1) && !NAN((float)local_3898)) &&
                    fVar1 < (float)local_3898 != (fVar1 == (float)local_3898)) {
                  *(undefined4 **)(pbVar10 + 0x2c) = local_3898;
                  if (pbVar10[2] != 0) {
                    (**(code **)((uint)pbVar10[1] * 0x50 + 0x16b8 + *param_3))
                              (pbVar10,pbVar10 + 0x30,uStack_3810,local_309c);
                  }
                  local_3884 = local_3884 + 1;
                  goto LAB_0071a3a2;
                }
              }
              else {
                if (*(int *)(param_3[0x18] + 0x10) != 0) {
                  uStack_36f8 = 0;
                  FUN_00757220(local_3898[2] + 0x40,param_3[0x14],auStack_3780);
                  FUN_00757220(puStack_381c[2] + 0x40,piStack_3814[0x14],auStack_3740);
                  uStack_36f0 = uStack_3810;
                  puStack_3700 = &uStack_37a0;
                  piStack_36f4 = piStack_3814;
                  puStack_36fc = &uStack_3790;
                  uStack_379c = puStack_3820[1];
                  uStack_37a0 = *puStack_3820;
                  fStack_3890 = (float)puStack_381c[1];
                  uStack_3790 = *puStack_381c;
                  puStack_3784 = puStack_381c;
                  puStack_3788 = auStack_3740;
                  puStack_3794 = puStack_3820;
                  puStack_3798 = auStack_3780;
                  uStack_378c = fStack_3890;
                  FUN_006450c0(puStack_3798,puStack_3788);
                  (**(code **)((uint)pbVar10[1] * 0x50 + 0x16d8 + *param_3))
                            (&puStack_3700,pbVar10,pbVar10 + 0x30,pbVar10 + 0x20);
                  goto LAB_0071a9c7;
                }
                *(int *)(pbVar10 + 0x18) = param_3[0x15];
                local_3898 = (undefined4 *)0xff7fffee;
                pbVar10[0x2c] = 0;
                pbVar10[0x2d] = 0;
                pbVar10[0x2e] = 0;
                pbVar10[0x2f] = 0;
                pbVar10[0x28] = 0;
                pbVar10[0x29] = 0;
                pbVar10[0x2a] = 0;
                pbVar10[0x2b] = 0;
                pbVar10[0x24] = 0;
                pbVar10[0x25] = 0;
                pbVar10[0x26] = 0;
                pbVar10[0x27] = 0;
                pbVar10[0x20] = 0;
                pbVar10[0x21] = 0;
                pbVar10[0x22] = 0;
                pbVar10[0x23] = 0;
                pbVar10[0x2c] = 0xee;
                pbVar10[0x2d] = 0xff;
                pbVar10[0x2e] = 0x7f;
                pbVar10[0x2f] = 0xff;
                puStack_3820 = puVar4;
              }
              fStack_37c0 = (float)local_3898;
              FUN_006450c0(iVar8,iVar2);
              (**(code **)((uint)pbVar10[1] * 0x50 + 0x16dc + *param_3))
                        (&puStack_3820,pbVar10,pbVar10 + 0x30,pbVar10 + 0x20,&local_30a0);
              goto LAB_0071a3a2;
            case 6:
              (**(code **)(**(int **)(pbVar10 + 0x20) + 0x18))
                        (local_3898,puVar7,param_3,&local_30a0);
              goto LAB_0071a3a2;
            case 10:
            case 0xc:
            case 0xe:
              goto switchD_0071a46d_caseD_a;
            }
          }
LAB_0071a3a2:
          pcVar5 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_3885,0);
          if (*pcVar5 == '\0') {
            DAT_02dad1f0[1] = 1;
          }
          if (DAT_02dad1f0[1] == 1) {
            return;
          }
          if (local_30a0 != local_3090) {
            (**(code **)(**(int **)(pbVar10 + 8) + 0x18))(local_3824,local_3844,param_3,&local_30a0)
            ;
          }
          pbVar10 = pbVar10 + pbVar10[3];
        } while (pbVar10 < local_388c);
      }
      iVar8 = local_3848;
    } while (local_3848 < param_2[2]);
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar7 = "MinumTim";
    puVar7[1] = (float)local_3884;
    *(undefined4 **)((int)pvVar6 + 4) = puVar7 + 2;
  }
  return;
switchD_0071a46d_caseD_a:
  local_3898 = (undefined4 *)FUN_00719070(local_3898,auStack_36a0,auStack_3620,4,&uStack_3891);
  puVar7 = (undefined4 *)FUN_00719070(puVar7,auStack_3660,auStack_3360,4,&uStack_3891);
  local_389c = local_389c & 0xf7;
  uVar9 = local_389c - 2;
  if (0xc < uVar9) goto LAB_0071a3a2;
  goto LAB_0071a466;
}


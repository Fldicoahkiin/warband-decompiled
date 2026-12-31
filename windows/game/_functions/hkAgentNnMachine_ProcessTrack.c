// _hkAgentNnMachine_ProcessTrack  Windows 0x71a2d0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071a2d0(undefined4 param_1,int *param_2,int *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  char *pcVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint local_389c;
  int *local_3898;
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
  int *piStack_3820;
  int *piStack_381c;
  undefined4 uStack_3818;
  int *piStack_3814;
  undefined4 uStack_3810;
  float fStack_37c0;
  undefined4 uStack_37bc;
  float fStack_37b0;
  float fStack_37ac;
  float fStack_37a8;
  float fStack_37a4;
  int iStack_37a0;
  int iStack_379c;
  undefined1 *puStack_3798;
  int *piStack_3794;
  int iStack_3790;
  int iStack_378c;
  undefined1 *puStack_3788;
  int *piStack_3784;
  undefined1 auStack_3780 [64];
  undefined1 auStack_3740 [64];
  int *piStack_3700;
  int *piStack_36fc;
  undefined4 uStack_36f8;
  int *piStack_36f4;
  undefined4 uStack_36f0;
  int aiStack_36a0 [16];
  int aiStack_3660 [16];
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
  iVar9 = 0;
  if (0 < param_2[2]) {
    do {
      pbVar11 = *(byte **)(param_2[1] + iVar9 * 4);
      local_3848 = iVar9 + 1;
      if (local_3848 == param_2[2]) {
        local_388c = pbVar11 + *param_2;
      }
      else {
        local_388c = pbVar11 + 0x200;
      }
      if (pbVar11 < local_388c) {
        do {
          local_3844 = *(undefined4 *)(pbVar11 + 0x14);
          local_3824 = *(undefined4 *)(pbVar11 + 0x10);
          local_70 = 0x7f7fffee;
          local_30a0 = local_3090;
          local_20 = 0;
          piVar8 = *(int **)(pbVar11 + 0x14);
          local_389c = (uint)*pbVar11;
          local_3898 = *(int **)(pbVar11 + 0x10);
          uVar10 = local_389c - 2;
          if (uVar10 < 0xd) {
LAB_0071a466:
            piVar5 = local_3898;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
            switch((&switchD_0071a46d::switchdataD_0071aa6c)[uVar10]) {
            case 2:
              uStack_3810 = *(undefined4 *)(pbVar11 + 8);
              uStack_3818 = 0;
              piStack_3814 = param_3;
              iVar9 = local_3898[2];
              iVar3 = piVar8[2];
              fStack_3880 = *(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x50);
              fStack_387c = *(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x54);
              fStack_3878 = *(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x58);
              fStack_3874 = *(float *)(iVar9 + 0x4c) - *(float *)(iVar9 + 0x5c);
              fStack_3860 = *(float *)(iVar3 + 0x50) - *(float *)(iVar3 + 0x40);
              fStack_385c = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x44);
              fStack_3858 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x48);
              fStack_3854 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x4c);
              fVar1 = (float)param_3[0x16] * *(float *)(iVar9 + 0x5c);
              fVar4 = (float)param_3[0x16] * *(float *)(iVar3 + 0x5c);
              fStack_37b0 = fVar1 * fStack_3880 + fVar4 * fStack_3860;
              fStack_37ac = fStack_385c * fVar4 + fStack_387c * fVar1;
              fStack_37a8 = fStack_3858 * fVar4 + fStack_3878 * fVar1;
              fStack_37a4 = fVar4 * *(float *)(iVar3 + 0x9c) * *(float *)(iVar3 + 0xa0) +
                            *(float *)(iVar9 + 0xa0) * *(float *)(iVar9 + 0x9c) * fVar1;
              piStack_3820 = local_3898;
              piStack_381c = piVar8;
              FUN_006450c0(iVar9,iVar3);
              uStack_37bc = 0;
              (**(code **)((uint)pbVar11[1] * 0x50 + 0x16dc + *param_3))
                        (&piStack_3820,pbVar11,pbVar11 + 0x20,0,&local_30a0);
              goto LAB_0071a3a2;
            default:
              break;
            case 4:
              uStack_3810 = *(undefined4 *)(pbVar11 + 8);
              uStack_3818 = 0;
              piStack_3814 = param_3;
              uStack_37bc = 0;
              iVar9 = local_3898[2];
              iVar3 = piVar8[2];
              fStack_3870 = *(float *)(iVar9 + 0x40) - *(float *)(iVar9 + 0x50);
              fStack_386c = *(float *)(iVar9 + 0x44) - *(float *)(iVar9 + 0x54);
              fStack_3868 = *(float *)(iVar9 + 0x48) - *(float *)(iVar9 + 0x58);
              fStack_3864 = *(float *)(iVar9 + 0x4c) - *(float *)(iVar9 + 0x5c);
              fStack_3840 = *(float *)(iVar3 + 0x50) - *(float *)(iVar3 + 0x40);
              fStack_383c = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x44);
              fStack_3838 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x48);
              fStack_3834 = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x4c);
              fVar1 = (float)param_3[0x16] * *(float *)(iVar9 + 0x5c);
              fStack_3890 = (float)param_3[0x16] * *(float *)(iVar3 + 0x5c);
              fStack_37b0 = fVar1 * fStack_3870 + fStack_3890 * fStack_3840;
              fStack_37ac = fStack_383c * fStack_3890 + fStack_386c * fVar1;
              fStack_37a8 = fStack_3838 * fStack_3890 + fStack_3868 * fVar1;
              fStack_37a4 = fStack_3890 * *(float *)(iVar3 + 0x9c) * *(float *)(iVar3 + 0xa0) +
                            *(float *)(iVar9 + 0xa0) * *(float *)(iVar9 + 0x9c) * fVar1;
              piStack_3820 = local_3898;
              piStack_381c = piVar8;
              if ((float)param_3[0x14] == *(float *)(pbVar11 + 0x18)) {
LAB_0071a9c7:
                *(int *)(pbVar11 + 0x18) = param_3[0x15];
                fStack_3890 = *(float *)(pbVar11 + 0x28) * fStack_37a8 +
                              *(float *)(pbVar11 + 0x20) * fStack_37b0 +
                              *(float *)(pbVar11 + 0x24) * fStack_37ac + fStack_37a4;
                local_3898 = (int *)(*(float *)(pbVar11 + 0x2c) - fStack_3890);
                fVar1 = (float)param_3[1];
                if ((!NAN(fVar1) && !NAN((float)local_3898)) &&
                    fVar1 < (float)local_3898 != (fVar1 == (float)local_3898)) {
                  *(int **)(pbVar11 + 0x2c) = local_3898;
                  if (pbVar11[2] != 0) {
                    (**(code **)((uint)pbVar11[1] * 0x50 + 0x16b8 + *param_3))
                              (pbVar11,pbVar11 + 0x30,uStack_3810,local_309c);
                  }
                  local_3884 = local_3884 + 1;
                  goto LAB_0071a3a2;
                }
              }
              else {
                if (*(int *)(param_3[0x18] + 0x10) != 0) {
                  uStack_36f8 = 0;
                  FUN_00757220(local_3898[2] + 0x40,param_3[0x14],auStack_3780);
                  FUN_00757220(piStack_381c[2] + 0x40,piStack_3814[0x14],auStack_3740);
                  uStack_36f0 = uStack_3810;
                  piStack_3700 = &iStack_37a0;
                  piStack_36f4 = piStack_3814;
                  piStack_36fc = &iStack_3790;
                  iStack_379c = piStack_3820[1];
                  iStack_37a0 = *piStack_3820;
                  fStack_3890 = (float)piStack_381c[1];
                  iStack_3790 = *piStack_381c;
                  piStack_3784 = piStack_381c;
                  puStack_3788 = auStack_3740;
                  piStack_3794 = piStack_3820;
                  puStack_3798 = auStack_3780;
                  iStack_378c = (int)fStack_3890;
                  FUN_006450c0(puStack_3798,puStack_3788);
                  (**(code **)((uint)pbVar11[1] * 0x50 + 0x16d8 + *param_3))
                            (&piStack_3700,pbVar11,pbVar11 + 0x30,pbVar11 + 0x20);
                  goto LAB_0071a9c7;
                }
                *(int *)(pbVar11 + 0x18) = param_3[0x15];
                local_3898 = (int *)0xff7fffee;
                pbVar11[0x2c] = 0;
                pbVar11[0x2d] = 0;
                pbVar11[0x2e] = 0;
                pbVar11[0x2f] = 0;
                pbVar11[0x28] = 0;
                pbVar11[0x29] = 0;
                pbVar11[0x2a] = 0;
                pbVar11[0x2b] = 0;
                pbVar11[0x24] = 0;
                pbVar11[0x25] = 0;
                pbVar11[0x26] = 0;
                pbVar11[0x27] = 0;
                pbVar11[0x20] = 0;
                pbVar11[0x21] = 0;
                pbVar11[0x22] = 0;
                pbVar11[0x23] = 0;
                pbVar11[0x2c] = 0xee;
                pbVar11[0x2d] = 0xff;
                pbVar11[0x2e] = 0x7f;
                pbVar11[0x2f] = 0xff;
                piStack_3820 = piVar5;
              }
              fStack_37c0 = (float)local_3898;
              FUN_006450c0(iVar9,iVar3);
              (**(code **)((uint)pbVar11[1] * 0x50 + 0x16dc + *param_3))
                        (&piStack_3820,pbVar11,pbVar11 + 0x30,pbVar11 + 0x20,&local_30a0);
              goto LAB_0071a3a2;
            case 6:
              (**(code **)(**(int **)(pbVar11 + 0x20) + 0x18))
                        (local_3898,piVar8,param_3,&local_30a0);
              goto LAB_0071a3a2;
            case 10:
            case 0xc:
            case 0xe:
              goto switchD_0071a46d_caseD_a;
            }
          }
LAB_0071a3a2:
          pcVar6 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_3885,0);
          if (*pcVar6 == '\0') {
            DAT_02dad1f0[1] = 1;
          }
          if (DAT_02dad1f0[1] == 1) {
            return;
          }
          if (local_30a0 != local_3090) {
            (**(code **)(**(int **)(pbVar11 + 8) + 0x18))(local_3824,local_3844,param_3,&local_30a0)
            ;
          }
          pbVar11 = pbVar11 + pbVar11[3];
        } while (pbVar11 < local_388c);
      }
      iVar9 = local_3848;
    } while (local_3848 < param_2[2]);
  }
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "MinumTim";
    puVar2[1] = (float)local_3884;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 2;
  }
  return;
switchD_0071a46d_caseD_a:
  local_3898 = (int *)FUN_00719070(local_3898,aiStack_36a0,(int)auStack_3620,4,&uStack_3891);
  piVar8 = (int *)FUN_00719070(piVar8,aiStack_3660,(int)auStack_3360,4,&uStack_3891);
  local_389c = local_389c & 0xf7;
  uVar10 = local_389c - 2;
  if (0xc < uVar10) goto LAB_0071a3a2;
  goto LAB_0071a466;
}


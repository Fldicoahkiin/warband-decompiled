// Agent::handle_order_actions()  Windows 0x4c3af0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c3af0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  byte local_1179;
  uint local_1178;
  int local_1174;
  uint local_1170;
  float local_116c;
  int local_1168;
  int local_1164;
  int local_1160;
  int local_115c;
  float local_1158;
  float local_1154;
  float local_1150;
  undefined4 local_1148;
  undefined4 local_1144;
  undefined4 local_1140;
  undefined4 local_10bc;
  undefined1 local_10b8 [4276];
  undefined4 uStack_4;
  
  uStack_4 = 0x4c3afa;
  local_1164 = *(int *)(param_1 + 0x7b8);
  uVar7 = *(uint *)(param_1 + 0x61d0) >> 0x17;
  local_1179 = (byte)uVar7 & 1;
  uVar3 = *(uint *)(param_1 + 0x61d0) & 0xf000000;
  if (DAT_00dd8048 == 0) {
    if ((local_1164 < 0) || (7 < local_1164)) {
      local_1164 = 7;
    }
  }
  else if ((local_1164 < 0) || (0xfa < local_1164)) {
    local_1164 = 0xfa;
  }
  iVar1 = DAT_008b829c + (local_1164 * 5 + 0x28aa) * 4;
  local_1174 = param_1;
  if ((uVar3 != 0) && (DAT_00dd8048 != 1)) {
    if (uVar3 == 0xf000000) {
      local_1179 = 0;
      local_1174 = 0;
      piVar8 = (int *)(param_1 + 8);
      do {
        if (*(int *)(*(int *)(iVar1 + 8) + local_1174 * 0x10b8) == *piVar8) {
          local_1170 = 0xffffffff;
          FUN_004a21d0(&local_1174,&local_1170);
        }
        else {
          cVar2 = FUN_004b52d0(piVar8);
          if (cVar2 != '\0') {
            FUN_004a21d0(&local_1174,piVar8);
            local_1179 = 1;
          }
        }
        local_1174 = local_1174 + 1;
      } while (local_1174 < 9);
      if (local_1179 == 0) {
        local_1178 = 0;
        do {
          uVar3 = local_1178;
          cVar2 = FUN_004b52d0(piVar8);
          if (cVar2 != '\0') {
            FUN_004a21d0(&local_1178,piVar8);
            uVar3 = local_1178;
          }
          local_1178 = uVar3 + 1;
        } while ((int)local_1178 < 9);
      }
    }
    else if (uVar3 == 0xe000000) {
      FUN_004b73d0(param_1 + 8,&local_1179);
    }
    else if (uVar3 == 0xd000000) {
      if (DAT_00dd8048 == 0) {
        if ((uVar7 & 1) == 0) {
          FUN_004a6d80(param_1 + 8);
        }
        uVar3 = 9;
        local_1178 = 0xffffffff;
        if (9 < (uint)((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0x10b8)) {
          piVar8 = (int *)(*(int *)(iVar1 + 8) + 0x9678);
          do {
            if (*piVar8 == *(int *)(param_1 + 8)) {
              local_1178 = uVar3;
              if (-1 < (int)uVar3) goto LAB_004c3da4;
              break;
            }
            uVar3 = uVar3 + 1;
            piVar8 = piVar8 + 0x42e;
          } while (uVar3 < (uint)((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0x10b8));
        }
        local_1170 = 9;
        if (9 < (uint)((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0x10b8)) {
          do {
            if (*(int *)(local_1170 * 0x10b8 + 0x94 + *(int *)(iVar1 + 8)) == 0) {
              local_116c = -NAN;
              local_1178 = local_1170;
              FUN_004a21d0(&local_1170,&local_116c);
              break;
            }
            local_1170 = local_1170 + 1;
          } while (local_1170 < (uint)((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0x10b8));
          param_1 = local_1174;
        }
        if ((int)local_1178 < 0) {
          uVar4 = FUN_00474670((int)local_10b8);
          FUN_00477210(uVar4);
          FUN_0046cd40();
          local_1178 = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0x10b8 - 1;
        }
LAB_004c3da4:
        FUN_004a21d0(&local_1178,param_1 + 8);
        piVar8 = (int *)(DAT_008b829c + 4);
        local_1170 = FUN_0040f7b0(piVar8);
        if ((int)local_1170 < *piVar8) {
          do {
            local_1160 = local_1178 * 0x10b8;
            if (*(int *)(local_1160 + 0x94 + *(int *)(iVar1 + 8)) < 0x14) {
              local_115c = *(int *)(DAT_008b829c + 0x20);
              local_1168 = (local_1170 & 0xf) * 0x6200 +
                           *(int *)(local_115c + (local_1170 >> 4) * 4);
              if ((*(int *)(local_1168 + 0x30) == 1) && (*(int *)(local_1168 + 0x270) == 1)) {
                iVar5 = *(int *)(local_1168 + 0x7b8);
                if (DAT_00dd8048 == 0) {
                  if ((iVar5 < 0) || (7 < iVar5)) {
                    iVar5 = 7;
                  }
                }
                else if ((iVar5 < 0) || (0xfa < iVar5)) {
                  iVar5 = 0xfa;
                }
                if (iVar5 == local_1164) {
                  local_1158 = *(float *)(local_1168 + 0x40) - *(float *)(local_1174 + 0x40);
                  local_1154 = *(float *)(local_1168 + 0x44) - *(float *)(local_1174 + 0x44);
                  local_1150 = *(float *)(local_1168 + 0x48) - *(float *)(local_1174 + 0x48);
                  local_116c = local_1150 * local_1150 +
                               local_1158 * local_1158 + local_1154 * local_1154;
                  if ((local_116c < 25.0) && (uVar3 = FUN_0049f120(), uVar3 != local_1178)) {
                    if (8 < (int)uVar3) {
                      iVar9 = uVar3 * 0x10b8;
                      iVar5 = FUN_00474f50(*(undefined4 *)(iVar9 + *(int *)(iVar1 + 8)));
                      if (iVar5 != 0) {
                        fVar10 = (float10)FUN_00448e90();
                        if ((float10)0.0 < fVar10) {
                          uVar3 = (piVar8[1] - (piVar8[4] - piVar8[3] >> 2)) - _DAT_00dd9d90;
                          local_116c = (float)(((int)uVar3 < 0) - 1 & uVar3);
                          iVar6 = FUN_00624870();
                          iVar5 = *(int *)(iVar1 + 8);
                          if ((iVar6 < *(int *)(iVar9 + 0x94 + iVar5)) &&
                             (local_1160 = ((*(short *)(&DAT_00de914a +
                                                       *(int *)(*(int *)(local_115c +
                                                                        (*(uint *)(iVar9 + iVar5) >>
                                                                        4) * 4) + 0x38 +
                                                               (*(uint *)(iVar9 + iVar5) & 0xf) *
                                                               0x6200) * 0x10210) + 5) *
                                           (*(int *)(local_1160 + 0x94 + iVar5) + iVar6)) /
                                           ((*(short *)(&DAT_00de914a +
                                                       *(int *)(local_1174 + 0x38) * 0x10210) + 5) *
                                           (*(int *)(iVar9 + 0x94 + iVar5) + iVar6)),
                             (float)local_1160 < 1.0)) goto LAB_004c3fd1;
                        }
                        goto LAB_004c3fdd;
                      }
                    }
LAB_004c3fd1:
                    FUN_004a45f0(&local_1178);
                  }
                }
              }
            }
LAB_004c3fdd:
            piVar8 = (int *)(DAT_008b829c + 4);
            FUN_0040f770(&local_1170);
          } while ((int)local_1170 < *piVar8);
          param_1 = local_1174;
        }
      }
    }
    else if (((uint)((int)uVar3 >> 0x18) < 4) || (DAT_00dd8048 == 0)) {
      if ((uVar7 & 1) == 0) {
        FUN_004a6d80(param_1 + 8);
      }
      cVar2 = FUN_004b52d0(param_1 + 8);
      if (cVar2 != '\0') {
        local_1168 = ((int)uVar3 >> 0x18) - 1;
        FUN_004a21d0(&local_1168,param_1 + 8);
      }
    }
    if ((*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) ||
       ((0 < *(int *)(param_1 + 0x38) && (DAT_00dd8048 != 0)))) {
      local_1148 = 0xffffffff;
      local_1144 = 0xffffffff;
      local_1140 = 2;
      local_10bc = 0;
      local_1168 = 0;
      FUN_004dec20(param_1 + 0x38,param_1 + 8,&local_1168);
      FUN_004a5e90(param_1 + 8,&local_1148);
      FUN_004df7c0();
    }
  }
  uVar3 = *(uint *)(param_1 + 0x61d0) & 0xff000;
  if (uVar3 < 0xe001) {
    if (uVar3 == 0xe000) {
      FUN_004a4720(9);
      return;
    }
    if (uVar3 < 0x7001) {
      if (uVar3 == 0x7000) {
        FUN_004a4720(4);
        return;
      }
      if (uVar3 < 0x4001) {
        if (uVar3 == 0x4000) {
          FUN_004a4720(0xb);
          return;
        }
        if (uVar3 == 0x1000) {
          FUN_004a4720(0);
          return;
        }
        if (uVar3 == 0x2000) {
          FUN_004a4720(1);
          return;
        }
        if (uVar3 == 0x3000) {
          FUN_004a4720(2);
          return;
        }
      }
      else {
        if (uVar3 == 0x5000) {
          FUN_004a4720(0xe);
          return;
        }
        if (uVar3 == 0x6000) {
          FUN_004a4720(3);
          return;
        }
      }
    }
    else if (uVar3 < 0xb001) {
      if (uVar3 == 0xb000) {
        FUN_004a4720(6);
        return;
      }
      if (uVar3 == 0x8000) {
        if (DAT_00a6f26c == 0) {
          FUN_004a4720(0xc);
          return;
        }
      }
      else {
        if (uVar3 == 0x9000) {
          FUN_004a4720(0xd);
          return;
        }
        if (uVar3 == 0xa000) {
          FUN_004a4720(5);
          return;
        }
      }
    }
    else {
      if (uVar3 == 0xc000) {
        FUN_004a4720(7);
        return;
      }
      if (uVar3 == 0xd000) {
        FUN_004a4720(8);
        return;
      }
    }
  }
  else if (uVar3 < 0x15001) {
    if (uVar3 == 0x15000) {
      if (DAT_00a6f26c != 0) {
        FUN_004a4720(0x14);
        return;
      }
    }
    else if (uVar3 < 0x12001) {
      if (uVar3 == 0x12000) {
        if (DAT_00a6f26c != 0) {
          FUN_004a4720(0x11);
          return;
        }
      }
      else {
        if (uVar3 == 0xf000) {
          FUN_004a4720(10);
          return;
        }
        if (uVar3 == 0x10000) {
          if (DAT_00a6f26c != 0) {
            FUN_004a4720(0xf);
            return;
          }
        }
        else if ((uVar3 == 0x11000) && (DAT_00a6f26c != 0)) {
          FUN_004a4720(0x10);
          return;
        }
      }
    }
    else if (uVar3 == 0x13000) {
      if (DAT_00a6f26c != 0) {
        FUN_004a4720(0x12);
        return;
      }
    }
    else if ((uVar3 == 0x14000) && (DAT_00a6f26c != 0)) {
      FUN_004a4720(0x13);
      return;
    }
  }
  else if (uVar3 < 0x19001) {
    if (uVar3 == 0x19000) {
      if (DAT_00a6f26c != 0) {
        FUN_004a4720(0x18);
        return;
      }
    }
    else if (uVar3 == 0x16000) {
      if (DAT_00a6f26c != 0) {
        FUN_004a4720(0x15);
        return;
      }
    }
    else if (uVar3 == 0x17000) {
      if (DAT_00a6f26c != 0) {
        FUN_004a4720(0x16);
        return;
      }
    }
    else if ((uVar3 == 0x18000) && (DAT_00a6f26c != 0)) {
      FUN_004a4720(0x17);
      return;
    }
  }
  else if (uVar3 == 0x1a000) {
    if (DAT_00a6f26c != 0) {
      FUN_004a4720(0x19);
    }
  }
  else if ((uVar3 == 0x1b000) && (DAT_00a6f26c != 0)) {
    FUN_004a4720(0x1a);
    return;
  }
  return;
}


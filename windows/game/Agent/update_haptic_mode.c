// Agent::update_haptic_mode()  Windows 0x4aeee0

void __fastcall FUN_004aeee0(void *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int local_54;
  int local_50;
  void *local_4c;
  int local_48;
  int local_44;
  float local_40;
  float fStack_3c;
  float local_38;
  undefined1 local_2c [40];
  
  iVar5 = -1;
  local_54 = -1;
  local_50 = -1;
  local_44 = -1;
  local_48 = 0;
  local_4c = param_1;
  do {
    iVar1 = *(int *)((int)param_1 + local_48 * 4 + 0x838);
    if (*(int *)((int)param_1 + local_48 * 4 + 0x830) != iVar1) {
      FUN_004a38d0(param_1,(int *)&local_40,local_48);
      if ((int)local_40 < 0) {
        if (local_48 == 0) {
          if ((-1 < iVar1) && (*(int *)((int)param_1 + 0x830) < 0)) {
            local_54 = 0x90;
            iVar1 = *(int *)((int)param_1 + iVar1 * 8 + 0x7d4);
            if (-1 < iVar1) {
              iVar1 = iVar1 * 0xc38 + DAT_008b8554;
              if (*(char *)(iVar1 + 0xbd0) == '\n') {
                iVar5 = -1;
                local_54 = -1;
              }
              else {
                uVar2 = *(uint *)(iVar1 + 0xbd8) & 0xf0000000;
                uVar3 = *(uint *)(iVar1 + 0xbdc) & 7;
                if ((uVar3 == 0) && (uVar2 < 0xc0000001)) {
                  if (uVar2 == 0xc0000000) {
LAB_004af39a:
                    local_54 = 0x96;
                    iVar5 = 0x49;
                  }
                  else if (uVar2 < 0x40000001) {
                    if (uVar2 == 0x40000000) {
                      local_54 = 0x9e;
                      iVar5 = 0x53;
                    }
                    else {
                      if (uVar2 == 0x10000000) {
                        local_54 = 0x92;
                        goto LAB_004af456;
                      }
                      if (uVar2 == 0x20000000) goto LAB_004af39a;
                      if (uVar2 != 0x30000000) goto LAB_004af439;
                      local_54 = 0x9c;
                      iVar5 = 0x53;
                    }
                  }
                  else if (uVar2 == 0x90000000) {
                    local_54 = 0xa2;
                    iVar5 = 0x51;
                  }
                  else {
                    if (uVar2 != 0xa0000000) goto LAB_004af439;
                    local_54 = 0xa4;
                    iVar5 = 0x51;
                  }
                }
                else if ((uVar3 < 2) && ((uVar3 == 0 || (uVar2 < 0x70000001)))) {
                  if ((uVar2 == 0x70000000) && (uVar3 == 1)) {
                    local_54 = 0x9a;
                    iVar5 = 0x4d;
                  }
                  else if ((uVar2 == 0) && (uVar3 == 1)) {
                    local_54 = 0xa0;
                    iVar5 = 0x4b;
                  }
                  else if ((uVar2 == 0x10000000) && (uVar3 == 1)) {
                    local_54 = 0x94;
                    iVar5 = 0x47;
                  }
                  else {
                    if ((uVar2 != 0x50000000) || (uVar3 != 1)) goto LAB_004af439;
                    local_54 = 0x98;
                    iVar5 = 0x4f;
                  }
                }
                else if ((uVar2 == 0x10000000) && (uVar3 == 2)) {
                  local_54 = 0xa6;
LAB_004af456:
                  iVar5 = 0x45;
                }
                else if ((uVar2 == 0x20000000) && (uVar3 == 2)) {
                  local_54 = 0xa8;
                  iVar5 = 0x53;
                }
                else {
LAB_004af439:
                  local_54 = 0x90;
                }
              }
            }
          }
        }
        else if (((-1 < iVar1) && (*(int *)((int)param_1 + local_48 * 4 + 0x830) < 0)) &&
                (*(int *)((int)param_1 + 0x840) == 0)) {
          local_50 = 0xaa;
          iVar1 = *(int *)((int)param_1 + iVar1 * 8 + 0x7d4);
          if (-1 < iVar1) {
            iVar1 = iVar1 * 0xc38 + DAT_008b8554;
            uVar2 = *(uint *)(iVar1 + 0xbd0) & 0xff;
            if (uVar2 == 8) {
              if (((*(uint *)(iVar1 + 0xbd8) & 0xf0000000) != 0xb0000000) ||
                 (local_50 = 0xae, (*(uint *)(iVar1 + 0xbdc) & 7) != 0)) {
                local_50 = 0xac;
              }
              local_44 = 0x55;
            }
            else if (uVar2 == 7) {
              local_50 = 0xaa;
              local_44 = 0x57;
            }
          }
        }
      }
      else {
        iVar1 = (int)local_40 * 0xc38 + DAT_008b8554;
        uVar2 = *(uint *)(iVar1 + 0xbd0) & 0xff;
        uVar3 = *(uint *)(iVar1 + 0xbd8) & 0xf0000000;
        uVar4 = *(uint *)(iVar1 + 0xbdc) & 7;
        if (uVar2 == 8) {
          if ((uVar3 != 0xb0000000) || (local_50 = 0xad, uVar4 != 0)) {
            local_50 = 0xab;
          }
          local_44 = 0x54;
        }
        else if (uVar2 == 7) {
          local_50 = 0xa9;
          local_44 = 0x56;
        }
        else if (local_48 == 0) {
          if ((uVar4 == 0) && (uVar3 < 0xc0000001)) {
            if (uVar3 == 0xc0000000) {
LAB_004af0a9:
              local_54 = 0x95;
              iVar5 = 0x48;
            }
            else if (uVar3 < 0x40000001) {
              if (uVar3 == 0x40000000) {
                local_54 = 0x9d;
                iVar5 = 0x52;
              }
              else if (uVar3 == 0x10000000) {
                local_54 = 0x91;
                iVar5 = 0x44;
              }
              else {
                if (uVar3 == 0x20000000) goto LAB_004af0a9;
                if (uVar3 != 0x30000000) goto LAB_004af148;
                local_54 = 0x9b;
                iVar5 = 0x52;
              }
            }
            else if (uVar3 == 0x90000000) {
              local_54 = 0xa1;
              iVar5 = 0x50;
            }
            else {
              if (uVar3 != 0xa0000000) goto LAB_004af148;
              local_54 = 0xa3;
              iVar5 = 0x50;
            }
          }
          else if ((uVar4 < 2) && ((uVar4 == 0 || (uVar3 < 0x70000001)))) {
            if ((uVar3 == 0x70000000) && (uVar4 == 1)) {
LAB_004af14d:
              local_54 = 0x99;
              iVar5 = 0x4c;
            }
            else if ((uVar3 == 0) && (uVar4 == 1)) {
              local_54 = 0x9f;
              iVar5 = 0x4a;
            }
            else if ((uVar3 == 0x10000000) && (uVar4 == 1)) {
              local_54 = 0x93;
              iVar5 = 0x46;
            }
            else {
              if ((uVar3 != 0x50000000) || (uVar4 != 1)) goto LAB_004af148;
              local_54 = 0x97;
              iVar5 = 0x4e;
            }
          }
          else if ((uVar3 == 0x10000000) && (uVar4 == 2)) {
            local_54 = 0xa5;
            iVar5 = 0x44;
          }
          else if ((uVar3 == 0x20000000) && (uVar4 == 2)) {
            local_54 = 0xa7;
            iVar5 = 0x52;
          }
          else {
LAB_004af148:
            if (uVar2 == 4) goto LAB_004af14d;
            local_54 = 0x8f;
            iVar5 = 0x58;
          }
        }
        else {
          local_50 = 0xa9;
        }
      }
    }
    *(undefined4 *)((int)param_1 + local_48 * 4 + 0x838) =
         *(undefined4 *)((int)param_1 + local_48 * 4 + 0x830);
    local_48 = local_48 + 1;
  } while (local_48 < 2);
  iVar1 = *(int *)((int)param_1 + 0x6e4);
  if (iVar1 < 200) {
    if ((iVar1 == 199) || ((0xb7 < iVar1 && ((iVar1 < 0xba || (iVar1 == 0xc4)))))) {
LAB_004af4b6:
      local_48 = -0x1000046;
      local_40 = 1.4013e-45;
      FUN_004abb90(&local_40,&local_48);
    }
  }
  else if ((0x1d8 < iVar1) && ((iVar1 < 0x1dc || (iVar1 == 0x1e3)))) goto LAB_004af4b6;
  if (local_54 == -1) {
    if (local_50 == -1) goto LAB_004af50b;
    piVar6 = &local_50;
  }
  else {
    piVar6 = &local_54;
  }
  local_40 = 1.4013e-45;
  FUN_004abb90(&local_40,piVar6);
LAB_004af50b:
  if (local_44 != -1) {
    fStack_3c = (float)(((&DAT_008b84cc)[*(int *)(DAT_008b829c + 0xbce0) * 2] -
                        *(int *)(DAT_008b829c + 0xbcec)) -
                       (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b829c + 0xbce0) * 2] <
                             *(uint *)(DAT_008b829c + 0xbce8)));
    local_40 = (float)((float10)CONCAT44(fStack_3c,
                                         (&DAT_008b84c8)[*(int *)(DAT_008b829c + 0xbce0) * 2] -
                                         *(uint *)(DAT_008b829c + 0xbce8)) / (float10)100000.0);
    if (1.0 < local_40) {
      local_40 = *(float *)((int)param_1 + 0x50) + *(float *)((int)param_1 + 0x40);
      fStack_3c = *(float *)((int)param_1 + 0x54) + *(float *)((int)param_1 + 0x44);
      local_38 = *(float *)((int)param_1 + 0x58) + *(float *)((int)param_1 + 0x48);
      FUN_004a1cb0(local_2c,&local_40,0x3f800000);
      local_40 = 0.0;
      FUN_004e0f00(local_44,local_2c,&local_40);
    }
  }
  if (iVar5 != -1) {
    fStack_3c = (float)(((&DAT_008b84cc)[*(int *)(DAT_008b829c + 0xbce0) * 2] -
                        *(int *)(DAT_008b829c + 0xbcec)) -
                       (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b829c + 0xbce0) * 2] <
                             *(uint *)(DAT_008b829c + 0xbce8)));
    local_40 = (float)((float10)CONCAT44(fStack_3c,
                                         (&DAT_008b84c8)[*(int *)(DAT_008b829c + 0xbce0) * 2] -
                                         *(uint *)(DAT_008b829c + 0xbce8)) / (float10)100000.0);
    if (1.0 < local_40) {
      local_40 = *(float *)((int)param_1 + 0x50) + *(float *)((int)param_1 + 0x40);
      fStack_3c = *(float *)((int)param_1 + 0x54) + *(float *)((int)param_1 + 0x44);
      local_38 = *(float *)((int)param_1 + 0x58) + *(float *)((int)param_1 + 0x48);
      FUN_004a1cb0(local_2c,&local_40,0x3f800000);
      local_40 = 0.0;
      FUN_004e0f00(iVar5,local_2c,&local_40);
    }
  }
  iVar5 = 0;
  *(undefined4 *)((int)param_1 + 0x71c) = 0;
  do {
    FUN_004a38d0(local_4c,(int *)&local_40,iVar5);
    if (-1 < (int)local_40) {
      iVar1 = (int)local_40 * 0xc38 + DAT_008b8554;
      uVar2 = *(uint *)(iVar1 + 0xbd0) & 0xff;
      if (uVar2 == 8) {
        *(undefined4 *)((int)local_4c + 0x71c) = 0x10;
      }
      else if ((uVar2 == 9) || (uVar2 == 10)) {
        *(undefined4 *)((int)local_4c + 0x71c) = 0x20;
      }
      else if ((uVar2 == 3) && ((*(uint *)(iVar1 + 0xbd0) & 0x200000) != 0)) {
        *(undefined4 *)((int)local_4c + 0x71c) = 4;
      }
      else if (uVar2 == 7) {
        *(uint *)((int)local_4c + 0x71c) = *(uint *)((int)local_4c + 0x71c) | 0x1000;
      }
      else if (uVar2 == 4) {
        *(uint *)((int)local_4c + 0x71c) = *(uint *)((int)local_4c + 0x71c) | 8;
      }
      else if ((uVar2 == 2) || (uVar2 == 3)) {
        *(uint *)((int)local_4c + 0x71c) = *(uint *)((int)local_4c + 0x71c) | 2;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  *(undefined4 *)((int)local_4c + 0x5dfc) = 0;
  *(undefined4 *)((int)local_4c + 0x5e00) = 0;
  return;
}


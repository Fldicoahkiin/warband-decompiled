// Agent::update_haptic_mode()  Linux 0x1097d20

/* Agent::update_haptic_mode() */

void __thiscall Agent::update_haptic_mode(Agent *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  Agent *pAVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  long in_FS_OFFSET;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  ulong local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  
  pAVar8 = this + 0xa00;
  iVar12 = 1;
  iVar7 = -1;
  iVar11 = 0;
  iVar3 = -1;
  uVar9 = 0x7f0000000;
  uVar10 = 0xc0000000;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_78 = -1;
  local_74 = -1;
  do {
    iVar2 = *(int *)pAVar8;
    if (*(int *)(pAVar8 + 8) == iVar2) {
LAB_01097de8:
      *(int *)(pAVar8 + 8) = iVar2;
      if (iVar12 == 2) break;
    }
    else {
      iVar2 = get_weapon_item(this,iVar11);
      if (-1 < iVar2) {
        lVar5 = (long)iVar2 * 0xd28 + item_kinds;
        uVar6 = uVar9 & *(ulong *)(lVar5 + 0xcb8);
        cVar1 = *(char *)(lVar5 + 0xcb0);
        if (cVar1 == '\b') {
          if (uVar6 == 0xb0000000) {
            local_74 = 0xad;
            iVar2 = *(int *)pAVar8;
            iVar7 = 0x54;
          }
          else {
            local_74 = 0xab;
            iVar2 = *(int *)pAVar8;
            iVar7 = 0x54;
          }
        }
        else if (cVar1 == '\a') {
          local_74 = 0xa9;
          iVar2 = *(int *)pAVar8;
          iVar7 = 0x56;
        }
        else {
          if (iVar11 == 0) {
            if (uVar6 == uVar10) {
LAB_0109841c:
              local_78 = 0x95;
              iVar3 = 0x48;
            }
            else if (uVar10 < uVar6) {
              if (uVar6 == 0x150000000) {
                local_78 = 0x97;
                iVar3 = 0x4e;
              }
              else if (uVar6 < 0x150000001) {
                if (uVar6 == 0x100000000) {
                  local_78 = 0x9f;
                  iVar3 = 0x4a;
                }
                else {
                  if (uVar6 != 0x110000000) goto LAB_010980f4;
                  local_78 = 0x93;
                  iVar3 = 0x46;
                }
              }
              else if (uVar6 == 0x210000000) {
                local_78 = 0xa5;
                iVar3 = 0x44;
              }
              else if (uVar6 == 0x220000000) {
                local_78 = 0xa7;
                iVar3 = 0x52;
              }
              else {
                if (uVar6 != 0x170000000) goto LAB_010980f4;
LAB_0109836f:
                local_78 = 0x99;
                iVar3 = 0x4c;
              }
            }
            else if (uVar6 == 0x30000000) {
              local_78 = 0x9b;
              iVar3 = 0x52;
            }
            else if (uVar6 < 0x30000001) {
              if (uVar6 == 0x10000000) {
                local_78 = 0x91;
                iVar3 = 0x44;
              }
              else {
                if (uVar6 == 0x20000000) goto LAB_0109841c;
LAB_010980f4:
                if (cVar1 == '\x04') goto LAB_0109836f;
                local_78 = 0x8f;
                iVar3 = 0x58;
              }
            }
            else if (uVar6 == 0x90000000) {
              local_78 = 0xa1;
              iVar3 = 0x50;
            }
            else if (uVar6 == 0xa0000000) {
              local_78 = 0xa3;
              iVar3 = 0x50;
            }
            else {
              if (uVar6 != 0x40000000) goto LAB_010980f4;
              local_78 = 0x9d;
              iVar3 = 0x52;
            }
            goto LAB_01098110;
          }
          iVar2 = *(int *)pAVar8;
          local_74 = 0xa9;
        }
        goto LAB_01097de8;
      }
      if (iVar11 != 0) {
        if (((-1 < *(int *)(this + 0xa0c)) && (*(int *)(this + 0xa04) < 0)) &&
           (*(int *)(this + 0xa10) == 0)) {
          local_74 = 0xaa;
          if (-1 < *(int *)(this + (long)*(int *)(pAVar8 + 8) * 8 + 0x9a4)) {
            lVar5 = (long)*(int *)(this + (long)*(int *)(pAVar8 + 8) * 8 + 0x9a4) * 0xd28 +
                    item_kinds;
            cVar1 = *(char *)(lVar5 + 0xcb0);
            if (cVar1 == '\b') {
              if ((uVar9 & *(ulong *)(lVar5 + 0xcb8)) == 0xb0000000) {
                local_74 = 0xae;
                iVar2 = *(int *)pAVar8;
                iVar7 = 0x55;
              }
              else {
                local_74 = 0xac;
                iVar2 = *(int *)pAVar8;
                iVar7 = 0x55;
              }
            }
            else {
              iVar2 = *(int *)pAVar8;
              if (cVar1 == '\a') {
                iVar7 = 0x57;
              }
            }
            goto LAB_01097de8;
          }
        }
LAB_010981e1:
        iVar2 = *(int *)pAVar8;
        goto LAB_01097de8;
      }
      if ((-1 < *(int *)(this + 0xa08)) && (*(int *)(this + 0xa00) < 0)) {
        local_78 = 0x90;
        if (-1 < *(int *)(this + (long)*(int *)(this + 0xa08) * 8 + 0x9a4)) {
          lVar5 = (long)*(int *)(this + (long)*(int *)(this + 0xa08) * 8 + 0x9a4) * 0xd28 +
                  item_kinds;
          if (*(char *)(lVar5 + 0xcb0) == '\n') {
            local_78 = -1;
            iVar3 = -1;
          }
          else {
            uVar6 = uVar9 & *(ulong *)(lVar5 + 0xcb8);
            if (uVar6 == uVar10) {
LAB_010985aa:
              local_78 = 0x96;
              iVar3 = 0x49;
            }
            else if (uVar10 < uVar6) {
              if (uVar6 == 0x150000000) {
                local_78 = 0x98;
                iVar3 = 0x4f;
              }
              else if (uVar6 < 0x150000001) {
                if (uVar6 == 0x100000000) {
                  local_78 = 0xa0;
                  iVar3 = 0x4b;
                }
                else {
                  if (uVar6 != 0x110000000) goto LAB_010981e1;
                  local_78 = 0x94;
                  iVar3 = 0x47;
                }
              }
              else if (uVar6 == 0x210000000) {
                local_78 = 0xa6;
                iVar3 = 0x45;
              }
              else if (uVar6 == 0x220000000) {
                local_78 = 0xa8;
                iVar3 = 0x53;
              }
              else {
                if (uVar6 != 0x170000000) goto LAB_010981e1;
                local_78 = 0x9a;
                iVar3 = 0x4d;
              }
            }
            else if (uVar6 == 0x30000000) {
              local_78 = 0x9c;
              iVar3 = 0x53;
            }
            else if (uVar6 < 0x30000001) {
              if (uVar6 != 0x10000000) {
                if (uVar6 != 0x20000000) goto LAB_010981e1;
                goto LAB_010985aa;
              }
              local_78 = 0x92;
              iVar3 = 0x45;
            }
            else if (uVar6 == 0x90000000) {
              local_78 = 0xa2;
              iVar3 = 0x51;
            }
            else if (uVar6 == 0xa0000000) {
              local_78 = 0xa4;
              iVar3 = 0x51;
            }
            else {
              if (uVar6 != 0x40000000) goto LAB_010981e1;
              local_78 = 0x9e;
              iVar3 = 0x53;
            }
          }
        }
      }
LAB_01098110:
      *(int *)(pAVar8 + 8) = *(int *)pAVar8;
    }
    iVar11 = iVar11 + 1;
    pAVar8 = pAVar8 + 4;
    iVar12 = iVar12 + 1;
  } while( true );
  iVar11 = *(int *)(this + 0x828);
  if (iVar11 != 199) {
    if (iVar11 < 200) {
      if ((iVar11 < 0xb8) || ((0xb9 < iVar11 && (iVar11 != 0xc4)))) goto joined_r0x01097e44;
    }
    else if ((iVar11 < 0x1d9) || ((0x1db < iVar11 && (iVar11 != 0x1e3)))) goto joined_r0x01097e44;
  }
  local_6c = -0x1000046;
  local_70 = 1;
  set_action_channel(this,&local_70,&local_6c);
joined_r0x01097e44:
  if (local_78 == -1) {
    if (local_74 != -1) {
      local_6c = 1;
      set_action_channel(this,&local_6c,&local_74);
    }
  }
  else {
    local_6c = 1;
    set_action_channel(this,&local_6c,&local_78);
  }
  if ((iVar7 != -1) &&
     (1.0 < (float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd40)] -
                   *(long *)(cur_mission + 0xcd48)) / 100000.0)) {
    local_68 = 0;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_48 = 0x3f800000;
    local_44 = 0;
    local_6c = 0;
    local_58 = CONCAT44(*(float *)(this + 0x48) + *(float *)(this + 0x58),
                        *(float *)(this + 0x44) + *(float *)(this + 0x54));
    local_50 = (ulong)(uint)(*(float *)(this + 0x4c) + *(float *)(this + 0x5c));
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,iVar7,(rglSound_properties *)&local_68,&local_6c);
  }
  if ((iVar3 != -1) &&
     (1.0 < (float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd40)] -
                   *(long *)(cur_mission + 0xcd48)) / 100000.0)) {
    local_68 = 0;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_48 = 0x3f800000;
    local_44 = 0;
    local_6c = 0;
    local_58 = CONCAT44(*(float *)(this + 0x48) + *(float *)(this + 0x58),
                        *(float *)(this + 0x44) + *(float *)(this + 0x54));
    local_50 = (ulong)(uint)(*(float *)(this + 0x4c) + *(float *)(this + 0x5c));
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,iVar3,(rglSound_properties *)&local_68,&local_6c);
  }
  *(undefined4 *)(this + 0x864) = 0;
  iVar7 = 0;
  do {
    iVar3 = get_weapon_item(this,iVar7);
    if (-1 < iVar3) {
      uVar9 = *(ulong *)((long)iVar3 * 0xd28 + item_kinds + 0xcb0);
      uVar4 = (uint)uVar9 & 0xff;
      if (uVar4 == 8) {
        *(undefined4 *)(this + 0x864) = 0x10;
      }
      else if (uVar4 - 9 < 2) {
        *(undefined4 *)(this + 0x864) = 0x20;
      }
      else if (uVar4 == 3) {
        if ((uVar9 & 0x200000) == 0) {
LAB_0109821c:
          if (uVar4 - 2 < 3) {
            *(uint *)(this + 0x864) = *(uint *)(this + 0x864) | 2;
          }
        }
        else {
          *(undefined4 *)(this + 0x864) = 4;
        }
      }
      else if (uVar4 == 7) {
        *(uint *)(this + 0x864) = *(uint *)(this + 0x864) | 0x1000;
      }
      else {
        if (uVar4 != 4) goto LAB_0109821c;
        *(uint *)(this + 0x864) = *(uint *)(this + 0x864) | 8;
      }
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 2) {
      lVar5 = *(long *)(in_FS_OFFSET + 0x28);
      *(undefined4 *)(this + 0x909c) = 0;
      *(undefined4 *)(this + 0x90a0) = 0;
      if (local_40 != lVar5) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


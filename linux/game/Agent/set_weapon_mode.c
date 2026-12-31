// Agent::set_weapon_mode(int, float, bool, bool)  Linux 0x10b2980

/* Agent::set_weapon_mode(int, float, bool, bool) */

void __thiscall
Agent::set_weapon_mode(Agent *this,int param_1,float param_2,bool param_3,bool param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  Agent *this_00;
  long in_FS_OFFSET;
  float fVar11;
  int local_7c;
  int local_74;
  float local_70;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(int *)(this + 0x924c) != param_1) || (*(int *)(this + 0xa00) < 0)) || (param_4)) {
    iVar10 = *(int *)(this + 0x988);
    local_5c = -1;
    local_58 = -1;
    iVar5 = iVar10;
    if (iVar10 < 0) {
      iVar5 = FUN_0107d3a0(this);
    }
    uVar2 = basic_game._32304_4_;
    lVar9 = cur_mission;
    uVar4 = *(uint *)(this + 0x984);
    if (basic_game._32304_4_ == 0) {
      lVar6 = 7;
      if (uVar4 < 8) {
        lVar6 = (long)(int)uVar4;
      }
    }
    else {
      lVar6 = 0xfa;
      if (uVar4 < 0xfb) {
        lVar6 = (long)(int)uVar4;
      }
    }
    local_7c = 0;
    iVar5 = *(int *)((long)iVar5 * 0x10c0 + *(long *)(cur_mission + 0x10 + (lVar6 + 0x537) * 0x20) +
                    0xc);
    if (module_ini_options._388_4_ == 0) {
      if (iVar10 < 0) {
        iVar10 = FUN_0107d3a0(this);
      }
      if (uVar2 == 0) {
        if (7 < uVar4) {
          uVar4 = 7;
        }
      }
      else if (0xfa < uVar4) {
        uVar4 = 0xfa;
      }
      local_7c = *(int *)((long)iVar10 * 0x10c0 +
                          *(long *)(lVar9 + 0x10 + ((long)(int)uVar4 + 0x537) * 0x20) + 0x58);
    }
    this_00 = this + 0x9bc;
    local_74 = 0;
    local_70 = -1.0;
    iVar10 = 3;
    do {
      if (-1 < *(int *)this_00) {
        lVar9 = (long)*(int *)this_00 * 0xd28 + item_kinds;
        if ((((*(int *)(lVar9 + 0xcfc) >> 8 & 3U) != 2) &&
            (iVar3 = Item::strike_damage((Item *)this_00,0), 1 < iVar3)) ||
           (((*(int *)(lVar9 + 0xcf8) >> 8 & 3U) != 2 &&
            (iVar3 = Item::strike_damage((Item *)this_00,1), 1 < iVar3)))) {
          if (iVar5 != 2) goto LAB_010b2cc0;
          goto LAB_010b2af8;
        }
LAB_010b2cc0:
        if (local_7c == 0) {
          uVar7 = *(ulong *)(lVar9 + 0xcb0);
          uVar4 = (uint)uVar7 & 0xff;
LAB_010b2cd2:
          if (-1 < *(int *)(this + 0x120)) {
            if ((uVar7 & 0x10000000) != 0) goto joined_r0x010b2d11;
          }
          if (param_1 == 1) {
            if ((uVar4 - 2 < 3) && ((uVar7 & 0x400000) != 0)) {
LAB_010b2e2c:
              fVar11 = (float)get_weapon_quality((Item *)this,param_2,SUB81(this_00,0),param_3);
              if (fVar11 <= local_70) {
LAB_010b2af8:
                uVar4 = (uint)*(byte *)(lVar9 + 0xcb0);
              }
              else {
                uVar4 = (uint)*(byte *)(lVar9 + 0xcb0);
                local_70 = fVar11;
                local_5c = iVar10;
              }
            }
            else if (((uint)uVar7 & 0x20400000) == 0x20400000) {
              local_48._0_4_ = (int)*(undefined8 *)this_00;
              local_48._4_4_ = (uint)((ulong)*(undefined8 *)this_00 >> 0x20);
              local_48 = CONCAT44(local_48._4_4_,(int)local_48 + 1);
              if ((uVar4 != 10) ||
                 (get_ammo_info(this,iVar10,&local_54,&local_50,&local_4c), 0 < local_54)) {
                fVar11 = (float)get_weapon_quality((Item *)this,param_2,SUB81(&local_48,0),param_3);
                if (local_70 < fVar11) {
                  local_74 = 1;
                  local_70 = fVar11;
                  local_5c = iVar10;
                }
              }
              goto LAB_010b2af8;
            }
          }
          else if (param_1 == 2) {
            if ((uVar4 - 8 < 3) || (uVar4 - 0x10 < 2)) {
              get_ammo_info(this,iVar10,&local_50,&local_4c,(int *)&local_48);
              if (local_50 < 1) {
LAB_010b3000:
                uVar4 = (uint)*(undefined8 *)(lVar9 + 0xcb0);
              }
              else {
                uVar4 = (uint)*(ulong *)(lVar9 + 0xcb0);
                if ((*(ulong *)(lVar9 + 0xcb0) & 0x100000) == 0) {
LAB_010b2fbf:
                  fVar11 = (float)get_weapon_quality((Item *)this,param_2,SUB81(this_00,0),param_3);
                  if (fVar11 <= local_70) goto LAB_010b3000;
                  uVar4 = (uint)*(undefined8 *)(lVar9 + 0xcb0);
                  local_70 = fVar11;
                  local_5c = iVar10;
                }
                else if (*(int *)(this + 0x120) == -1) goto LAB_010b2fbf;
              }
              uVar4 = uVar4 & 0xff;
            }
          }
          else if (param_1 == 3) {
            if (uVar4 == 4) goto LAB_010b2e2c;
          }
        }
        else {
          uVar7 = *(ulong *)(lVar9 + 0xcb0);
          uVar4 = (uint)uVar7 & 0xff;
          if ((2 < uVar4 - 8) && (1 < uVar4 - 0x10)) goto LAB_010b2cd2;
        }
joined_r0x010b2d11:
        if ((uVar4 == 7) && (1 < *(ushort *)(this_00 + 4))) {
          local_58 = iVar10;
        }
      }
      iVar10 = iVar10 + -1;
      this_00 = this_00 + -8;
    } while (iVar10 != -1);
    if (local_5c == -1) {
      if ((param_1 == 1) && (iVar10 = *(int *)(this + 0xa00), iVar10 != -1)) {
        if ((rgl_HLSL_mode != 0) &&
           (((-1 < iVar10 && (lVar9 = *(long *)(this + (long)(iVar10 + 9) * 8 + 0x870), lVar9 != 0))
            && (iVar10 = *(int *)(lVar9 + 0xc0), 0 < iVar10)))) {
          puVar8 = (undefined8 *)(lVar9 + 0x48);
          do {
            lVar6 = *(long *)*puVar8;
            *(undefined1 *)(lVar6 + 0x174) = 0;
            *(undefined4 *)(lVar6 + 0x164) = 0xffffffff;
            if ((*(uint *)(*(long *)(lVar6 + 0x150) + 0xb0) & 0x700) == 0x700) {
              *(undefined1 *)(lVar6 + 0x3c9) = 0;
            }
            puVar8 = puVar8 + 3;
          } while (puVar8 != (undefined8 *)(lVar9 + 0x60 + (ulong)(iVar10 - 1) * 0x18));
        }
        local_48 = CONCAT44(local_48._4_4_,0xffffffff);
        local_4c = 0;
        set_wielded_item(this,&local_4c,(int *)&local_48);
      }
    }
    else {
      iVar10 = *(int *)(this + 0xa00);
      if (((local_5c != iVar10) && (rgl_HLSL_mode != 0)) &&
         ((-1 < iVar10 &&
          ((lVar9 = *(long *)(this + (long)(iVar10 + 9) * 8 + 0x870), lVar9 != 0 &&
           (0 < *(int *)(lVar9 + 0xc0))))))) {
        puVar8 = (undefined8 *)(lVar9 + 0x48);
        puVar1 = (undefined8 *)(lVar9 + 0x60 + (ulong)(*(int *)(lVar9 + 0xc0) - 1) * 0x18);
        do {
          while( true ) {
            lVar9 = *(long *)*puVar8;
            *(undefined1 *)(lVar9 + 0x174) = 0;
            *(undefined4 *)(lVar9 + 0x164) = 0xffffffff;
            if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            puVar8 = puVar8 + 3;
            *(undefined1 *)(lVar9 + 0x3c9) = 0;
            if (puVar8 == puVar1) goto LAB_010b2bd0;
          }
          puVar8 = puVar8 + 3;
        } while (puVar8 != puVar1);
      }
LAB_010b2bd0:
      local_48 = (ulong)local_48._4_4_ << 0x20;
      set_wielded_item(this,(int *)&local_48,&local_5c);
      if (*(int *)(this + (long)local_5c * 4 + 0xa14) == local_74) {
        DAT_044df10c = DAT_044df10c & 0xfffff7ff;
      }
      else {
        DAT_044df10c = DAT_044df10c | 0x800;
      }
    }
    if (local_58 != -1) {
      local_48 = CONCAT44(local_48._4_4_,1);
      set_wielded_item(this,(int *)&local_48,&local_58);
    }
    *(uint *)(this + 0x8c04) = *(uint *)(this + 0x8c04) | 0x20000;
    *(int *)(this + 0x924c) = param_1;
    *(undefined4 *)(this + 0x8bd0) = 0;
    update_weapons(this);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


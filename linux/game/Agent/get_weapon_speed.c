// Agent::get_weapon_speed(int, bool) const  Linux 0x108b370

/* Agent::get_weapon_speed(int, bool) const */

float __thiscall Agent::get_weapon_speed(Agent *this,int param_1,bool param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  float fVar6;
  float extraout_XMM1_Da;
  float fVar7;
  float fVar8;
  undefined4 local_cc;
  ulong local_c8 [2];
  long local_b8 [17];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2) {
    iVar2 = *(int *)(this + (long)param_1 * 4 + 0xa00);
    if (((-1 < iVar2) && (-1 < *(int *)(this + (long)iVar2 * 8 + 0x9a4))) &&
       ((param_1 == 0 || (*(int *)(this + 0xa10) == 0)))) {
      local_c8[0] = *(ulong *)(this + (long)iVar2 * 8 + 0x9a4);
      goto LAB_0108b3d2;
    }
  }
  else {
    local_c8[0] = get_weapon_item(this,param_1);
LAB_0108b3d2:
    if (-1 < (int)local_c8[0]) {
      lVar4 = (long)(int)local_c8[0] * 0xd28 + item_kinds;
      iVar2 = Item::speed_rating((Item *)local_c8);
      bVar1 = *(byte *)(lVar4 + 0xcb0);
      fVar6 = (float)iVar2 * 0.01;
      if (bVar1 < 0x12) {
        if ((0x3071cUL >> ((ulong)bVar1 & 0x3f) & 1) != 0) {
          uVar3 = get_weapon_item(this,1);
          lVar5 = (long)(int)local_c8[0];
          iVar2 = FUN_0107cf00(local_c8[0] & 0xffffffff,~uVar3 >> 0x1f);
          if (*(char *)(lVar5 * 0xd28 + item_kinds + 0xcb0) == '\b') {
            fVar7 = 0.89;
            fVar8 = 0.11;
          }
          else {
            fVar7 = 0.93;
            fVar8 = 0.07;
          }
          bVar1 = *(byte *)(lVar4 + 0xcb0);
          fVar6 = fVar6 * (extraout_XMM1_Da *
                           (float)(int)*(float *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                                  *(long *)(cur_game + 0x141a8) + 0x2b8 +
                                                 (long)iVar2 * 4) * fVar8 + fVar7);
        }
        if (bVar1 - 3 < 2) goto LAB_0108b698;
        if (bVar1 == 7) {
          local_b8[0] = (long)*(int *)(this + 0x2d0);
          local_b8[1] = 0x1a;
          uVar3 = *(uint *)(local_b8[0] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ac);
          basic_game._2048_8_ = 0;
          if (*(int *)(cur_game + 0x194f4) != 0) {
            rglString::same_as((rglString *)(script_manager + 0x2378),
                               (rglString *)(cur_game + 0x194f8));
          }
          local_cc = 2;
          if (-1 < DAT_040f3e1c) {
            Statement_block::run_aux
                      (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                       (longlong *)&local_cc,(int)local_b8);
          }
          iVar2 = (uVar3 >> 8 & 0xf) + basic_game._2048_4_;
          if (iVar2 < 0) {
            fVar7 = 1.0;
          }
          else {
            if ((int)skills._12940_4_ < iVar2) {
              iVar2 = skills._12940_4_;
            }
            fVar7 = (float)iVar2 * 0.03 + 1.0;
          }
          fVar6 = fVar6 * fVar7;
        }
      }
      else if (bVar1 - 3 < 2) {
LAB_0108b698:
        iVar2 = get_weapon_item(this,1);
        if (((-1 < iVar2) || (-1 < *(int *)(this + 0x120))) &&
           (fVar6 = fVar6 - 0.15, (*(byte *)(lVar4 + 0xcb2) & 0x20) != 0)) {
          fVar6 = fVar6 - 0.05;
        }
      }
      if (basic_game._32304_4_ == 0) {
        if (*(byte *)(lVar4 + 0xcb0) - 2 < 3) {
          if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
            if (2 < (int)rgl_config._80_4_) {
              fVar6 = fVar6 * ((float)(int)rgl_config._80_4_ * 0.03 + 0.94);
            }
          }
          else {
            fVar6 = fVar6 * ((float)(int)rgl_config._80_4_ * 0.03 + 0.94);
          }
        }
      }
      else {
        fVar6 = fVar6 * ((float)DAT_044de7dc * 0.03 + 0.94);
      }
      goto LAB_0108b498;
    }
  }
  fVar6 = 1.0;
LAB_0108b498:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar6;
}


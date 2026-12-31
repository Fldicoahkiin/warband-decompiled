// Agent::get_defend_movement_flag(int const&) const  Linux 0x109e570

/* Agent::get_defend_movement_flag(int const&) const */

undefined8 __thiscall Agent::get_defend_movement_flag(Agent *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  uint local_18;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*param_1 == 0) {
    if ((basic_game._32304_4_ == 0) || (DAT_044de7d4 == 0)) {
      uVar2 = get_attacker_agent(this);
      if (uVar2 != 0xffffffff) {
        lVar4 = (ulong)(uVar2 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar2 >> 4) * 8);
        local_18 = 0;
        local_14 = 0;
        if ((-1 < *(int *)(lVar4 + 0x828)) &&
           (get_attack_action_info((int *)(lVar4 + 0x828),(int *)&local_18,&local_14), local_18 < 2)
           ) {
          if (local_14 == 2) goto LAB_0109e619;
          if (local_14 == 1) goto LAB_0109e69d;
          if (local_14 == 3) goto LAB_0109e5e0;
        }
      }
    }
    else {
LAB_0109e5a2:
      fVar5 = DAT_0449eea4 * (float)rgl_config._156_4_;
      if (rgl_config._28_4_ != 0) {
        fVar5 = -fVar5;
      }
      if (fVar5 < DAT_0449eea0) {
        if (-fVar5 < DAT_0449eea0) {
LAB_0109e619:
          uVar3 = 0x2000;
          goto LAB_0109e680;
        }
LAB_0109e5e0:
        uVar3 = 0x8000;
        goto LAB_0109e680;
      }
      if (DAT_0449eea0 < -fVar5) {
LAB_0109e69d:
        uVar3 = 0x4000;
        goto LAB_0109e680;
      }
    }
  }
  else {
    if (*param_1 < 2) goto LAB_0109e5a2;
    iVar1 = *(int *)(cur_mission + 0x59d60);
    if (iVar1 == 0) goto LAB_0109e5e0;
    if (iVar1 != 1) {
      if (iVar1 == 2) goto LAB_0109e69d;
      if (iVar1 == 3) goto LAB_0109e619;
    }
  }
  uVar3 = 0x10000;
LAB_0109e680:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


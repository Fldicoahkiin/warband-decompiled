// Agent::get_attack_dir(int) const  Linux 0x10880e0

/* Agent::get_attack_dir(int) const */

ulong __thiscall Agent::get_attack_dir(Agent *this,int param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long in_FS_OFFSET;
  float fVar13;
  undefined8 local_68 [2];
  undefined8 local_58;
  int local_50;
  int local_4c;
  long local_40;
  
  uVar12 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_68[0] = get_weapon_item(this,param_1);
  if ((int)local_68[0] != -1) {
    uVar12 = (uint)*(undefined8 *)((long)(int)local_68[0] * 0xd28 + item_kinds + 0xcb8) & 0xff000;
  }
  if (*(int *)(this + 0x120) < 0) {
    if (module_ini_options._652_4_ == 0) {
      uVar6 = vc_rand_seed * 0x343fd + 0x269ec3;
      uVar10 = uVar6 >> 0x10 & 3;
      vc_rand_seed = uVar6 * 0x343fd + 0x269ec3;
      uVar6 = vc_rand_seed >> 0x10 & 3;
    }
    else {
      iVar8 = Item::strike_damage((Item *)local_68,0);
      if ((0 < iVar8) && (iVar8 = (int)((float)iVar8 * 0.75), iVar8 < 1)) {
        iVar8 = 1;
      }
      iVar2 = Item::strike_damage((Item *)local_68,1);
      local_58 = 0;
      local_50 = 0;
      local_4c = 0;
      cVar1 = check_attack_dir_validity(this,param_1,0);
      iVar9 = 0;
      if (cVar1 != '\0') {
        local_58 = CONCAT44(local_58._4_4_,iVar2);
        iVar9 = iVar2;
      }
      cVar1 = check_attack_dir_validity(this,param_1,1);
      iVar11 = 0;
      if (cVar1 != '\0') {
        local_58 = CONCAT44(iVar8,(undefined4)local_58);
        iVar11 = iVar8;
      }
      cVar1 = check_attack_dir_validity(this,param_1,2);
      iVar5 = 0;
      if (cVar1 != '\0') {
        iVar5 = iVar8;
        local_50 = iVar8;
      }
      cVar1 = check_attack_dir_validity(this,param_1,3);
      iVar7 = 0;
      if (cVar1 != '\0') {
        if (((int)local_68[0] < 0) ||
           ((*(byte *)((long)(int)local_68[0] * 0xd28 + item_kinds + 0xcb6) & 0x20) == 0)) {
          local_4c = iVar8;
          iVar7 = iVar8;
        }
        else {
          local_4c = iVar2;
          iVar7 = iVar2;
        }
      }
      iVar7 = iVar7 + iVar5 + iVar11 + iVar9;
      if (iVar7 < 2) {
        iVar2 = 0;
        iVar8 = 0;
      }
      else {
        uVar10 = vc_rand_seed * 0x343fd + 0x269ec3;
        iVar2 = (int)((long)(ulong)(uVar10 >> 0x10 & 0x7fff) % (long)iVar7);
        vc_rand_seed = uVar10 * 0x343fd + 0x269ec3;
        iVar8 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar7);
      }
      lVar4 = 0;
      for (uVar10 = iVar2 - iVar9; -1 < (int)uVar10;
          uVar10 = uVar10 - *(int *)((long)local_68 + lVar4 * 4 + 0x10)) {
        lVar4 = lVar4 + 1;
        if (lVar4 == 4) goto LAB_01088420;
      }
      uVar10 = (uint)lVar4;
LAB_01088420:
      lVar4 = 0;
      for (uVar6 = iVar8 - iVar9; -1 < (int)uVar6;
          uVar6 = uVar6 - *(int *)((long)local_68 + lVar4 * 4 + 0x10)) {
        lVar4 = lVar4 + 1;
        if (lVar4 == 4) goto LAB_010881f1;
      }
      uVar6 = (uint)lVar4;
    }
LAB_010881f1:
    if (uVar10 == uVar6) {
      uVar6 = 3 - uVar10;
    }
  }
  else {
    local_58 = *(undefined8 *)(this + 0x9478);
    uVar6 = 0;
    fVar13 = (float)get_move_look_angle_dif((rglVec2 *)(this + 0x14),(rglVec2 *)&local_58);
    uVar10 = (0.0 <= fVar13) + 1;
  }
  if ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) &&
     ((iVar8 = get_immediate_enemy(this), rgl_config._120_4_ != 0 || (iVar8 != -1)))) {
    uVar10 = player_attack_dir(this,iVar8);
  }
  uVar3 = 0;
  if (uVar12 == 0) {
    cVar1 = check_attack_dir_validity(this,param_1,uVar10);
    uVar3 = (ulong)uVar10;
    if (cVar1 == '\0') {
      iVar8 = 10;
      do {
        cVar1 = check_attack_dir_validity(this,param_1,uVar6);
        if (cVar1 != '\0') {
          uVar3 = (ulong)uVar6;
          goto LAB_0108818d;
        }
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        uVar6 = vc_rand_seed >> 0x10 & 3;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      uVar3 = 0;
      do {
        cVar1 = check_attack_dir_validity(this,param_1,(int)uVar3);
        if (cVar1 != '\0') {
          uVar3 = uVar3 & 0xffffffff;
          goto LAB_0108818d;
        }
        uVar12 = (int)uVar3 + 1;
        uVar3 = (ulong)uVar12;
      } while (uVar12 != 4);
      uVar3 = (ulong)uVar10;
    }
  }
LAB_0108818d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


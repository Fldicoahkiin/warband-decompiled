// Agent::check_attack_defense_direction()  Linux 0x108dd70

/* Agent::check_attack_defense_direction() */

void __thiscall Agent::check_attack_defense_direction(Agent *this)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  Agent *pAVar4;
  long in_FS_OFFSET;
  float fVar5;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = *(uint *)(this + 0x9494);
  if ((uVar3 & 0x1e000) == 0) {
LAB_0108de88:
    bVar2 = true;
    if ((*(uint *)(this + 38000) & 0x1e000) == 0) goto LAB_0108ddf2;
  }
  else {
    uVar1 = *(uint *)(this + 38000);
    if ((uVar1 & 0x1e000) == 0) {
      pAVar4 = this;
      local_24 = uVar3 & 0x1e000;
      get_defend_action(this,(int *)&local_24,(int *)(this + 0x90c4),(int *)(this + 0x90c8));
      *(undefined8 *)(pAVar4 + 0x278) = (&rgl_cur_msec)[*(int *)(pAVar4 + 0x270)];
      uVar3 = *(uint *)(pAVar4 + 0x9494);
LAB_0108dde7:
      if ((uVar3 & 0x1e000) == 0) goto LAB_0108de88;
    }
    else {
      if (module_ini_options._480_4_ != 0) {
        fVar5 = 0.15;
        if (1 < basic_game._32304_4_ - 2) {
          fVar5 = 0.1;
        }
        if ((float)((&rgl_cur_msec)[*(int *)(this + 0x270)] - *(long *)(this + 0x278)) / 100000.0 <
            fVar5) goto LAB_0108df65;
        bVar2 = false;
        if ((((uVar3 ^ uVar1) & 0x1e000) != 0) && (basic_game._32304_4_ == 1)) {
          uVar3 = uVar3 & 0xfffe1fff | uVar1 & 0x1e000;
          *(uint *)(this + 0x9494) = uVar3;
          goto LAB_0108dde7;
        }
        goto LAB_0108ddf4;
      }
      if ((float)((&rgl_cur_msec)[*(int *)(this + 0x270)] - *(long *)(this + 0x278)) / 100000.0 <
          0.1) {
LAB_0108df65:
        local_24 = uVar3 & 0x1e000;
        get_defend_action(this,(int *)&local_24,(int *)(this + 0x90c4),(int *)(this + 0x90c8));
        uVar3 = *(uint *)(this + 0x9494);
        goto LAB_0108dde7;
      }
    }
LAB_0108ddf2:
    bVar2 = false;
  }
LAB_0108ddf4:
  if ((uVar3 & 0x1e00) == 0) goto LAB_0108de5c;
  if ((*(uint *)(this + 38000) & 0x1e00) != 0) {
    if ((!bVar2) &&
       (0.13 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x280)] - *(long *)(this + 0x288)) /
                100000.0)) goto LAB_0108de5c;
    if ((uVar3 & 0x1000) == 0) {
      if ((uVar3 & 0x800) == 0) {
        bVar2 = false;
        if ((uVar3 & 0x200) == 0) goto LAB_0108e080;
        *(undefined4 *)(this + 0x90d4) = 2;
      }
      else {
        *(undefined4 *)(this + 0x90d4) = 3;
      }
    }
    else {
      *(undefined4 *)(this + 0x90d4) = 0;
    }
    local_24 = 0;
    get_attack_action(this,(int *)&local_24,(int *)(this + 0x90d4),(int *)(this + 0x90cc),
                      (int *)(this + 0x90d0));
    goto LAB_0108de5c;
  }
  if ((uVar3 & 0x1000) == 0) {
    if ((uVar3 & 0x800) != 0) {
      *(undefined4 *)(this + 0x90d4) = 3;
      goto LAB_0108de1c;
    }
    bVar2 = true;
    if ((uVar3 & 0x200) != 0) {
      *(undefined4 *)(this + 0x90d4) = 2;
      goto LAB_0108de1c;
    }
LAB_0108e080:
    *(uint *)(this + 0x90d4) = uVar3 >> 10 & 1;
    local_24 = 0;
    get_attack_action(this,(int *)&local_24,(int *)(this + 0x90d4),(int *)(this + 0x90cc),
                      (int *)(this + 0x90d0));
    if (!bVar2) goto LAB_0108de5c;
  }
  else {
    *(undefined4 *)(this + 0x90d4) = 0;
LAB_0108de1c:
    local_24 = 0;
    get_attack_action(this,(int *)&local_24,(int *)(this + 0x90d4),(int *)(this + 0x90cc),
                      (int *)(this + 0x90d0));
  }
  *(undefined8 *)(this + 0x288) = (&rgl_cur_msec)[*(int *)(this + 0x280)];
LAB_0108de5c:
  *(undefined4 *)(this + 38000) = *(undefined4 *)(this + 0x9494);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


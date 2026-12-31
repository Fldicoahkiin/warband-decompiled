// Agent::start_parry_action(int)  Linux 0x109e6d0

/* Agent::start_parry_action(int) */

void __thiscall Agent::start_parry_action(Agent *this,int param_1)

{
  long in_FS_OFFSET;
  float fVar1;
  int local_30;
  int local_2c [3];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x828) < 0) {
switchD_0109e701_caseD_c8:
  }
  else {
    switch(*(int *)(this + 0x828)) {
    default:
      goto switchD_0109e701_caseD_c8;
    case 0xc9:
    case 0xce:
    case 0xd3:
    case 0xd8:
    case 0xdd:
    case 0xe2:
    case 0xe7:
    case 0xec:
    case 0xf1:
    case 0xf6:
    case 0xfb:
    case 0x100:
    case 0x105:
    case 0x10a:
    case 0x10f:
    case 0x114:
    case 0x119:
    case 0x11e:
    case 0x123:
    case 0x128:
    case 0x12d:
    case 0x132:
    case 0x1df:
    case 0x1e5:
    case 0x1ea:
      if (basic_game._32304_4_ == 1) {
        fVar1 = 0.3;
      }
      else {
        fVar1 = 0.4;
      }
      if ((fVar1 < *(float *)(this + 0x844)) || (*(int *)(this + 0x1dc) != 0)) goto LAB_0109e7d3;
    }
  }
  if ((*(int *)(this + 0x2a8) == 1) ||
     (((*(uint *)(this + 0x9494) & 0x20000) != 0 &&
      ((basic_game._32304_4_ == 0 || (DAT_044de7d4 == 0)))))) {
    local_2c[2] = 0;
    local_2c[2] = get_defend_movement_flag(this,local_2c + 2);
    local_2c[2] = local_2c[2] & 0x3e000;
    get_defend_action(this,local_2c + 2,&local_30,local_2c);
  }
  else {
    local_30 = *(int *)(this + 0x90c4);
    local_2c[0] = *(int *)(this + 0x90c8);
  }
  if (((param_1 != local_30) && (local_30 != -1)) && ((*(uint *)(this + 0x83c) & 0xfff) < 0x10)) {
    *(int *)(this + 0x90bc) = local_30;
    *(undefined4 *)(this + 0x90a0) = 1;
    *(undefined4 *)(this + 0x90a4) = 0;
    *(undefined4 *)(this + 0x909c) = 0;
    *(int *)(this + 0x90c0) = local_2c[0];
    local_2c[2] = 0xfffffff1;
    local_2c[1] = 1;
    set_action_channel(this,local_2c + 1,local_2c + 2);
    local_2c[2] = 1;
    set_action_channel(this,local_2c + 2,(int *)(this + 0x90bc));
  }
LAB_0109e7d3:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


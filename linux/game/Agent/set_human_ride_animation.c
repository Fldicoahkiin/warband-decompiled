// Agent::set_human_ride_animation()  Linux 0x1098690

/* Agent::set_human_ride_animation() */

void __thiscall Agent::set_human_ride_animation(Agent *this)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_38 [2];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(uint *)(this + 0x120);
  if (-1 < (int)uVar2) {
    lVar3 = (ulong)(uVar2 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar2 >> 4) * 8);
    switch(*(undefined4 *)(lVar3 + 0x7f8)) {
    case 0x22a:
      local_38[1] = 0x7e;
      break;
    case 0x22b:
      local_38[1] = 0x81;
      break;
    case 0x22c:
      local_38[1] = 0x82;
      break;
    case 0x22d:
      local_38[1] = 0x83;
      break;
    default:
      local_38[1] = 0x7d;
      break;
    case 0x22f:
      local_38[1] = 0x86;
      break;
    case 0x230:
      local_38[1] = 0x88;
      break;
    case 0x231:
      local_38[1] = 0x89;
      break;
    case 0x232:
      local_38[1] = 0x8a;
      break;
    case 0x233:
      local_38[1] = 0x8b;
    }
    piVar1 = local_38 + 1;
    local_38[0] = 0;
    set_action_channel(this,local_38,piVar1);
    if (((-1 < *(int *)(this + 0xa00)) &&
        (-1 < *(int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4))) &&
       ((*(byte *)((long)*(int *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a4) * 0xd28 +
                   item_kinds + 0xcb3) & 0x80) != 0)) {
      if ((*(int *)(this + 0x368) == 0) || (*(float *)(lVar3 + 0x2f8) <= 6.5)) {
        if (*(int *)((ulong)(*(uint *)(this + 0x120) & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) +
                              (ulong)(*(uint *)(this + 0x120) >> 4) * 8) + 0x7f8) == 0x229) {
          local_38[1] = 0x8e;
        }
        else {
          local_38[1] = 0x7f;
        }
        local_38[0] = 1;
        set_action_channel(this,local_38,piVar1);
        *(undefined4 *)(this + 0x368) = 0;
      }
      else {
        if (((*(int *)(this + 0xa04) < 0) ||
            (*(int *)(this + (long)*(int *)(this + 0xa04) * 8 + 0x9a4) < 0)) ||
           (*(int *)(this + 0xa10) != 0)) {
          local_38[1] = 0x85;
        }
        else {
          local_38[1] = 0x84;
        }
        local_38[0] = 1;
        set_action_channel(this,local_38,piVar1);
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


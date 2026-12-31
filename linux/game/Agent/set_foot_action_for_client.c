// Agent::set_foot_action_for_client()  Linux 0x1099890

/* Agent::set_foot_action_for_client() */

void __thiscall Agent::set_foot_action_for_client(Agent *this)

{
  float fVar1;
  float fVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_28;
  ulong local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x2c) == 0) {
    if (*(int *)(this + 0x120) == -1) {
      if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
        set_human_walk_animation(this,(rglVec2 *)(this + 0x2f4),(float *)(this + 0x9434));
      }
      else {
        fVar3 = *(float *)(this + 0x9130);
        fVar1 = *(float *)(this + 0x9134);
        fVar2 = *(float *)(this + 0x9138);
        fVar4 = *(float *)(this + 0xac) * fVar1 + *(float *)(this + 0xa8) * fVar3 +
                *(float *)(this + 0xb0) * fVar2;
        fVar5 = *(float *)(this + 0x9c) * fVar1 + *(float *)(this + 0x98) * fVar3 +
                *(float *)(this + 0xa0) * fVar2;
        fVar3 = fVar3 * *(float *)(this + 0x88) + fVar1 * *(float *)(this + 0x8c) +
                *(float *)(this + 0x90) * fVar2;
        local_28 = CONCAT44(fVar5,fVar3);
        local_20 = (ulong)(uint)fVar4;
        if (fVar3 + fVar5 + fVar4 < 1000.0) {
          set_human_walk_animation(this,(rglVec2 *)&local_28,(float *)(this + 0x9434));
        }
      }
    }
    else {
      set_human_ride_animation(this);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


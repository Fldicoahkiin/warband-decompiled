// FUN_00e9e7f0  Linux 0xe9e7f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e9e7f0(int *param_1)

{
  float fVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  Agent *this;
  
  this = (Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) +
                           (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8));
  Agent::set_currently_being_used_item_id(this,param_1);
  lVar2 = mob_kinds;
  fVar1 = *(float *)(this + 0x91fc);
  uVar4 = Agent::get_currently_being_used_item_id(this);
  lVar3 = mob_kinds;
  if (0.0 < (float)((*(ulong *)(lVar2 + 0x98 +
                               (long)*(int *)((ulong)(uVar4 & 0xf) * 0x2b8 +
                                              *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                                       (ulong)(uVar4 >> 4) * 8) + 0x1b8) * 0x118) &
                    0xff0000000) >> 0x1c) / fVar1) {
    fVar1 = *(float *)(this + 0x91fc);
    uVar4 = Agent::get_currently_being_used_item_id(this);
    _DAT_040f30f8 = 0;
    _DAT_040f3118 =
         (&rgl_cur_msec)[DAT_040f3110] -
         (long)(int)(-((float)((*(ulong *)(lVar3 + 0x98 +
                                          (long)*(int *)((ulong)(uVar4 & 0xf) * 0x2b8 +
                                                         *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                                                  (ulong)(uVar4 >> 4) * 8) + 0x1b8)
                                          * 0x118) & 0xff0000000) >> 0x1c) / fVar1) * 100000.0);
  }
  *(undefined1 *)(cur_game + 0x768) = 0;
  return;
}


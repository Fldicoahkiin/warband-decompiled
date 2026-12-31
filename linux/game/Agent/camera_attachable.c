// Agent::camera_attachable()  Linux 0x109e4d0

/* Agent::camera_attachable() */

undefined8 __thiscall Agent::camera_attachable(Agent *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((((*(int *)(this + 0x2c) == 0) && (*(long *)(this + 0xa38) != 0)) &&
      (uVar1 = 1, basic_game._32304_4_ != 0)) && (*(int *)(this + 0x34) != 1)) {
    uVar1 = CONCAT71((int7)((ulong)((&rgl_cur_msec)[*(int *)(this + 0x9340)] -
                                   *(long *)(this + 0x9348)) >> 8),
                     (float)((&rgl_cur_msec)[*(int *)(this + 0x9340)] - *(long *)(this + 0x9348)) /
                     100000.0 < DAT_044de7c4);
  }
  return uVar1;
}


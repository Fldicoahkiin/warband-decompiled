// Agent::move_speed() const  Linux 0x1084760

/* Agent::move_speed() const */

undefined8 __thiscall Agent::move_speed(Agent *this)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  
  if (*(int *)(this + 0x2c) == 1) {
    return 0x3f800000;
  }
  fVar3 = 1.0 - (*(float *)(this + 0xa30) * 0.08) /
                (float)(*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                 *(long *)(cur_game + 0x141a8) + 0x290) + 10);
  uVar1 = 0;
  if (0.0 <= fVar3) {
    auVar2._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar2._0_4_ = fVar3;
    uVar1 = auVar2._0_8_;
  }
  return uVar1;
}


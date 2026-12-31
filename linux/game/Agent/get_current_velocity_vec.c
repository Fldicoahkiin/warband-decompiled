// Agent::get_current_velocity_vec() const  Linux 0x10812f0

/* Agent::get_current_velocity_vec() const */

undefined1  [16] __thiscall Agent::get_current_velocity_vec(Agent *this)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  float fVar6;
  undefined1 auVar7 [16];
  
  uVar2 = *(uint *)(this + 0x120);
  if ((int)uVar2 < 0) {
    fVar6 = *(float *)(this + 0x2f4);
    fVar1 = *(float *)(this + 0x2f8);
  }
  else {
    lVar3 = (ulong)(uVar2 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar2 >> 4) * 8);
    fVar6 = *(float *)(lVar3 + 0x2f4);
    fVar1 = *(float *)(lVar3 + 0x2f8);
  }
  if (*(long *)(this + 0xa38) == 0) {
    uVar4 = CONCAT44(fVar1,fVar6);
    uVar5 = 0;
  }
  else {
    uVar4 = CONCAT44(*(float *)(this + 0x8c) * fVar6 + *(float *)(this + 0x9c) * fVar1 +
                     *(float *)(this + 0xac) * 0.0,
                     *(float *)(this + 0xa8) * 0.0 +
                     fVar1 * *(float *)(this + 0x98) + fVar6 * *(float *)(this + 0x88));
    uVar5 = (ulong)(uint)(*(float *)(this + 0xb0) * 0.0 +
                         *(float *)(this + 0x90) * fVar6 + *(float *)(this + 0xa0) * fVar1);
  }
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = uVar4;
  return auVar7;
}


// Agent::match_move_dir_with_look_dir(float)  Linux 0x1083230

/* Agent::match_move_dir_with_look_dir(float) */

void __thiscall Agent::match_move_dir_with_look_dir(Agent *this,float param_1)

{
  long lVar1;
  long lVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_38;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  fVar6 = 6.0;
  if ((*(uint *)(this + 0x2a8) & 0xfffffffd) != 0) {
    fVar6 = 3.0;
  }
  fVar3 = (float)*(undefined8 *)(this + 0x9478);
  local_38 = (float)((ulong)*(undefined8 *)(this + 0x9478) >> 0x20);
  fVar4 = fVar3 * *(float *)(this + 0x14) + local_38 * *(float *)(this + 0x18) +
          (float)*(undefined8 *)(this + 0x9480) * *(float *)(this + 0x1c);
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = fVar4 * 5.0;
  }
  fVar6 = (fVar4 + fVar6) * param_1;
  fVar5 = *(float *)(this + 0x18) + local_38 * fVar6;
  fVar4 = fVar3 * fVar6 + *(float *)(this + 0x14);
  fVar6 = fVar6 * (float)*(undefined8 *)(this + 0x9480) + *(float *)(this + 0x1c);
  fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar6 = SQRT(fVar3);
  if (NAN(fVar6)) {
    fVar6 = sqrtf(fVar3);
  }
  if (1e-10 < fVar6) {
    *(undefined4 *)(this + 0x1c) = 0;
    fVar4 = fVar4 * (1.0 / fVar6);
    fVar5 = fVar5 * (1.0 / fVar6);
    *(float *)(this + 0x14) = fVar4;
    *(float *)(this + 0x18) = fVar5;
    fVar3 = fVar4 * fVar4 + fVar5 * fVar5 + 0.0;
    fVar6 = SQRT(fVar3);
    if (NAN(fVar6)) {
      fVar6 = sqrtf(fVar3);
    }
    fVar3 = 1.0;
    if (fVar6 <= 1e-10) {
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0x3f800000;
      *(undefined4 *)(this + 0x1c) = 0;
      fVar6 = -0.0;
      goto LAB_0108339a;
    }
  }
  else {
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0x3f800000;
    fVar6 = 1.0;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  fVar6 = 1.0 / fVar6;
  fVar4 = *(float *)(this + 0x14);
  fVar3 = *(float *)(this + 0x18) * fVar6;
  *(float *)(this + 0x14) = fVar4 * fVar6;
  *(float *)(this + 0x18) = fVar3;
  *(float *)(this + 0x1c) = fVar6 * *(float *)(this + 0x1c);
  fVar6 = -(fVar4 * fVar6);
LAB_0108339a:
  fVar6 = atan2f(fVar6,fVar3);
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x24) = fVar6;
  if (lVar1 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


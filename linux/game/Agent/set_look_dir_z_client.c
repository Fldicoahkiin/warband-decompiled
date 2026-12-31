// Agent::set_look_dir_z_client(float const&)  Linux 0x109d6c0

/* Agent::set_look_dir_z_client(float const&) */

void __thiscall Agent::set_look_dir_z_client(Agent *this,float *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  uint uVar2;
  float fVar3;
  float __x;
  float fVar4;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x7c) = (*(float *)(this + 0x9480) - *param_1) + *(float *)(this + 0x7c);
  fVar3 = *param_1;
  if (fVar3 < -0.999) {
    uVar2 = 0xbf7fbe77;
  }
  else {
    uVar2 = (uint)fVar3 & -(uint)(fVar3 < 0.999) | ~-(uint)(fVar3 < 0.999) & 0x3f7fbe77;
  }
  *(uint *)(this + 0x9480) = uVar2;
  fVar3 = *(float *)(this + 0x9478) * *(float *)(this + 0x9478) +
          *(float *)(this + 0x947c) * *(float *)(this + 0x947c);
  fVar4 = SQRT(fVar3);
  if (NAN(fVar4)) {
    fVar4 = sqrtf(fVar3);
  }
  __x = 1.0 - *(float *)(this + 0x9480) * *(float *)(this + 0x9480);
  fVar3 = SQRT(__x);
  if (NAN(fVar3)) {
    fVar3 = sqrtf(__x);
  }
  if ((fVar4 < fVar3 - 1e-07) || (fVar3 + 1e-07 < fVar4)) {
    if (1e-09 < fVar4) {
      *(float *)(this + 0x9478) = *(float *)(this + 0x9478) * (fVar3 / fVar4);
      *(float *)(this + 0x947c) = (fVar3 / fVar4) * *(float *)(this + 0x947c);
    }
    else {
      *(float *)(this + 0x947c) = fVar3;
      *(undefined4 *)(this + 0x9478) = 0;
    }
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


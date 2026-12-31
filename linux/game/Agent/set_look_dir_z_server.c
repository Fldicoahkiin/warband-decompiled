// Agent::set_look_dir_z_server(float const&)  Linux 0x109d580

/* Agent::set_look_dir_z_server(float const&) */

void __thiscall Agent::set_look_dir_z_server(Agent *this,float *param_1)

{
  uint uVar1;
  float fVar2;
  float __x;
  float fVar3;
  
  fVar2 = *param_1;
  if (fVar2 < -0.999) {
    uVar1 = 0xbf7fbe77;
  }
  else {
    uVar1 = (uint)fVar2 & -(uint)(fVar2 < 0.999) | ~-(uint)(fVar2 < 0.999) & 0x3f7fbe77;
  }
  *(uint *)(this + 0x9480) = uVar1;
  fVar2 = *(float *)(this + 0x9478) * *(float *)(this + 0x9478) +
          *(float *)(this + 0x947c) * *(float *)(this + 0x947c);
  fVar3 = SQRT(fVar2);
  if (NAN(fVar3)) {
    fVar3 = sqrtf(fVar2);
  }
  __x = 1.0 - *(float *)(this + 0x9480) * *(float *)(this + 0x9480);
  fVar2 = SQRT(__x);
  if (NAN(fVar2)) {
    fVar2 = sqrtf(__x);
  }
  if ((fVar3 < fVar2 - 1e-07) || (fVar2 + 1e-07 < fVar3)) {
    if (1e-09 < fVar3) {
      *(float *)(this + 0x9478) = *(float *)(this + 0x9478) * (fVar2 / fVar3);
      *(float *)(this + 0x947c) = (fVar2 / fVar3) * *(float *)(this + 0x947c);
      return;
    }
    *(float *)(this + 0x947c) = fVar2;
    *(undefined4 *)(this + 0x9478) = 0;
  }
  return;
}


// Agent::set_look_dirf_client(float const&)  Linux 0x109d220

/* Agent::set_look_dirf_client(float const&) */

void __thiscall Agent::set_look_dirf_client(Agent *this,float *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_10;
  float local_c;
  
  fVar2 = *param_1;
  fVar3 = *(float *)(this + 0x9474);
  if (fVar2 < -314.15927) {
    fVar2 = -314.15927;
  }
  else {
    fVar2 = (float)((uint)fVar2 & -(uint)(fVar2 <= 314.15927) |
                   ~-(uint)(fVar2 <= 314.15927) & 0x439d1463);
  }
  *(float *)(this + 0x9474) = fVar2;
  fVar5 = (float)DAT_040ff1b0;
  fVar4 = *(float *)(this + 0x948c);
  *(float *)(this + 0x948c) = fVar5 / 100000.0;
  fVar4 = 0.5 - (fVar5 / 100000.0 - fVar4);
  fVar4 = fVar4 + fVar4;
  fVar4 = (float)((uint)fVar4 & -(uint)(0.0 <= fVar4)) * *(float *)(this + 0x9488) +
          ABS(fVar3 - fVar2) * DAT_019dcd18;
  uVar1 = -(uint)(fVar4 <= 1.0);
  *(uint *)(this + 0x9488) = (uint)fVar4 & uVar1 | ~uVar1 & 0x3f800000;
  if (fVar2 < -3.1415927) {
    do {
      fVar2 = fVar2 + 6.2831855;
    } while (fVar2 < -3.1415927);
    *(float *)(this + 0x9474) = fVar2;
  }
  if (3.1415927 < fVar2) {
    do {
      fVar2 = fVar2 - 6.2831855;
    } while (3.1415927 < fVar2);
    *(float *)(this + 0x9474) = fVar2;
  }
  sincosf(fVar2,&local_c,&local_10);
  fVar4 = local_10 * 0.0 - local_c;
  local_10 = local_c * 0.0 + local_10;
  fVar2 = *(float *)(this + 0x9480);
  *(float *)(this + 0x9478) = fVar4;
  *(float *)(this + 0x947c) = local_10;
  if (fVar2 < -0.999) {
    uVar1 = 0xbf7fbe77;
  }
  else {
    uVar1 = (uint)fVar2 & -(uint)(fVar2 < 0.999) | ~-(uint)(fVar2 < 0.999) & 0x3f7fbe77;
  }
  *(uint *)(this + 0x9480) = uVar1;
  fVar2 = fVar4 * fVar4 + local_10 * local_10;
  fVar4 = SQRT(fVar2);
  if (NAN(fVar4)) {
    fVar4 = sqrtf(fVar2);
  }
  fVar5 = 1.0 - *(float *)(this + 0x9480) * *(float *)(this + 0x9480);
  fVar2 = SQRT(fVar5);
  if (NAN(fVar2)) {
    fVar2 = sqrtf(fVar5);
  }
  if ((fVar4 < fVar2 - 1e-07) || (fVar2 + 1e-07 < fVar4)) {
    if (1e-09 < fVar4) {
      *(float *)(this + 0x9478) = *(float *)(this + 0x9478) * (fVar2 / fVar4);
      *(float *)(this + 0x947c) = (fVar2 / fVar4) * *(float *)(this + 0x947c);
    }
    else {
      *(float *)(this + 0x947c) = fVar2;
      *(undefined4 *)(this + 0x9478) = 0;
    }
  }
  for (fVar3 = fVar3 - *(float *)(this + 0x9474); 3.1415927 < fVar3; fVar3 = fVar3 - 6.2831855) {
  }
  for (; fVar3 < -3.1415927; fVar3 = fVar3 + 6.2831855) {
  }
  *(float *)(this + 0x78) = fVar3 + *(float *)(this + 0x78);
  return;
}


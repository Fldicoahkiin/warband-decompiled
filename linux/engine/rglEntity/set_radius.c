// rglEntity::set_radius(float const&, bool)  Linux 0xdf1460

/* rglEntity::set_radius(float const&, bool) */

void __thiscall rglEntity::set_radius(rglEntity *this,float *param_1,bool param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  *(float *)(this + 0x104) = fVar1;
  if (param_2) {
    *(float *)(this + 0xe4) = fVar1 + *(float *)(this + 0xf4);
    *(float *)(this + 0xd4) = *(float *)(this + 0xf4) - fVar1;
    *(float *)(this + 0xe8) = fVar1 + *(float *)(this + 0xf8);
    *(float *)(this + 0xd8) = *(float *)(this + 0xf8) - fVar1;
    *(float *)(this + 0xec) = fVar1 + *(float *)(this + 0xfc);
    *(float *)(this + 0xdc) = *(float *)(this + 0xfc) - fVar1;
  }
  return;
}


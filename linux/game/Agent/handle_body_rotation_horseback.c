// Agent::handle_body_rotation_horseback(float const&)  Linux 0x108d350

/* Agent::handle_body_rotation_horseback(float const&) */

void __thiscall Agent::handle_body_rotation_horseback(Agent *this,float *param_1)

{
  uint uVar1;
  long lVar2;
  float fVar3;
  
  *(undefined4 *)(this + 0x9234) = 0;
  if ((*(int *)(this + 0x828) < 0) || (*(int *)(this + 0x120) < 0)) {
    fVar3 = 0.0;
    lVar2 = 0;
  }
  else {
    uVar1 = (*(uint *)(this + 0x83c) & 0xf000) >> 0xc;
    *(uint *)(this + 0x9234) = uVar1;
    lVar2 = (long)(int)uVar1;
    fVar3 = *(float *)(&DAT_014401a0 + lVar2 * 8);
  }
  fVar3 = fVar3 - *(float *)(this + 0x9454);
  *(float *)(this + 0x9454) = (fVar3 + fVar3) * *param_1 + *(float *)(this + 0x9454);
  fVar3 = (float)(&DAT_014401a4)[lVar2 * 2] - *(float *)(this + 0x9458);
  *(float *)(this + 0x9458) = (fVar3 + fVar3) * *param_1 + *(float *)(this + 0x9458);
  compute_body_rotation(this,*param_1);
  return;
}


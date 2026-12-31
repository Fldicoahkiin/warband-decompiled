// Agent::get_death_animation(int const&)  Linux 0x1094a50

/* Agent::get_death_animation(int const&) */

long __thiscall Agent::get_death_animation(Agent *this,int *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)(this + 0x120) == -1) {
    uVar3 = *param_1;
    if ((((int)uVar3 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar3)) ||
       (lVar2 = (ulong)(uVar3 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8),
       *(int *)(lVar2 + 8) == 0)) {
      fVar4 = 0.0;
      fVar5 = 0.0;
      fVar6 = 0.0;
    }
    else {
      fVar6 = *(float *)(lVar2 + 0x44);
      fVar5 = *(float *)(lVar2 + 0x48);
      fVar4 = *(float *)(lVar2 + 0x4c);
    }
    if ((fVar4 - *(float *)(this + 0x4c)) * *(float *)(this + 0x1c) +
        (fVar5 - *(float *)(this + 0x48)) * *(float *)(this + 0x18) +
        (fVar6 - *(float *)(this + 0x44)) * *(float *)(this + 0x14) <= 0.0) {
      return 0x1b1;
    }
    iVar1 = *(int *)(this + 0x9180);
    if (iVar1 == 9) {
      if (this[0x91a8] == (Agent)0x0) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (0.7 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          return 0x1af;
        }
      }
      return 0x1ac;
    }
    if ((iVar1 == 0) || (iVar1 == 7)) {
      return 0x1ae;
    }
    lVar2 = 0x1ad;
    if (this[0x91a8] == (Agent)0x0) {
      return (ulong)(0.3 < *(float *)(this + 0x9174) * *(float *)(this + 0x8c) +
                           *(float *)(this + 0x88) * *(float *)(this + 0x9170) +
                           *(float *)(this + 0x9178) * *(float *)(this + 0x90)) * 3 + 0x1ad;
    }
  }
  else {
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar3 = (vc_rand_seed >> 0x10 & 0x7fff) % 3;
    lVar2 = 0x1b3;
    if (uVar3 != 1) {
      return (ulong)(uVar3 == 2) * 2 + 0x1b2;
    }
  }
  return lVar2;
}


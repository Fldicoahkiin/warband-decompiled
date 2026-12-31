// Agent::handle_couched_lance_readiness(float const&)  Linux 0x1085020

/* Agent::handle_couched_lance_readiness(float const&) */

void __thiscall Agent::handle_couched_lance_readiness(Agent *this,float *param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = basic_game._32304_4_;
  iVar2 = basic_game._32304_4_;
  if (*(int *)(this + 0x2a8) == 1) {
LAB_010850ea:
    fVar4 = *param_1 * 0.15 + *(float *)(this + 0x364);
    *(float *)(this + 0x364) = fVar4;
    if (fVar4 < 0.0) {
      *(undefined4 *)(this + 0x364) = 0;
      if (iVar2 == 1) {
        return;
      }
      goto LAB_01085150;
    }
    if (fVar4 <= 1.0) {
      if (0.9 < fVar4) goto LAB_0108512c;
    }
    else {
      *(undefined4 *)(this + 0x364) = 0x3f800000;
LAB_0108512c:
      *(undefined4 *)(this + 0x368) = 1;
    }
  }
  else {
    if (basic_game._32304_4_ == 0) {
      iVar2 = 0;
      if (rgl_config._128_4_ == 0) goto LAB_010850ea;
      fVar4 = 1.0;
      if (rgl_config._128_4_ == 1) {
        fVar4 = 2.0;
      }
    }
    else {
      fVar4 = 1.0;
    }
    if (*(int *)((ulong)(*(uint *)(this + 0x120) & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0x120) >> 4) * 8
                          ) + 0x7f8) - 0x230U < 2) {
      fVar3 = *(float *)(this + 0x364);
      if (fVar3 <= 0.0) goto LAB_0108508d;
      *(undefined4 *)(this + 0x364) = 0;
      fVar3 = 0.0;
      if (*(int *)(this + 0x828) - 0x84U < 2) goto LAB_010851cc;
LAB_010850a1:
      fVar3 = *param_1 * 0.15 * fVar4 + fVar3;
      *(float *)(this + 0x364) = fVar3;
    }
    else {
      fVar3 = *(float *)(this + 0x364);
LAB_0108508d:
      if (1 < *(int *)(this + 0x828) - 0x84U) goto LAB_010850a1;
      if (fVar3 <= 0.9) {
LAB_010851cc:
        fVar3 = fVar3 - (*param_1 * 0.23) / fVar4;
        *(float *)(this + 0x364) = fVar3;
      }
      else {
        fVar3 = fVar3 - 0.11 / fVar4;
        *(float *)(this + 0x364) = fVar3;
      }
    }
    if (fVar3 < 0.0) {
      *(undefined4 *)(this + 0x364) = 0;
      if (uVar1 == 1) {
        return;
      }
      goto LAB_01085150;
    }
    if (1.0 < fVar3) {
      *(undefined4 *)(this + 0x364) = 0x3f800000;
      return;
    }
    iVar2 = uVar1;
  }
  if (iVar2 == 1) {
    return;
  }
  if (0.01 < *(float *)(this + 0x364) || *(float *)(this + 0x364) == 0.01) {
    return;
  }
LAB_01085150:
  *(undefined4 *)(this + 0x368) = 0;
  return;
}


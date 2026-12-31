// Agent::readjust_position_delta(float const&)  Linux 0x108f3c0

/* Agent::readjust_position_delta(float const&) */

void __thiscall Agent::readjust_position_delta(Agent *this,float *param_1)

{
  int iVar1;
  Agent *pAVar2;
  float fVar3;
  float fVar4;
  
  pAVar2 = this + 0x2e4;
  iVar1 = 0;
  do {
    fVar3 = *(float *)pAVar2;
    if (-0.3 <= fVar3) {
      if (fVar3 <= 0.3) {
        if (fVar3 < -0.001) goto LAB_0108f405;
        if (0.001 < fVar3) {
          fVar4 = fVar3 + 1.0;
          goto LAB_0108f458;
        }
        goto LAB_0108f426;
      }
      *(float *)pAVar2 = 0.3;
      fVar3 = 0.3;
      fVar4 = 1.3;
LAB_0108f458:
      fVar3 = fVar3 - fVar4 * *param_1;
      *(uint *)pAVar2 = ~-(uint)(fVar3 < 0.0) & (uint)fVar3;
    }
    else {
      fVar3 = -0.3;
      *(float *)pAVar2 = -0.3;
LAB_0108f405:
      if (iVar1 == 2) {
        fVar3 = fVar3 * ((fVar3 - 0.7) * 5.0 * *param_1 + 1.0);
        *(float *)pAVar2 = fVar3;
        if (fVar3 <= 0.0) {
          return;
        }
      }
      else {
        fVar3 = fVar3 + (1.0 - fVar3) * *param_1;
        *(float *)pAVar2 = fVar3;
        if (fVar3 <= 0.0) goto LAB_0108f42c;
      }
LAB_0108f426:
      *(float *)pAVar2 = 0.0;
    }
LAB_0108f42c:
    iVar1 = iVar1 + 1;
    pAVar2 = pAVar2 + 4;
    if (iVar1 == 3) {
      return;
    }
  } while( true );
}


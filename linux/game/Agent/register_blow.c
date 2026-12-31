// Agent::register_blow(Blow&, bool const&)  Linux 0x1094080

/* Agent::register_blow(Blow&, bool const&) */

void __thiscall Agent::register_blow(Agent *this,Blow *param_1,bool *param_2)

{
  bool bVar1;
  long lVar2;
  Agent *pAVar3;
  byte bVar4;
  float fVar5;
  
  bVar4 = 0;
  bVar1 = *param_2;
  fVar5 = *(float *)(param_1 + 0x40);
  if (1000.0 <= fVar5) {
    fVar5 = 1000.0;
  }
  *(float *)(param_1 + 0x40) = fVar5;
  if (bVar1 != false) {
    compute_blow_damage(this,param_1);
  }
  if ((*(int *)(this + 0x9140) == 0) ||
     (*(float *)(this + 0x918c) < *(float *)(param_1 + 0x44) ||
      *(float *)(this + 0x918c) == *(float *)(param_1 + 0x44))) {
    pAVar3 = this + 0x9148;
    for (lVar2 = 0x11; lVar2 != 0; lVar2 = lVar2 + -1) {
      *(undefined8 *)pAVar3 = *(undefined8 *)param_1;
      param_1 = param_1 + (ulong)bVar4 * -0x10 + 8;
      pAVar3 = pAVar3 + (ulong)bVar4 * -0x10 + 8;
    }
    *(undefined4 *)(this + 0x9140) = 1;
  }
  return;
}


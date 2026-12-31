// Agent::set_aisb(int)  Linux 0x10b3820

/* Agent::set_aisb(int) */

int __thiscall Agent::set_aisb(Agent *this,int param_1)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  
  if (*(uint *)(this + 0xacc) < 9) {
    uVar1 = 1L << ((byte)*(uint *)(this + 0xacc) & 0x3f);
    if ((uVar1 & 400) == 0) {
      bVar5 = (uVar1 & 0x60) != 0;
      *(int *)(this + 0xacc) = param_1;
      cVar4 = '\0';
      cVar2 = '\0';
      if ((uint)param_1 < 9) {
LAB_010b386f:
        cVar4 = cVar2;
        uVar1 = 1L << ((byte)param_1 & 0x3f);
        if ((uVar1 & 400) == 0) {
          bVar6 = (uVar1 & 0x60) != 0;
          cVar2 = '\0';
        }
        else {
          bVar6 = false;
          cVar2 = '\x01';
        }
      }
      else {
        bVar6 = false;
        cVar2 = '\0';
      }
      if ((bVar6 == bVar5) && (cVar2 == cVar4)) goto LAB_010b38b0;
    }
    else {
      *(int *)(this + 0xacc) = param_1;
      if ((uint)param_1 < 9) {
        bVar5 = false;
        cVar2 = '\x01';
        goto LAB_010b386f;
      }
    }
  }
  else {
    *(int *)(this + 0xacc) = param_1;
    if ((uint)param_1 < 9) {
      bVar5 = false;
      cVar2 = '\0';
      goto LAB_010b386f;
    }
LAB_010b38b0:
    if (this[0x9068] == (Agent)0x0) goto LAB_010b38b9;
  }
  this[0x9068] = (Agent)0x0;
  auto_select_weapon_mode(this);
  param_1 = *(int *)(this + 0xacc);
LAB_010b38b9:
  fVar7 = 5.0;
  if (param_1 - 4U < 0xb) {
    fVar7 = *(float *)(&DAT_0143f040 + (ulong)(param_1 - 4U) * 4);
  }
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar3 = vc_rand_seed >> 0x10 & 0x7fff;
  *(float *)(this + 0xac0) = (((float)(uVar3 % 0x3dc9) / 15817.0) * 0.5 + 0.75) * fVar7;
  return uVar3 * -0x7b695953;
}


// Troop::set_skill_level(int, int)  Linux 0xedf660

/* Troop::set_skill_level(int, int) */

void __thiscall Troop::set_skill_level(Troop *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 < 0) {
    uVar5 = 0;
    param_2 = 0;
    uVar6 = *(uint *)(skills + (long)param_1 * 0x1e0 + 0x1cc);
    bVar4 = (byte)(param_1 % 8 << 2);
  }
  else {
    uVar6 = *(uint *)(skills + (long)param_1 * 0x1e0 + 0x1cc);
    if ((int)uVar6 < param_2) {
      param_2 = uVar6;
    }
    bVar4 = (byte)(param_1 % 8 << 2);
    uVar5 = (param_2 & 0xfU) << (bVar4 & 0x1f);
  }
  iVar2 = param_1 + 7;
  if (-1 < param_1) {
    iVar2 = param_1;
  }
  uVar1 = *(uint *)(this + (long)(iVar2 >> 3) * 4 + 0x2a0);
  uVar3 = uVar1 >> (bVar4 & 0x1f) & 0xf;
  if ((int)uVar6 < (int)uVar3) {
    uVar3 = uVar6;
  }
  if (((int)uVar3 < param_2) && (param_1 == 0x24)) {
    fVar7 = (float)(int)((param_2 - uVar3) * 2) + *(float *)(this + 0x2d8);
    *(float *)(this + 0x2d8) = fVar7;
  }
  else {
    fVar7 = *(float *)(this + 0x2d8);
  }
  *(uint *)(this + (long)(iVar2 >> 3) * 4 + 0x2a0) = ~(0xf << (bVar4 & 0x1f)) & uVar1 | uVar5;
  uVar6 = *(ushort *)(this + 0x2b2) & 0xf;
  if ((int)skills._17740_4_ < (int)(*(ushort *)(this + 0x2b2) & 0xf)) {
    uVar6 = skills._17740_4_;
  }
  fVar8 = (float)(int)(*(int *)(this + 0x290) + 0x23 + uVar6 * 2);
  if (fVar8 < fVar7) {
    *(float *)(this + 0x2d8) = fVar8;
  }
  return;
}


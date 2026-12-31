// Agent::is_attack_blocked_action(int const&) const  Linux 0x10860e0

/* Agent::is_attack_blocked_action(int const&) const */

uint __thiscall Agent::is_attack_blocked_action(Agent *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *param_1;
  uVar4 = 0;
  if (iVar1 - 0x1ddU < 0x11) {
    uVar4 = (uint)(0x10821L >> ((byte)(iVar1 - 0x1ddU) & 0x3f)) & 1;
  }
  uVar2 = 0;
  if (iVar1 - 0xdfU < 0x3d) {
    uVar2 = (uint)(0x1084210840108421 >> ((byte)(iVar1 - 0xdfU) & 0x3f)) & 1;
  }
  uVar3 = 0;
  if (iVar1 - 0x120U < 0x15) {
    uVar3 = (uint)(0x108421L >> ((byte)(iVar1 - 0x120U) & 0x3f)) & 1;
  }
  return uVar3 | uVar4 | iVar1 == 0x80 | uVar2;
}


// Agent::is_neutral(Agent const&) const  Linux 0x107fc10

/* Agent::is_neutral(Agent const&) const */

uint __thiscall Agent::is_neutral(Agent *this,Agent *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = is_enemy(this,param_1);
  uVar2 = 0;
  if (cVar1 == '\0') {
    uVar2 = is_friend(this,param_1);
    uVar2 = uVar2 ^ 1;
  }
  return uVar2;
}


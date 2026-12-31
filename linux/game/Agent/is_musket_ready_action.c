// Agent::is_musket_ready_action(int const&) const  Linux 0x1086180

/* Agent::is_musket_ready_action(int const&) const */

bool __thiscall Agent::is_musket_ready_action(Agent *this,int *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*param_1 - 0xb6U < 0x10) {
    bVar1 = (1L << ((byte)(*param_1 - 0xb6U) & 0x3f) & 0x9001U) != 0;
  }
  return bVar1;
}


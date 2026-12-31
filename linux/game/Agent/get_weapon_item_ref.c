// Agent::get_weapon_item_ref(int) const  Linux 0x10861b0

/* Agent::get_weapon_item_ref(int) const */

Agent * __thiscall Agent::get_weapon_item_ref(Agent *this,int param_1)

{
  Agent *pAVar1;
  long lVar2;
  
  lVar2 = (long)*(int *)(this + (long)param_1 * 4 + 0xa00);
  pAVar1 = (Agent *)0x0;
  if ((-1 < *(int *)(this + (long)param_1 * 4 + 0xa00)) && (-1 < *(int *)(this + lVar2 * 8 + 0x9a4))
     ) {
    if (param_1 == 0) {
      pAVar1 = this + lVar2 * 8 + 0x9a4;
    }
    else if (*(int *)(this + 0xa10) == 0) {
      pAVar1 = this + lVar2 * 8 + 0x9a4;
    }
  }
  return pAVar1;
}


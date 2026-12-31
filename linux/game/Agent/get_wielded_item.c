// Agent::get_wielded_item(int const&) const  Linux 0x10a4310

/* Agent::get_wielded_item(int const&) const */

undefined4 __thiscall Agent::get_wielded_item(Agent *this,int *param_1)

{
  return *(undefined4 *)(this + (long)*param_1 * 4 + 0xa00);
}


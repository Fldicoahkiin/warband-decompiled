// Agent::get_weapon_item_props(int) const  Linux 0x108b340

/* Agent::get_weapon_item_props(int) const */

undefined4 __thiscall Agent::get_weapon_item_props(Agent *this,int param_1)

{
  int iVar1;
  
  iVar1 = get_weapon_item(this,param_1);
  if (iVar1 < 0) {
    return 0;
  }
  return *(undefined4 *)((long)iVar1 * 0xd28 + item_kinds + 0xcb0);
}


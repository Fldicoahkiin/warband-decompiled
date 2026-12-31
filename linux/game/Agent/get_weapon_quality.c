// Agent::get_weapon_quality(Item const&, float, bool, bool) const  Linux 0x10a1400

/* Agent::get_weapon_quality(Item const&, float, bool, bool) const */

void Agent::get_weapon_quality(Item *param_1,float param_2,bool param_3,bool param_4)

{
  ulong uVar1;
  long lVar2;
  undefined7 in_register_00000031;
  Item *this;
  
  this = (Item *)CONCAT71(in_register_00000031,param_3);
  lVar2 = (long)*(int *)this * 0xd28 + item_kinds;
  Item::strike_damage(this,0);
  Item::strike_damage(this,1);
  uVar1 = *(ulong *)(lVar2 + 0xcb0);
  if (2 < ((uint)uVar1 & 0xff) - 2) {
    return;
  }
  if (param_4) {
    if ((uVar1 & 0x200000) == 0) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x120) < 0) {
      if ((uVar1 & 0x200000) == 0) {
        return;
      }
    }
    else {
      if ((uVar1 & 0x200000) == 0) {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x120)) goto LAB_010a167b;
    }
    if (20.0 < param_2) goto LAB_010a168e;
  }
LAB_010a167b:
  if (param_2 <= 40.0) {
    return;
  }
LAB_010a168e:
  has_shield((Agent *)param_1);
  return;
}


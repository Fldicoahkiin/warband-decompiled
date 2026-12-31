// Agent::get_hand_mode() const  Linux 0x1086c30

/* Agent::get_hand_mode() const */

int __thiscall Agent::get_hand_mode(Agent *this)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  iVar2 = get_weapon_item(this,0);
  iVar3 = get_weapon_item(this,1);
  if (iVar2 < 0) {
    return 0;
  }
  lVar5 = (long)iVar2 * 0xd28 + item_kinds;
  uVar1 = *(ulong *)(lVar5 + 0xcb0);
  uVar4 = (uint)uVar1 & 0xff;
  if ((iVar3 == -1) && (uVar4 == 4)) {
    return 2;
  }
  if ((uVar4 == 9) || (uVar4 == 0x11)) {
    return ~-(uint)((*(ulong *)(lVar5 + 0xcb8) & 0x7000000000) == 0) + 2;
  }
  if (uVar4 - 2 < 3) {
    return (-(uint)((uVar1 & 0x200000) == 0) & 0xfffffffe) + 3;
  }
  return 1;
}


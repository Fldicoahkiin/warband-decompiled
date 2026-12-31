// Agent::get_weapon_item(int) const  Linux 0x1086210

/* Agent::get_weapon_item(int) const */

ulong __thiscall Agent::get_weapon_item(Agent *this,int param_1)

{
  ulong in_RAX;
  long lVar1;
  uint uVar2;
  
  lVar1 = (long)*(int *)(this + (long)param_1 * 4 + 0xa00);
  uVar2 = 0xffffffff;
  if ((-1 < *(int *)(this + (long)param_1 * 4 + 0xa00)) && (-1 < *(int *)(this + lVar1 * 8 + 0x9a4))
     ) {
    if ((param_1 != 0) && (*(int *)(this + 0xa10) != 0)) {
      return in_RAX << 0x20 | 0xffffffff;
    }
    uVar2 = *(uint *)(this + lVar1 * 8 + 0x9a4);
    in_RAX = (ulong)*(uint *)(this + lVar1 * 8 + 0x9a8);
    if ((-1 < (int)uVar2) && (*(int *)(this + lVar1 * 4 + 0xa14) != 0)) {
      uVar2 = (uVar2 + 1) -
              (uint)((*(ulong *)((long)(int)uVar2 * 0xd28 + item_kinds + 0xcb0) & 0x20000000) == 0);
    }
  }
  return in_RAX << 0x20 | (ulong)uVar2;
}


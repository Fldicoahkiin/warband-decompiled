// Agent::get_weapon_wield_index(int const&, bool const&) const  Linux 0x1083830

/* Agent::get_weapon_wield_index(int const&, bool const&) const */

uint __thiscall Agent::get_weapon_wield_index(Agent *this,int *param_1,bool *param_2)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  
  if (*param_1 < 0) {
    return 0xffffffff;
  }
  lVar6 = (long)*param_1;
  if (*(int *)(this + lVar6 * 8 + 0x9a4) < 0) {
    return 0xffffffff;
  }
  lVar5 = (long)*(int *)(this + lVar6 * 8 + 0x9a4) * 0xd28 + item_kinds;
  uVar3 = *(ulong *)(lVar5 + 0xcb0);
  uVar7 = (uint)uVar3 & 0xff;
  if (uVar7 == 7) {
    if (((*param_2 == false) || (*(int *)(this + 0xa10) == 0)) &&
       ((*(int *)(this + 0x120) < 0 || ((uVar3 & 0x10000000) == 0)))) {
      uVar1 = *(ushort *)(this + lVar6 * 8 + 0x9a8);
      return ((uint)uVar1 - (uint)uVar1) - (uint)(uVar1 == 0) | 1;
    }
  }
  else if ((*(int *)(this + 0x120) < 0) || ((uVar3 & 0x10000000) == 0)) {
    if (uVar7 != 10) {
      return -(((uint)(uVar3 >> 0x16) ^ 1) & 1);
    }
    iVar2 = *(int *)(lVar5 + 0xcf4);
    iVar4 = 0;
    if (iVar2 != 0) {
      if (this[lVar6 * 8 + 0x9ab] == (Agent)0x2a) {
        fVar8 = floorf((float)iVar2 * 0.13);
        iVar4 = (int)fVar8;
        if (0.5 < (float)iVar2 * 0.13 - fVar8) {
          iVar4 = (int)fVar8 + 1;
        }
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        iVar4 = iVar4 + iVar2;
      }
      else {
        iVar4 = iVar2;
      }
    }
    return -(uint)((int)(iVar4 - (uint)(byte)this[lVar6 * 8 + 0x9a8]) < 1);
  }
  return 0xffffffff;
}


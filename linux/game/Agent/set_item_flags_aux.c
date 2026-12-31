// Agent::set_item_flags_aux(int const&, int const&)  Linux 0x10b40e0

/* Agent::set_item_flags_aux(int const&, int const&) */

void __thiscall Agent::set_item_flags_aux(Agent *this,int *param_1,int *param_2)

{
  long lVar1;
  Agent AVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  
  lVar6 = (long)*param_1;
  iVar9 = *(int *)(this + lVar6 * 8 + 0x9a4);
  lVar7 = (long)iVar9;
  if (iVar9 < 0) {
    *(int *)(this + lVar6 * 8 + 0x9a8) = *param_2;
    return;
  }
  lVar1 = lVar6 * 8;
  AVar2 = this[lVar6 * 8 + 0x9ab];
  lVar10 = (long)iVar9 * 0xd28 + item_kinds;
  uVar3 = *(uint *)(this + lVar1 + 0x9a8);
  if ((((*(byte *)(lVar10 + 0xcb0) - 10 & 0xfffffff7) == 0) || (*(byte *)(lVar10 + 0xcb0) - 5 < 2))
     && (*(long *)(this + lVar6 * 8 + 0x8f8) != 0)) {
    iVar9 = *(int *)(lVar10 + 0xcf4);
    if (iVar9 == 0) {
      uVar4 = *param_2;
      iVar9 = -(uVar3 & 0xff);
      *(uint *)(this + lVar6 * 8 + 0x9a8) = uVar4;
    }
    else {
      if ((byte)AVar2 == 0x2a) {
        fVar11 = floorf((float)iVar9 * 0.13);
        iVar8 = (int)fVar11;
        if (0.5 < (float)iVar9 * 0.13 - fVar11) {
          iVar8 = (int)fVar11 + 1;
        }
        if (iVar8 < 1) {
          iVar8 = 1;
        }
        iVar9 = iVar8 + iVar9;
      }
      uVar4 = *param_2;
      iVar9 = iVar9 - (uVar3 & 0xff);
      *(uint *)(this + lVar6 * 8 + 0x9a8) = uVar4;
    }
    iVar8 = *(int *)(lVar10 + 0xcf4);
    iVar5 = 0;
    if (iVar8 != 0) {
      if (uVar4 >> 0x18 == 0x2a) {
        fVar11 = floorf((float)iVar8 * 0.13);
        iVar5 = (int)fVar11;
        if (0.5 < (float)iVar8 * 0.13 - fVar11) {
          iVar5 = (int)fVar11 + 1;
        }
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        iVar5 = iVar5 + iVar8;
      }
      else {
        iVar5 = iVar8;
      }
    }
    if (iVar5 - (uint)(byte)this[lVar1 + 0x9a8] != iVar9) {
      update_quiver_meshes(this);
      lVar7 = (long)*(int *)(this + lVar6 * 8 + 0x9a4);
    }
  }
  uVar4 = *param_2;
  *(uint *)(this + lVar6 * 8 + 0x9a8) = uVar4;
  uVar4 = uVar4 >> 0x18;
  if ((int)lVar7 < 0) {
    uVar4 = 0;
  }
  if ((((byte)AVar2 != uVar4) ||
      ((*(char *)(lVar7 * 0xd28 + item_kinds + 0xcb0) == '\a' &&
       (((short)uVar3 == 0) != (*(short *)(this + lVar1 + 0x9a8) == 0))))) &&
     (*(int *)(this + 0x2c) == 0)) {
    refresh_meshes_and_encumbrance(this);
    lVar6 = cur_mission;
    uVar3 = *(uint *)(cur_mission + 0xd0);
    if ((*(uint *)(this + 0xc) == uVar3) && (-1 < (int)uVar3)) {
      update_weapon_meshes
                ((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8)));
      uVar3 = *(uint *)(lVar6 + 0xd0);
      if (*(int *)(cur_game + 0x14174) == 0) {
        show_head((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar3 >> 4) * 8)));
        return;
      }
      hide_head((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar3 >> 4) * 8)));
      return;
    }
  }
  return;
}


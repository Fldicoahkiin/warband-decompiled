// Game::remove_items_from_troop(int, int, int, bool)  Linux 0x10593c0

/* Game::remove_items_from_troop(int, int, int, bool) */

int __thiscall
Game::remove_items_from_troop(Game *this,int param_1,int param_2,int param_3,bool param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  
  lVar4 = (long)param_1 * 0x1070 + *(long *)(this + 0x141a8);
  if ((*(byte *)(lVar4 + 0x268) & 0x10) == 0) {
    bVar1 = false;
    iVar8 = 0x5a;
  }
  else {
    uVar2 = *(ushort *)(lVar4 + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)uVar2) {
      uVar2 = skills._6220_4_;
    }
    if (uVar2 < 0xb) {
      iVar8 = *(int *)(&DAT_0143c0e0 + (ulong)uVar2 * 4);
      bVar1 = iVar8 < 1;
    }
    else {
      bVar1 = false;
      iVar8 = 0x60;
    }
  }
  if ((param_3 < 1) || (bVar1)) {
    iVar7 = 0;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    lVar5 = (long)param_2 * 0xd28 + item_kinds;
    piVar9 = (int *)(lVar4 + 0x2f0);
    do {
      if (*piVar9 == param_2) {
        if (param_2 < 0) {
          iVar3 = 0;
        }
        else {
          fVar11 = (float)*(int *)(lVar5 + 0xcc0) *
                   *(float *)(item_modifiers + (ulong)*(byte *)((long)piVar9 + 7) * 0x138 + 0x130);
          fVar10 = floorf(fVar11);
          iVar3 = (int)fVar10;
          if (0.5 < fVar11 - fVar10) {
            iVar3 = (int)fVar10 + 1;
          }
        }
        *piVar9 = -1;
        iVar7 = iVar7 + iVar3;
        param_3 = param_3 + -1;
      }
      if (iVar8 <= iVar6 + 1) break;
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + 2;
    } while (0 < param_3);
  }
  if ((param_4) && (0 < param_3)) {
    iVar8 = 0;
    lVar5 = (long)param_2 * 0xd28 + item_kinds;
    piVar9 = (int *)(lVar4 + 0x1008);
    do {
      if (param_2 == *piVar9) {
        if (param_2 < 0) {
          iVar6 = 0;
        }
        else {
          fVar11 = (float)*(int *)(lVar5 + 0xcc0) *
                   *(float *)(item_modifiers + (ulong)*(byte *)((long)piVar9 + 7) * 0x138 + 0x130);
          fVar10 = floorf(fVar11);
          iVar6 = (int)fVar10;
          if (0.5 < fVar11 - fVar10) {
            iVar6 = (int)fVar10 + 1;
          }
        }
        *piVar9 = -1;
        iVar7 = iVar7 + iVar6;
        param_3 = param_3 + -1;
      }
      if (9 < iVar8 + 1) {
        return iVar7;
      }
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 2;
    } while (0 < param_3);
  }
  return iVar7;
}


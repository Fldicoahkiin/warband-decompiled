// Party::force_add_member(int, int, int, int)  Linux 0xe6fdb0

/* Party::force_add_member(int, int, int, int) */

ulong __thiscall
Party::force_add_member(Party *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  bool bVar10;
  uint uVar11;
  long lVar12;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(this + 0x278);
  if ((int)uVar2 < 1) {
    uVar11 = param_3 & 1;
LAB_00e70051:
    uVar3 = 0xffffffff;
    if ((int)uVar2 < 0) goto LAB_00e6fea9;
    lVar8 = *(long *)(this + 0x260);
  }
  else {
    lVar8 = *(long *)(this + 0x260);
    uVar11 = 0;
    uVar3 = 0xffffffff;
    piVar4 = (int *)(lVar8 + 4);
    do {
      while (*piVar4 == param_1) {
        if (((piVar4[1] ^ param_3) & 1U) == 0) {
          uVar3 = (ulong)uVar11;
        }
        uVar11 = uVar11 + 1;
        piVar4 = piVar4 + 8;
        if (uVar11 == uVar2) goto LAB_00e6fe2d;
      }
      uVar11 = uVar11 + 1;
      piVar4 = piVar4 + 8;
    } while (uVar11 != uVar2);
LAB_00e6fe2d:
    if ((int)uVar3 != -1) {
      return 0;
    }
    if ((param_3 & 1U) != 0) {
      uVar11 = 0;
      if ((*(byte *)(lVar8 + 8) & 1) == 0) {
        puVar5 = (uint *)(lVar8 + 0x28);
        uVar11 = 0;
        do {
          uVar11 = uVar11 + 1;
          if (uVar11 == uVar2) {
            uVar11 = 1;
            goto LAB_00e6fec0;
          }
          uVar6 = *puVar5;
          puVar5 = puVar5 + 8;
        } while ((uVar6 & 1) == 0);
      }
      if (0xff < (int)(uVar2 - uVar11)) {
        lVar12 = *(long *)(cur_game + 0x141a8);
        if (((*(byte *)(lVar12 + 0x268 + (long)param_1 * 0x1070) & 0x10) == 0) || ((int)uVar2 < 1))
        goto LAB_00e6fea9;
        bVar10 = true;
LAB_00e6ffd0:
        piVar4 = (int *)(lVar8 + 4);
        uVar6 = 0;
        uVar11 = 0xffffffff;
        do {
          if (((*(byte *)(lVar12 + 0x268 + (long)*piVar4 * 0x1070) & 0x10) == 0) &&
             (((piVar4[1] ^ param_3) & 1U) == 0)) {
            uVar11 = uVar6;
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 8;
        } while (uVar6 != uVar2);
        if (-1 < (int)uVar11) {
          piVar4 = (int *)((long)(int)uVar11 * 0x20 + lVar8);
          Game::remove_troops_from_party
                    (cur_game,*(int *)(this + 0xc),piVar4[1],*piVar4,bVar10,false);
          uVar3 = force_add_member(this,param_1,param_2,param_3,param_4);
        }
        goto LAB_00e6fea9;
      }
      uVar11 = 1;
      goto LAB_00e70051;
    }
    if ((*(uint *)(lVar8 + 8) & 1) == 0) {
      puVar5 = (uint *)(lVar8 + 0x28);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar2) break;
        uVar11 = *puVar5;
        puVar5 = puVar5 + 8;
      } while ((uVar11 & 1) == 0);
      uVar11 = 0;
      if (0xff < (int)uVar6) {
        lVar12 = *(long *)(cur_game + 0x141a8);
        bVar10 = false;
        if ((*(byte *)(lVar12 + 0x268 + (long)param_1 * 0x1070) & 0x10) == 0) goto LAB_00e6fea9;
        goto LAB_00e6ffd0;
      }
    }
    else {
      uVar11 = 0;
    }
  }
LAB_00e6fec0:
  iVar1 = uVar2 + 1;
  iVar7 = 0x20;
  if (0x1f < iVar1) {
    iVar7 = iVar1;
  }
  uVar3 = (ulong)iVar7;
  uVar9 = *(long *)(this + 0x268) - lVar8 >> 5;
  if (uVar9 < uVar3) {
    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
              ((vector<Party_stack,std::allocator<Party_stack>> *)(this + 0x260),uVar3 - uVar9);
    lVar8 = *(long *)(this + 0x260);
  }
  else if (uVar3 < uVar9) {
    *(ulong *)(this + 0x268) = uVar3 * 0x20 + lVar8;
  }
  *(int *)(this + 0x278) = iVar1;
  piVar4 = (int *)((long)(int)uVar2 * 0x20 + lVar8);
  piVar4[5] = 0;
  piVar4[3] = 0;
  piVar4[6] = 0;
  piVar4[1] = param_1;
  *piVar4 = param_2;
  piVar4[4] = param_4;
  piVar4[2] = param_3;
  uVar3 = (ulong)uVar2;
  if (uVar11 == 0) {
    raise_stack_to_non_prisoner(this,uVar2);
    uVar3 = (ulong)uVar2;
  }
LAB_00e6fea9:
  this[0x288] = (Party)0x1;
  return uVar3;
}


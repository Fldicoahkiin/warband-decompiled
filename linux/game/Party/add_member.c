// Party::add_member(int, int, int, int, bool)  Linux 0xf232a0

/* Party::add_member(int, int, int, int, bool) */

ulong __thiscall
Party::add_member(Party *this,int param_1,int param_2,int param_3,int param_4,bool param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = get_insertion_pos_for_member(this,param_1,param_3,!param_5);
  iVar4 = (int)uVar1;
  if (iVar4 < 0) {
    uVar1 = 0xffffffff;
    goto LAB_00f23340;
  }
  iVar3 = *(int *)(this + 0x278);
  lVar8 = *(long *)(this + 0x260);
  iVar6 = iVar3 + 1;
  if (iVar6 < 0x20) {
    iVar6 = 0x20;
  }
  uVar7 = (ulong)iVar6;
  uVar2 = *(long *)(this + 0x268) - lVar8 >> 5;
  if (uVar2 < uVar7) {
    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
              ((vector<Party_stack,std::allocator<Party_stack>> *)(this + 0x260),uVar7 - uVar2);
    iVar3 = *(int *)(this + 0x278);
    lVar8 = *(long *)(this + 0x260);
    uVar1 = uVar1 & 0xffffffff;
LAB_00f2332c:
    if ((int)uVar1 == iVar3) {
      iVar4 = (int)uVar1 + 1;
      iVar6 = 0x20;
      if (0x1f < iVar4) {
        iVar6 = iVar4;
      }
      uVar7 = (ulong)iVar6;
      uVar2 = *(long *)(this + 0x268) - lVar8 >> 5;
      if (uVar2 < uVar7) {
        std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                  ((vector<Party_stack,std::allocator<Party_stack>> *)(this + 0x260),uVar7 - uVar2);
        lVar8 = *(long *)(this + 0x260);
        uVar1 = uVar1 & 0xffffffff;
      }
      else if (uVar7 < uVar2) {
        *(ulong *)(this + 0x268) = uVar7 * 0x20 + lVar8;
      }
LAB_00f233dc:
      *(int *)(this + 0x278) = iVar4;
      piVar5 = (int *)((long)(int)uVar1 * 0x20 + lVar8);
      piVar5[2] = param_3;
      piVar5[5] = 0;
      piVar5[3] = 0;
      piVar5[6] = 0;
      piVar5[1] = param_1;
      *piVar5 = param_2;
      piVar5[4] = param_4;
      if ((param_3 & 1U) == 0) {
        raise_stack_to_non_prisoner(this,(int)uVar1);
        uVar1 = uVar1 & 0xffffffff;
      }
      goto LAB_00f23340;
    }
  }
  else {
    if (uVar7 < uVar2) {
      *(ulong *)(this + 0x268) = uVar7 * 0x20 + lVar8;
      goto LAB_00f2332c;
    }
    if (iVar4 == iVar3) {
      iVar4 = iVar4 + 1;
      goto LAB_00f233dc;
    }
  }
  piVar5 = (int *)((long)(int)uVar1 * 0x20 + lVar8);
  *piVar5 = *piVar5 + param_2;
  piVar5[4] = piVar5[4] + param_4;
LAB_00f23340:
  this[0x288] = (Party)0x1;
  return uVar1;
}


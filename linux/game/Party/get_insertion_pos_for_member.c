// Party::get_insertion_pos_for_member(int, int, bool)  Linux 0xee1600

/* Party::get_insertion_pos_for_member(int, int, bool) */

int __thiscall Party::get_insertion_pos_for_member(Party *this,int param_1,int param_2,bool param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  
  if (((byte)this[0x25a] & 0x10) == 0) {
    iVar5 = *(int *)(this + 0x278);
  }
  else {
    if ((param_2 & 1U) == 0) {
      iVar1 = get_limit_companion_members(this);
      iVar5 = *(int *)(this + 0x278);
      iVar3 = 0;
      if ((0 < iVar5) && (piVar2 = *(int **)(this + 0x260), (*(byte *)(piVar2 + 2) & 1) == 0)) {
        piVar4 = piVar2;
        do {
          iVar3 = iVar3 + *piVar4;
          if (piVar2 + (ulong)(iVar5 - 1) * 8 == piVar4) break;
          pbVar6 = (byte *)(piVar4 + 10);
          piVar4 = piVar4 + 8;
        } while ((*pbVar6 & 1) == 0);
      }
      iVar1 = iVar1 - iVar3;
    }
    else {
      iVar1 = get_limit_prisoner_members(this);
      iVar5 = *(int *)(this + 0x278);
      if (iVar5 < 1) {
        iVar3 = 0;
      }
      else {
        pbVar6 = (byte *)(*(long *)(this + 0x260) + 8);
        iVar3 = 0;
        do {
          if ((*pbVar6 & 1) != 0) {
            iVar3 = iVar3 + *(int *)(pbVar6 + -8);
          }
          pbVar6 = pbVar6 + 0x20;
        } while ((byte *)(*(long *)(this + 0x260) + 0x28 + (ulong)(iVar5 - 1) * 0x20) != pbVar6);
      }
      iVar1 = iVar1 - iVar3;
    }
    if ((0 < iVar1) < param_3) {
      return -1;
    }
  }
  if (iVar5 < 1) {
    return iVar5;
  }
  iVar1 = 0;
  piVar2 = (int *)(*(long *)(this + 0x260) + 4);
  while ((*piVar2 != param_1 || (((piVar2[1] ^ param_2) & 1U) != 0))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 8;
    if (iVar1 == iVar5) {
LAB_00ee1740:
      if (iVar5 < 0x200) {
        return iVar5;
      }
      return -1;
    }
  }
  if (iVar1 != -1) {
    return iVar1;
  }
  goto LAB_00ee1740;
}


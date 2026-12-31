// Party::count_members(int) const  Linux 0xe6c3d0

/* Party::count_members(int) const */

int __thiscall Party::count_members(Party *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(this + 0x278);
  if (iVar1 < 1) {
    iVar4 = 0;
  }
  else {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar2 = count_members_in_stack(this,iVar3,param_1);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + iVar2;
    } while (iVar3 != iVar1);
  }
  return iVar4;
}


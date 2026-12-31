// Party::get_stack_with_member_rank(int, int)  Linux 0xe6c420

/* Party::get_stack_with_member_rank(int, int) */

int __thiscall Party::get_stack_with_member_rank(Party *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = -1;
  iVar1 = *(int *)(this + 0x278);
  if (0 < iVar1) {
    iVar3 = 0;
    iVar4 = 0;
    while( true ) {
      iVar2 = count_members_in_stack(this,iVar3,param_2);
      iVar4 = iVar4 + iVar2;
      if ((iVar2 != 0) && (param_1 < iVar4)) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar1) {
        return -1;
      }
    }
  }
  return iVar3;
}


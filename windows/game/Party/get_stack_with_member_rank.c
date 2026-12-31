// Party::get_stack_with_member_rank(int, int)  Windows 0x559f00

int __thiscall FUN_00559f00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x250)) {
    do {
      iVar1 = FUN_00559da0(iVar2,param_3);
      iVar3 = iVar3 + iVar1;
      if ((iVar1 != 0) && (param_2 < iVar3)) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x250));
  }
  return -1;
}


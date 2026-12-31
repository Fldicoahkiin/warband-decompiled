// Party::count_members(int) const  Windows 0x559ec0

int __thiscall FUN_00559ec0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x250);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00559da0(iVar4,param_2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar2;
    } while (iVar4 < iVar1);
  }
  return iVar3;
}


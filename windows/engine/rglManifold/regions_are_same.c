// rglManifold::regions_are_same(int const&, int const&, bool const&)  Windows 0x541eb0

undefined4 __thiscall FUN_00541eb0(int param_1,int *param_2,int *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = *param_2 * 0x88;
  iVar5 = *(int *)(iVar3 + 0x48 + iVar1);
  iVar4 = -1;
  if ((iVar5 == 99999999) && (*param_4 != '\0')) {
    iVar5 = *(int *)(iVar1 + 0x4c + iVar3);
    iVar4 = *(int *)(iVar1 + 0x50 + iVar3);
  }
  iVar2 = *param_3 * 0x88;
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x48 + iVar2);
  iVar1 = -2;
  if (((iVar3 == 99999999) && (*param_4 != '\0')) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 + 0x4c),
     -1 < *(int *)(*(int *)(param_1 + 0x14) + 0x50 + iVar2))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x50 + iVar2);
  }
  if (((iVar5 == iVar3) || (iVar5 == iVar1)) || ((iVar4 == iVar3 || (iVar4 == iVar1)))) {
    return 1;
  }
  return 0;
}


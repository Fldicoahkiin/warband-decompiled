// FUN_00651ab0  Windows 0x651ab0

undefined4 * __thiscall FUN_00651ab0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkArrayStreamWriter::vftable;
  param_1[2] = param_2;
  param_1[3] = *(undefined4 *)(param_2 + 4);
  param_1[4] = param_3;
  iVar2 = *(int *)(param_2 + 4) + 1;
  uVar3 = *(uint *)(param_2 + 8) & 0x3fffffff;
  if ((int)uVar3 < iVar2) {
    iVar1 = uVar3 * 2;
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_00645390(param_2,iVar2,1);
  }
  *(undefined1 *)(((int *)param_1[2])[1] + *(int *)param_1[2]) = 0;
  return param_1;
}


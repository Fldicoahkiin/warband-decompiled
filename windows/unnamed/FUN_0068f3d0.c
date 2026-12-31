// FUN_0068f3d0  Windows 0x68f3d0

undefined4 * __thiscall
FUN_0068f3d0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 3;
  param_1[2] = param_5;
  *param_1 = hkpMultiRayConvexAgent::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *piVar1 = (int)(param_1 + 6);
  param_1[4] = 0;
  param_1[5] = 0x80000004;
  iVar2 = *(int *)(*param_2 + 0x14);
  if ((int)(param_1[5] & 0x3fffffff) < iVar2) {
    iVar3 = (param_1[5] & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    FUN_00645390(piVar1,iVar3,2);
  }
  iVar3 = 0;
  param_1[4] = iVar2;
  if (0 < iVar2) {
    do {
      *(undefined2 *)(*piVar1 + iVar3 * 2) = 0xffff;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return param_1;
}


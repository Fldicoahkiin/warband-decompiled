// FUN_004105d0  Windows 0x4105d0

void __fastcall FUN_004105d0(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piStack_4;
  
  piStack_4 = param_1;
  if (param_1[4] != 0) {
    __wassert(L"free_items == 0",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x1b);
  }
  uVar1 = param_1[3];
  lVar2 = (ulonglong)uVar1 * 0x44;
  piVar3 = (int *)FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    _vector_constructor_iterator_(piVar3,0x44,uVar1,FUN_0040f630);
  }
  iVar6 = param_1[1];
  piStack_4 = piVar3;
  iVar4 = FUN_0040f7f0(iVar6,*(undefined4 *)(iVar6 + 4),&piStack_4);
  FUN_0043eeb0(1);
  *(int *)(iVar6 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  iVar6 = 0;
  if (0 < param_1[3] + -1) {
    piVar5 = piVar3;
    do {
      *piVar5 = (int)(piVar5 + 0x11);
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 0x11;
    } while (iVar6 < param_1[3] + -1);
  }
  piVar3[param_1[3] * 0x11 + -0x11] = 0;
  param_1[4] = (int)piVar3;
  return;
}


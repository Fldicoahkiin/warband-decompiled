// rglQuad::box_min_()  Windows 0x413770

undefined4 * __thiscall FUN_00413770(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x114) < 1) {
    __wassert(L"num_edges > 0",L"e:\\develop\\mbexp\\program\\src\\../../rgl/rglBody.h",0x2dd);
  }
  *param_2 = *(undefined4 *)(param_1 + 0x44);
  param_2[1] = *(undefined4 *)(param_1 + 0x48);
  param_2[2] = *(undefined4 *)(param_1 + 0x4c);
  iVar1 = 1;
  param_2[3] = *(undefined4 *)(param_1 + 0x50);
  if (1 < *(int *)(param_1 + 0x114)) {
    iVar2 = param_1 + 0x54;
    do {
      FUN_00413090(param_2,param_2,iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < *(int *)(param_1 + 0x114));
  }
  return param_2;
}


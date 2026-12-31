// rglRender_postFX_Node::create(rglString const&, int, int, _D3DFORMAT, bool, rglTexture*)  Windows 0x432c20

uint __thiscall
FUN_00432c20(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  
  param_1[1] = param_2;
  param_1[2] = param_3;
  if (param_4 == 0) {
    if (param_5 == 0) {
      if (*param_1 == 0) {
        return 1;
      }
      FUN_0043b090(*param_1);
      *param_1 = 0;
      return 1;
    }
    *param_1 = param_5;
  }
  else {
    iVar1 = FUN_00440ab0(param_2,param_3,param_4,1,param_6,0);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar2 = FUN_00455da0("cannot get postFX render target w:%d h:%d",param_2,param_3);
      return uVar2 & 0xffffff00;
    }
    *(undefined4 *)(iVar1 + 0xac) = 0x300000;
    if (*(char *)(*param_1 + 0xa0) == '\0') {
      FUN_004551b0();
    }
  }
  if ((*param_1 == 0) || (*(char *)(*param_1 + 0xa0) != '\0')) {
    return 1;
  }
  return 0;
}


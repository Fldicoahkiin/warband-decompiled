// FUN_00432a40  Windows 0x432a40

undefined4 __thiscall FUN_00432a40(char *param_1,undefined4 param_2)

{
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      D3DXMatrixOrthoOffCenterRH
                (param_2,*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c),
                 *(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x110),
                 *(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c));
      return param_2;
    }
    D3DXMatrixPerspectiveOffCenterRH();
    return param_2;
  }
  if (*param_1 == '\0') {
    D3DXMatrixOrthoOffCenterLH();
    return param_2;
  }
  D3DXMatrixPerspectiveOffCenterLH();
  return param_2;
}


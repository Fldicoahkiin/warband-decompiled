// rglString::get_substring(int const&, int const&) const  Windows 0x453c40

undefined4 * __thiscall FUN_00453c40(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  param_2[1] = param_2 + 4;
  param_2[2] = 0x80;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *param_2 = 0;
  iVar2 = *param_3;
  if (iVar2 < *param_4) {
    do {
      if (*(int *)(param_1 + 0xc) <= iVar2) {
        return param_2;
      }
      uVar1 = *(undefined1 *)(iVar2 + *(int *)(param_1 + 4));
      FUN_00452cd0(param_2[3] + 1);
      *(undefined1 *)(param_2[3] + param_2[1]) = uVar1;
      *(undefined1 *)(param_2[3] + 1 + param_2[1]) = 0;
      param_2[3] = param_2[3] + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_4);
  }
  return param_2;
}


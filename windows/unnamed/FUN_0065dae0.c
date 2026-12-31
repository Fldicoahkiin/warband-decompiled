// FUN_0065dae0  Windows 0x65dae0

undefined4 * __thiscall FUN_0065dae0(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uStack_4;
  
  uStack_4 = (uint)param_1 & 0xffffff00;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkRenamedClassNameRegistry::vftable;
  FUN_00756240(uStack_4);
  param_1[6] = 0;
  if (param_3 != 0) {
    FUN_00644790();
  }
  if (param_1[6] != 0) {
    FUN_00644830();
  }
  param_1[6] = param_3;
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    do {
      FUN_00756070(iVar1,param_2[1]);
      iVar1 = param_2[2];
      param_2 = param_2 + 2;
    } while (iVar1 != 0);
  }
  return param_1;
}


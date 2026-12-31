// hkOstream::~hkOstream()  Windows 0x6519a0

undefined4 * __thiscall FUN_006519a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOstream::vftable;
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x14,0x1b);
  *(undefined2 *)(iVar1 + 4) = 0x14;
  uVar2 = FUN_00651ab0(param_2,1);
  param_1[2] = uVar2;
  return param_1;
}


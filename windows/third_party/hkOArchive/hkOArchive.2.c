// hkOArchive::hkOArchive(void*, int, hkBool)  Windows 0x655110

undefined4 * __thiscall
FUN_00655110(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOArchive::vftable;
  *(undefined1 *)(param_1 + 3) = param_4;
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x1c,0x1b);
  *(undefined2 *)(iVar1 + 4) = 0x1c;
  uVar2 = FUN_00652bb0(param_2,param_3,0);
  param_1[2] = uVar2;
  return param_1;
}


// FUN_006584a0  Windows 0x6584a0

undefined4 * __fastcall FUN_006584a0(undefined4 *param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkDefaultBuiltinTypeRegistry::vftable;
  (**(code **)(*DAT_02db212c + 0x24))(&DAT_02dad310);
  piVar1 = DAT_02db2130;
  ppuVar2 = &PTR_s_hkBaseObject_00864cb0;
  ppuVar3 = &PTR_PTR_007c1b50;
  do {
    (**(code **)(*piVar1 + 0xc))(ppuVar2);
    ppuVar2 = (undefined **)ppuVar3[1];
    ppuVar3 = ppuVar3 + 1;
  } while (ppuVar2 != (undefined **)0x0);
  FUN_00755dc0(&PTR_PTR_007c1b50,&PTR_DAT_007c2080);
  return param_1;
}


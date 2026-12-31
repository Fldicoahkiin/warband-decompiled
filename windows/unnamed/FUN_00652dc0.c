// FUN_00652dc0  Windows 0x652dc0

bool __thiscall FUN_00652dc0(int param_1,long param_2,int param_3)

{
  int iVar1;
  
  iVar1 = _fseek(*(FILE **)(param_1 + 8),param_2,param_3);
  return iVar1 != 0;
}


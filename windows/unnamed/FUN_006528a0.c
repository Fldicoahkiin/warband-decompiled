// FUN_006528a0  Windows 0x6528a0

bool __thiscall FUN_006528a0(int param_1,long param_2,int param_3)

{
  int iVar1;
  
  iVar1 = _fseek(*(FILE **)(param_1 + 0xc),param_2,param_3);
  return iVar1 != 0;
}


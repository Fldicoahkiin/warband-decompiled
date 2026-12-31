// FUN_00652cf0  Windows 0x652cf0

void __thiscall FUN_00652cf0(int param_1,char *param_2,char *param_3)

{
  FILE *pFVar1;
  
  pFVar1 = _fopen(param_2,param_3);
  *(FILE **)(param_1 + 8) = pFVar1;
  return;
}


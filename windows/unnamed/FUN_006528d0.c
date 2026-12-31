// FUN_006528d0  Windows 0x6528d0

undefined4 * __thiscall FUN_006528d0(undefined4 *param_1,char *param_2)

{
  FILE *pFVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0xffffffff;
  *param_1 = hkStdioStreamReader::vftable;
  *(undefined1 *)(param_1 + 4) = 1;
  pFVar1 = _fopen(param_2,"rb");
  param_1[3] = pFVar1;
  *(bool *)(param_1 + 4) = pFVar1 != (FILE *)0x0;
  return param_1;
}


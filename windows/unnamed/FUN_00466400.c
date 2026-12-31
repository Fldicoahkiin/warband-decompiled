// FUN_00466400  Windows 0x466400

FILE * FUN_00466400(char *param_1,char *param_2)

{
  errno_t eVar1;
  FILE *pFStack_4;
  
  pFStack_4 = (FILE *)0x0;
  eVar1 = _fopen_s(&pFStack_4,param_1,param_2);
  if ((eVar1 != 0) || (pFStack_4 == (FILE *)0x0)) {
    pFStack_4 = (FILE *)0x0;
  }
  return pFStack_4;
}


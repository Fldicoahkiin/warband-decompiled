// FUN_1008d4e8a  macOS 0x1008d4e8a

long * FUN_1008d4e8a(long *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  
  pFVar1 = (FILE *)param_1[0xf];
  if (pFVar1 != (FILE *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    iVar3 = _fclose(pFVar1);
    if (iVar3 == 0) {
      plVar4 = (long *)0x0;
      if (iVar2 == 0) {
        plVar4 = param_1;
      }
      param_1[0xf] = 0;
      return plVar4;
    }
  }
  return (long *)0x0;
}


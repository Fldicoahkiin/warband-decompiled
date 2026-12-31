// FUN_005679a0  Windows 0x5679a0

void __fastcall FUN_005679a0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  
  iVar1 = 0;
  iVar2 = param_1;
  do {
    if (iVar2 == 0) {
LAB_005679c0:
      iVar1 = -0x7ff8ffa9;
LAB_005679c5:
      if (unaff_EDI != (int *)0x0) {
        if (-1 < iVar1) {
          *unaff_EDI = param_1 - iVar2;
          return;
        }
        *unaff_EDI = 0;
      }
      return;
    }
    if (*param_2 == '\0') {
      if (iVar2 != 0) goto LAB_005679c5;
      goto LAB_005679c0;
    }
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while( true );
}


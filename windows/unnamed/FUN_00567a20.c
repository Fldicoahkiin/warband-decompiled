// FUN_00567a20  Windows 0x567a20

undefined4 __fastcall FUN_00567a20(int param_1,char *param_2,int *param_3,char *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0;
  do {
    if (param_1 == 0) {
LAB_00567a4f:
      param_2 = param_2 + -1;
      iVar2 = iVar2 + -1;
      uVar1 = 0x8007007a;
LAB_00567a56:
      *param_2 = '\0';
      if (param_3 != (int *)0x0) {
        *param_3 = iVar2;
      }
      return uVar1;
    }
    if ((param_5 == 0) || (*param_4 == '\0')) {
      if (param_1 != 0) goto LAB_00567a56;
      goto LAB_00567a4f;
    }
    *param_2 = *param_4;
    param_1 = param_1 + -1;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
    param_5 = param_5 + -1;
    iVar2 = iVar2 + 1;
  } while( true );
}


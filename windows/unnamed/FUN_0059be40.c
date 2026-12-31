// FUN_0059be40  Windows 0x59be40

void FUN_0059be40(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  FILE *_File;
  int iVar1;
  char local_200 [512];
  
  *param_2 = 0;
  *param_3 = -1;
  iVar1 = 0;
  do {
    FUN_00540000(local_200,iVar1,param_4);
    _File = _fopen(local_200,"r");
    if (_File == (FILE *)0x0) {
      if (*param_3 == -1) {
        *param_3 = iVar1;
      }
    }
    else {
      _fclose(_File);
      *(int *)(param_1 + *param_2 * 4) = iVar1;
      *param_2 = *param_2 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 9);
  return;
}


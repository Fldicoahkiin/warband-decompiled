// FUN_00467720  Windows 0x467720

char * FUN_00467720(undefined4 param_1,int param_2)

{
  char *_Src;
  int iVar1;
  
  iVar1 = FUN_00467540(param_1);
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  _Src = (char *)(*(int *)(iVar1 + 0x18) + 8);
  if (param_2 != 0) {
    FID_conflict__sscanf(_Src,"%d",param_2);
  }
  return _Src;
}


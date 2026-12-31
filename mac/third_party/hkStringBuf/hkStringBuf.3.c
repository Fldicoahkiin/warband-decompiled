// hkStringBuf::hkStringBuf(char const*, int)  macOS 0x10080f300

void FUN_10080f300(long *param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  
  plVar1 = param_1 + 2;
  *param_1 = (long)plVar1;
  param_1[1] = -0x7fffff8000000000;
  iVar3 = param_3 + 1;
  if (0x7f < param_3) {
    iVar2 = 0x100;
    if (0xff < iVar3) {
      iVar2 = iVar3;
    }
    FUN_1007fb270(&DAT_103b87f50,param_1,iVar2,1);
    plVar1 = (long *)*param_1;
  }
  *(int *)(param_1 + 1) = iVar3;
  *(undefined1 *)((long)plVar1 + (long)param_3) = 0;
  FUN_10080c4b0(*param_1,param_2,param_3);
  return;
}


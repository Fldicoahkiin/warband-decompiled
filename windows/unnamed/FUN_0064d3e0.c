// FUN_0064d3e0  Windows 0x64d3e0

void FUN_0064d3e0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = param_3;
  iVar1 = param_2;
  if (param_2 != 0) {
    pcVar3 = (char *)FUN_00649050(&param_2);
    if (*pcVar3 != '\0') {
      (**(code **)(*param_4 + 0xc))(param_1);
      return;
    }
    (**(code **)(*param_4 + 0x10))(uVar2,param_1,iVar1,0);
  }
  return;
}


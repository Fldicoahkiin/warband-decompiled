// hkDataWorldNative::newObject(hkDataClass const&, bool) const  Windows 0x64d760

void FUN_0064d760(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_4;
  if ((param_4 != 0) && (pcVar2 = (char *)FUN_0064d720(&param_4,param_2), *pcVar2 == '\0')) {
    iVar3 = FUN_00649030();
    pcVar2 = (char *)FUN_00649050(&param_4);
    piVar1 = param_5;
    if (*pcVar2 == '\0') {
      if (0 < iVar4) {
        param_4 = iVar4;
        do {
          (**(code **)(*piVar1 + 0x10))(param_2,param_1,param_3,1);
          param_3 = param_3 + iVar3;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else if (0 < iVar4) {
      do {
        (**(code **)(*piVar1 + 0xc))(param_1,param_3,1);
        param_3 = param_3 + iVar3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
    }
  }
  return;
}


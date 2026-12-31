// hkVersionUtil::updateToVersion(hkPackfileReader&, hkVersionRegistry const&, char const*)  macOS 0x100191ad0

undefined8 FUN_100191ad0(long *param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 0x60))();
  iVar1 = _strcmp(pcVar2,param_3);
  uVar5 = 0;
  if (iVar1 != 0) {
    lVar3 = (**(code **)(*param_1 + 0x48))(param_1);
    uVar5 = 1;
    if (*(int *)(lVar3 + 8) != 0) {
      uVar4 = (**(code **)(*param_1 + 0x58))(param_1);
      iVar1 = FUN_1001919d0(lVar3,uVar4,param_2,pcVar2,param_3);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x68))(param_1,param_3);
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}


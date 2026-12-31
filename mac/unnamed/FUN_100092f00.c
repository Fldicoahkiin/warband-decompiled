// FUN_100092f00  macOS 0x100092f00

void FUN_100092f00(long *param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  if (param_2 != 0) {
    pcVar1 = *(code **)(*param_1 + 0x30);
    uVar3 = FUN_10080e230(param_2);
    lVar4 = (*pcVar1)(param_1,uVar3);
    if (lVar4 == 0) {
      iVar5 = 0;
      (**(code **)(*param_1 + 0x48))(param_1,param_2,0);
      uVar3 = FUN_10080e270(param_2);
      FUN_100092f00(param_1,uVar3);
      iVar2 = FUN_10080e530(param_2);
      if (0 < iVar2) {
        do {
          uVar3 = FUN_10080e540(param_2,iVar5);
          uVar3 = FUN_1007fcdc0(uVar3);
          FUN_100092f00(param_1,uVar3);
          iVar5 = iVar5 + 1;
          iVar2 = FUN_10080e530(param_2);
        } while (iVar5 < iVar2);
      }
    }
  }
  return;
}


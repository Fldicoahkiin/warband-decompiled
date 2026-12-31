// hkClassEnum::writeSignature(hkStreamWriter*) const  macOS 0x10080ced0

void FUN_10080ced0(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  size_t sVar4;
  int iVar5;
  long lVar6;
  undefined1 local_50 [32];
  
  FUN_100809d10(local_50,param_2,0);
  pcVar2 = (char *)*param_1;
  sVar4 = _strlen(pcVar2);
  FUN_10080a3e0(local_50,pcVar2,sVar4 & 0xffffffff);
  iVar1 = *(int *)(param_1 + 2);
  if (0 < iVar1) {
    lVar6 = 8;
    iVar5 = iVar1;
    do {
      lVar3 = param_1[1];
      pcVar2 = *(char **)(lVar3 + lVar6);
      sVar4 = _strlen(pcVar2);
      FUN_10080a3e0(local_50,pcVar2,sVar4 & 0xffffffff);
      FUN_10080a280(local_50,*(undefined4 *)(lVar3 + -8 + lVar6));
      lVar6 = lVar6 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_10080a280(local_50,iVar1);
  FUN_100809d90(local_50);
  return;
}


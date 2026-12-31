// FUN_1008469e0  macOS 0x1008469e0

bool FUN_1008469e0(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_10080e230(param_2);
  iVar2 = _strcmp(pcVar1,"hkRootLevelContainer");
  return iVar2 == 0;
}


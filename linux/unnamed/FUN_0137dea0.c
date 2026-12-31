// FUN_0137dea0  Linux 0x137dea0

bool FUN_0137dea0(undefined8 param_1,hkClass *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)hkClass::getName(param_2);
  iVar2 = hkString::strCmp(pcVar1,"hkRootLevelContainer");
  return iVar2 == 0;
}


// hkStaticClassNameRegistry::checkIfReady() const  macOS 0x100842930

undefined8 FUN_100842930(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_100849730(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  lVar1 = **(long **)(param_1 + 0x18);
  lVar4 = 8;
  while( true ) {
    if (lVar1 == 0) {
      return 0;
    }
    pcVar3 = (char *)FUN_10080e230();
    iVar2 = _strcmp(param_2,pcVar3);
    if (iVar2 == 0) break;
    lVar1 = *(long *)(*(long *)(param_1 + 0x18) + lVar4);
    lVar4 = lVar4 + 8;
  }
  return *(undefined8 *)(*(long *)(param_1 + 0x18) + -8 + lVar4);
}


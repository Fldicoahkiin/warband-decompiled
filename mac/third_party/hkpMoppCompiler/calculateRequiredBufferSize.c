// hkpMoppCompiler::calculateRequiredBufferSize(hkpMoppMediator*)  macOS 0x100784050

int FUN_100784050(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
  iVar1 = iVar1 + iVar2;
  iVar2 = 0x108000;
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar2 = iVar1 * 0x108;
  }
  return iVar1 * 0x14 + iVar2;
}


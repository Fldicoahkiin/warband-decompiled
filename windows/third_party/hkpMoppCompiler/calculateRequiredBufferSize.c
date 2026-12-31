// hkpMoppCompiler::calculateRequiredBufferSize(hkpMoppMediator*)  Windows 0x6edd50

int __thiscall FUN_006edd50(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x10))();
  iVar1 = iVar1 + *(int *)(param_1 + 0xc);
  iVar2 = 0x1000;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    iVar2 = iVar1;
  }
  return iVar2 * 0xe0 + iVar1 * 0x14;
}


// FUN_10081d430  macOS 0x10081d430

void FUN_10081d430(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = (**(code **)(**(long **)(param_2 + 0x18) + 0x28))();
  if (iVar1 != 0xb) {
    lVar2 = FUN_1008bd930(*(long *)(param_2 + 0x28) + 0x20,*(long *)(param_2 + 0x30) + 0x20);
    if (lVar2 != 0) {
      FUN_1007a9920(lVar2);
      return;
    }
  }
  return;
}


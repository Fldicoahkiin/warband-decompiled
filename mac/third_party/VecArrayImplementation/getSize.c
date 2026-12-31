// VecArrayImplementation::getSize() const  macOS 0x10086ca10

undefined1  [16] FUN_10086ca10(long param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = FUN_100851040(*(undefined8 *)(param_1 + 0x28));
  auVar3._0_8_ = (long)iVar1 / (long)iVar2 & 0xffffffff;
  auVar3._8_8_ = (long)iVar1 % (long)iVar2 & 0xffffffff;
  return auVar3;
}


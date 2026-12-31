// FUN_00686b40  Windows 0x686b40

void FUN_00686b40(void)

{
  int iVar1;
  undefined4 in_stack_00000010;
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x40,0x20);
  *(undefined2 *)(iVar1 + 4) = 0x40;
  FUN_00686af0(in_stack_00000010);
  return;
}


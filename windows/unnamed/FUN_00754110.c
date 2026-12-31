// FUN_00754110  Windows 0x754110

int __thiscall FUN_00754110(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_007540e0();
  return (uint)*(ushort *)(param_1 + 0x14) * 0x50 + iVar1 * 0x50 + iVar1 * 0x30 + param_2 * 0x10;
}


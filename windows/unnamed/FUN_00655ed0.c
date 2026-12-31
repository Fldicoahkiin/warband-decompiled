// FUN_00655ed0  Windows 0x655ed0

uint __thiscall FUN_00655ed0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_2 + 4) & 0x7fff;
  if (((*(ushort *)(param_2 + 4) & 0x7fff) == 0) && (*(char *)(param_1 + 0x10) != (char)uVar1)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(param_2);
    if (iVar2 != 0) {
      uVar1 = FUN_00649030();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


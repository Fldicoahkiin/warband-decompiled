// FUN_004a0000  Windows 0x4a0000

undefined4 __thiscall FUN_004a0000(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2;
  uVar2 = *(uint *)(param_1 + 0xbd0) & 0xff;
  if (((((iVar1 == 8) && (uVar2 == 5)) || ((iVar1 == 9 && (uVar2 == 6)))) ||
      ((iVar1 == 0x10 && (uVar2 == 0x12)))) || ((iVar1 == 0x11 && (uVar2 == 0x12)))) {
    return 1;
  }
  return 0;
}


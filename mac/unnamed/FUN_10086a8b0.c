// FUN_10086a8b0  macOS 0x10086a8b0

void FUN_10086a8b0(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  if (param_2 <= (int)uVar2) {
    return;
  }
  iVar1 = uVar2 * 2;
  if (iVar1 < param_2) {
    iVar1 = param_2;
  }
  FUN_1007fb270(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18),param_1 + 0x10,iVar1,8);
  return;
}


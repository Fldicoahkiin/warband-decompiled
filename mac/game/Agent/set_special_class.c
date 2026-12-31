// Agent::set_special_class(int const&)  macOS 0x100a88e74

void FUN_100a88e74(long param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar3 = 7;
  }
  if (*(uint *)(param_1 + 0x984) < uVar3) {
    uVar3 = *(uint *)(param_1 + 0x984);
  }
  if ((long)*(int *)(param_1 + 0x988) < 0) {
    lVar4 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar3 * 0x20);
  }
  else {
    lVar4 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar3 * 0x20);
    piVar1 = (int *)(lVar4 + 0x98 + (long)*(int *)(param_1 + 0x988) * 0x10c0);
    *piVar1 = *piVar1 + -1;
  }
  iVar2 = *param_2;
  *(int *)(param_1 + 0x988) = iVar2;
  piVar1 = (int *)(lVar4 + 0x98 + (long)iVar2 * 0x10c0);
  *piVar1 = *piVar1 + 1;
  *(long *)(param_1 + 0x998) = (&DAT_101843d90)[*(int *)(param_1 + 0x990)] + 1500000;
  return;
}


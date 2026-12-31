// FUN_1008d5a5e  macOS 0x1008d5a5e

int FUN_1008d5a5e(long param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (uVar1 = *(ulong *)(param_1 + 0x18), *(ulong *)(param_1 + 0x10) < uVar1)) {
    if (param_2 == -1) {
      *(ulong *)(param_1 + 0x18) = uVar1 - 1;
      iVar2 = 0;
    }
    else if (((*(byte *)(param_1 + 0x188) & 0x10) != 0) || (*(char *)(uVar1 - 1) == (char)param_2))
    {
      *(char **)(param_1 + 0x18) = (char *)(uVar1 - 1);
      *(char *)(uVar1 - 1) = (char)param_2;
      iVar2 = param_2;
    }
  }
  return iVar2;
}


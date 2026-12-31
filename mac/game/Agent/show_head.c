// Agent::show_head()  macOS 0x100aa8834

void FUN_100aa8834(long param_1)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x870) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x870) + 0x108) = 0xffff;
  }
  if (*(long *)(param_1 + 0x878) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x878) + 0x108) = 0xffff;
  }
  if (*(long *)(param_1 + 0x880) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x880) + 0x108) = 0xffff;
  }
  if (*(long *)(param_1 + 0x888) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x888) + 0x108) = 0xffff;
  }
  if (*(long *)(param_1 + 0x918) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x918) + 0x108) = 0xffff;
  }
  lVar1 = *(long *)(param_1 + 0x890);
  if ((((lVar1 != 0) && (-1 < (long)*(int *)(param_1 + 0x9cc))) &&
      ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x9cc) * 0xd28) & 0x8080000000)
       != 0)) && (2 < (ulong)(*(long *)(lVar1 + 0x50) - *(long *)(lVar1 + 0x48) >> 3))) {
    *(undefined4 *)(*(long *)(*(long *)(lVar1 + 0x48) + 0x10) + 0x2b8) = 0xffff;
  }
  return;
}


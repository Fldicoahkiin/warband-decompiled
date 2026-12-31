// Mission::reset_first_third_person_view()  macOS 0x100946b5c

void FUN_100946b5c(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = *(uint *)(param_1 + 0xd0);
  if (-1 < (int)uVar1) {
    FUN_100a75ce0((ulong)(uVar1 & 0xf) * 0x94a0 +
                  *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar1 >> 4) * 8));
    uVar3 = (ulong)(*(uint *)(param_1 + 0xd0) & 0xf);
    lVar5 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(*(uint *)(param_1 + 0xd0) >> 4) * 8);
    if (*(int *)(DAT_1018450c0 + 0x14174) == 0) {
      FUN_100aa8834(lVar5 + uVar3 * 0x94a0);
      return;
    }
    lVar4 = uVar3 * 0x94a0;
    lVar2 = *(long *)(lVar5 + 0x870 + lVar4);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x108) = 0x2000;
    }
    lVar2 = *(long *)(lVar5 + 0x878 + lVar4);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x108) = 0x2000;
    }
    lVar2 = *(long *)(lVar5 + 0x880 + lVar4);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x108) = 0x2000;
    }
    lVar2 = *(long *)(lVar5 + 0x888 + lVar4);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x108) = 0x2000;
    }
    lVar2 = *(long *)(lVar5 + 0x918 + lVar4);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 0x108) = 0x2000;
    }
    lVar2 = *(long *)(lVar5 + 0x890 + lVar4);
    if ((((lVar2 != 0) && (lVar5 = (long)*(int *)(lVar5 + 0x9cc + lVar4), -1 < lVar5)) &&
        ((*(ulong *)(DAT_1028261e8 + 0xcb0 + lVar5 * 0xd28) & 0x8080000000) != 0)) &&
       (2 < (ulong)(*(long *)(lVar2 + 0x50) - *(long *)(lVar2 + 0x48) >> 3))) {
      *(undefined4 *)(*(long *)(*(long *)(lVar2 + 0x48) + 0x10) + 0x2b8) = 0x2000;
    }
  }
  return;
}


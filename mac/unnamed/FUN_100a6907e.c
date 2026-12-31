// FUN_100a6907e  macOS 0x100a6907e

void FUN_100a6907e(long *param_1,long *param_2,uint *param_3)

{
  long lVar1;
  uint uVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    lVar1 = *param_1;
    uVar2 = *(uint *)(lVar1 + 0x164) & 0xffffff;
    *(uint *)(lVar1 + 0x164) = uVar2;
    *(uint *)(lVar1 + 0x164) = uVar2 | *param_3;
    if ((*(uint *)(*(long *)(lVar1 + 0x150) + 0xb0) & 0x700) == 0x700) {
      *(undefined1 *)(lVar1 + 0x3c9) = 0;
    }
  }
  return;
}


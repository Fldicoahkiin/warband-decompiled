// FUN_100003590  macOS 0x100003590

void FUN_100003590(long param_1,char param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0xa20);
    lVar1 = *(long *)(param_1 + 0x28);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  lVar1 = *(long *)(param_1 + 0x40);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0x1020);
    lVar1 = *(long *)(param_1 + 0x40);
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0x7f7fffee;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0x7f7fffee;
  *(undefined8 *)(param_1 + 0xb0) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_1 + 0xb8) = 0x7f7fffee7f7fffee;
  *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xb0) ^ 0x80000000;
  *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xb4) ^ 0x80000000;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 0xb8) ^ 0x80000000;
  *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xbc) ^ 0x80000000;
  *(undefined8 *)(param_1 + 0xd0) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_1 + 0xd8) = 0x7f7fffee7f7fffee;
  *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xd0) ^ 0x80000000;
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xd4) ^ 0x80000000;
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xd8) ^ 0x80000000;
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xdc) ^ 0x80000000;
  *(undefined1 *)(param_1 + 0x1d4) = 0;
  *(undefined1 *)(param_1 + 0x1d6) = 0;
  *(undefined1 *)(param_1 + 0x1d5) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 400) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  if (param_2 == '\0') {
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  return;
}


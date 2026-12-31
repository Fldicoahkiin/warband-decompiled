// Map_window::update_label_scale()  macOS 0x1009fed2c

void FUN_1009fed2c(float param_1)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint local_1c;
  
  lVar2 = DAT_1018450c0;
  *(float *)(DAT_1018450c0 + 0x14444) = (param_1 * 0.07 + 1.0) * 0.8;
  if (0 < *(int *)(lVar2 + 0x1412c)) {
    uVar5 = 0;
    do {
      lVar1 = *(long *)(*(long *)(lVar2 + 0x14148) + (uVar5 >> 4) * 8);
      lVar6 = (ulong)((uint)uVar5 & 0xf) * 0x5e10;
      if (*(int *)(lVar1 + 8 + lVar6) == 1) {
        puVar3 = (uint *)(lVar1 + 0xc + lVar6);
        goto LAB_1009fedab;
      }
      uVar4 = (uint)uVar5 + 1;
      uVar5 = (ulong)uVar4;
    } while ((int)uVar4 < *(int *)(lVar2 + 0x1412c));
  }
  puVar3 = (uint *)(lVar2 + 0x14160);
LAB_1009fedab:
  local_1c = *puVar3;
  if (local_1c < *(uint *)(lVar2 + 0x14160)) {
    do {
      lVar2 = FUN_100909698(lVar2 + 0x870);
      if (*(long *)(lVar2 + 0x53b8) != 0) {
        lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,local_1c);
        if ((*(byte *)(lVar2 + 0x259) & 4) != 0) {
          lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,local_1c);
          if ((*(byte *)(lVar2 + 0x25a) & 8) == 0) {
            lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,local_1c);
            *(undefined1 *)(lVar2 + 0x289) = 1;
          }
        }
      }
      FUN_1009095c4(DAT_1018450c0 + 0x870,&local_1c);
      lVar2 = DAT_1018450c0;
    } while (local_1c < *(uint *)(DAT_1018450c0 + 0x14160));
  }
  return;
}


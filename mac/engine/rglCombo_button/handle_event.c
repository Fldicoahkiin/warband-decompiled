// rglCombo_button::handle_event(rglWindow_event)  macOS 0x100958716

ulong FUN_100958716(long param_1,int param_2)

{
  long lVar1;
  undefined8 unaff_R15;
  ulong uVar2;
  
  if (param_2 == 0x10000) {
    *(undefined1 *)(param_1 + 0x318) = 0;
  }
  else if (param_2 == 0x10) {
    uVar2 = CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
    if (*(long *)(param_1 + 0x330) != *(long *)(param_1 + 0x328)) {
      *(undefined1 *)(param_1 + 0x318) = 1;
      FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
      lVar1 = FUN_100959056(param_1);
      *(long *)(param_1 + 800) = lVar1;
      *(long *)(lVar1 + 0x2f0) = param_1;
    }
    goto LAB_1009587b1;
  }
  uVar2 = 0;
LAB_1009587b1:
  FUN_100a1a20e(param_1,param_2);
  return uVar2 & 0xffffffff;
}


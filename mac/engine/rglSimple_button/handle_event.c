// rglSimple_button::handle_event(rglWindow_event)  macOS 0x10092bc7c

ulong FUN_10092bc7c(long *param_1,uint param_2)

{
  undefined8 unaff_RBX;
  ulong uVar1;
  
  if ((*(uint *)((long)param_1 + 0x31c) & 1) == 0) {
    if ((param_2 & 4) == 0) {
      if ((param_2 & 0x10) == 0) {
        if (((param_2 & 8) == 0) || ((char)param_1[99] == '\0')) goto LAB_10092bd75;
        (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
        *(undefined1 *)(param_1 + 99) = 0;
      }
      else {
        FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
        *(undefined1 *)(param_1 + 99) = 1;
      }
LAB_10092bdc0:
      uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
      goto LAB_10092bdc2;
    }
    *(undefined1 *)(param_1 + 99) = 0;
  }
  else if ((param_2 & 0x10) != 0) {
    if (((*(uint *)((long)param_1 + 0x31c) & 2) != 0) &&
       (uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1), (int)param_1[0x5f] != 0))
    goto LAB_10092bdc2;
    unaff_RBX = 0;
    FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
    *(byte *)(param_1 + 99) = *(byte *)(param_1 + 99) ^ 1;
    (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
    *(uint *)(param_1 + 0x5f) = (uint)((int)param_1[0x5f] == 0);
    goto LAB_10092bdc0;
  }
LAB_10092bd75:
  uVar1 = 0;
LAB_10092bdc2:
  FUN_100a1a20e(param_1,param_2);
  return uVar1 & 0xffffffff;
}


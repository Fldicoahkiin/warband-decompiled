// rglCheck_box_widget::handle_event(rglWindow_event)  macOS 0x100a1b65a

bool FUN_100a1b65a(long *param_1,ulong param_2)

{
  bool bVar1;
  
  bVar1 = (param_2 & 0x10) != 0;
  if (bVar1) {
    FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
    *(byte *)(param_1[0x7a] + 0x318) = *(byte *)(param_1[0x7a] + 0x318) ^ 1;
    (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
    (**(code **)(*param_1 + 0x88))(param_1,(int)param_1[0x5f] == 0);
  }
  return bVar1;
}


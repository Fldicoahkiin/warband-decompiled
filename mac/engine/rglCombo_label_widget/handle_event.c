// rglCombo_label_widget::handle_event(rglWindow_event)  macOS 0x100a1bb64

byte FUN_100a1bb64(long *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  if (param_2 != 0x10) {
LAB_100a1bbf2:
    bVar4 = 0;
    goto LAB_100a1bc2b;
  }
  cVar1 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x7a],&DAT_10383a180);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x7b],&DAT_10383a180);
    if (cVar1 == '\0') goto LAB_100a1bbf2;
  }
  cVar1 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x7a],&DAT_10383a180);
  if (cVar1 == '\0') {
    if ((char)param_1[0x80] != '\0') goto LAB_100a1bbfb;
LAB_100a1bbee:
    iVar3 = (int)param_1[0x5f] + -1;
  }
  else {
    if ((char)param_1[0x80] != '\0') goto LAB_100a1bbee;
LAB_100a1bbfb:
    iVar3 = (int)param_1[0x5f] + 1;
  }
  (**(code **)(*param_1 + 0x88))(param_1,iVar3);
  (**(code **)(*(long *)param_1[0x7c] + 0xc0))((long *)param_1[0x7c],0x10000);
  (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
  bVar4 = 1;
LAB_100a1bc2b:
  bVar2 = FUN_100a1af6a(param_1,param_2);
  return bVar2 | bVar4;
}


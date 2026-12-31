// rglCombo_label_widget::handle_event(rglWindow_event)  Windows 0x45be50

undefined1 __thiscall FUN_0045be50(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar4 = 0;
  if (param_2 != 0x10) goto LAB_0045bf03;
  cVar1 = (**(code **)(*param_1 + 0xfc))(param_1[0xde],&DAT_0086c2bc);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0xfc))(param_1[0xdf],&DAT_0086c2bc);
    if (cVar1 == '\0') goto LAB_0045bf03;
  }
  cVar1 = (**(code **)(*param_1 + 0xfc))(param_1[0xde],&DAT_0086c2bc);
  iVar3 = param_1[0xac];
  if (cVar1 == '\0') {
    if ((char)param_1[0xe5] == '\0') goto LAB_0045bedb;
    iVar3 = iVar3 + 1;
  }
  else if ((char)param_1[0xe5] == '\0') {
    iVar3 = iVar3 + 1;
  }
  else {
LAB_0045bedb:
    iVar3 = iVar3 + -1;
  }
  (**(code **)(*param_1 + 0x40))(iVar3);
  (**(code **)(*(int *)param_1[0xe0] + 0x5c))(0x10000);
  (**(code **)(*param_1 + 0x5c))(0x10000);
  uVar4 = 1;
LAB_0045bf03:
  cVar1 = FUN_0045ba80(param_2);
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = uVar4;
  }
  return uVar2;
}


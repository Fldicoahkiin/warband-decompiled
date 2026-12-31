// Presentation_container::add_image_button_object(int, int)  macOS 0x100ae4fde

int FUN_100ae4fde(long *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  long *plVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *local_40;
  undefined4 local_34;
  
  plVar2 = operator_new(800);
  FUN_1009299b8(plVar2);
  *(undefined4 *)((long)plVar2 + 0x314) = 0;
  *(undefined1 *)((long)plVar2 + 0x222) = 0;
  *(undefined1 *)(plVar2 + 99) = 0;
  *(undefined4 *)((long)plVar2 + 0x31c) = 0;
  ppuVar3 = &PTR_FUN_1012c3c70;
  *plVar2 = (long)&PTR_FUN_1012c3c70;
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0;
  plVar6 = (long *)plVar2[0x5d];
  local_34 = param_3;
  if (plVar6 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar6 + 0xe0))(plVar6,plVar2);
    ppuVar3 = (undefined **)*plVar2;
  }
  (*(code *)ppuVar3[0x1d])(plVar2);
  (**(code **)(*plVar2 + 0x110))(plVar2);
  pcVar1 = *(code **)(*plVar2 + 0x130);
  uVar4 = FUN_1009498ae(&DAT_1037df810,param_2);
  (*pcVar1)(plVar2,4,uVar4);
  pcVar1 = *(code **)(*plVar2 + 0x130);
  uVar4 = FUN_1009498ae(&DAT_1037df810,local_34);
  (*pcVar1)(plVar2,3,uVar4);
  (**(code **)(*plVar2 + 0x48))(plVar2);
  if ((long)(int)param_1[8] < 0) {
    plVar6 = (long *)param_1[7];
  }
  else {
    plVar6 = *(long **)(*(long *)(*param_1 + (long)(int)param_1[8] * 8) + 0x830);
  }
  (**(code **)(*plVar6 + 0x1e8))(plVar6,plVar2);
  if ((undefined8 *)param_1[1] < (undefined8 *)param_1[2]) {
    *(undefined8 *)param_1[1] = plVar2;
    lVar5 = param_1[1] + 8;
    param_1[1] = lVar5;
  }
  else {
    local_40 = plVar2;
    FUN_100934e50(param_1,&local_40);
    lVar5 = param_1[1];
  }
  return (int)((ulong)(lVar5 - *param_1) >> 3) + -1;
}


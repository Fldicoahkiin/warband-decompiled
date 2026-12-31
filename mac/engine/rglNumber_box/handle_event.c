// rglNumber_box::handle_event(rglWindow_event)  macOS 0x100a1b3f4

void FUN_100a1b3f4(long *param_1,int param_2)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  
  bVar2 = false;
  if (param_2 == 4) {
    cVar3 = (**(code **)(*param_1 + 0x200))(param_1,param_1,&DAT_10383a180);
    if (cVar3 != '\0') goto LAB_100a1b4be;
LAB_100a1b4b7:
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  else {
    if (param_2 == 8) goto LAB_100a1b4b7;
    if (param_2 == 0x10) {
      cVar3 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x7b],&DAT_10383a180);
      if (cVar3 == '\0') {
        cVar3 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x7c],&DAT_10383a180);
        if (cVar3 == '\0') goto LAB_100a1b4be;
      }
      if ((char)param_1[0x7d] == '\0') {
        *(undefined1 *)(param_1 + 0x7d) = 1;
        param_1[0x7f] = (&DAT_101843d90)[(int)param_1[0x7e]];
        *(undefined4 *)(param_1 + 0x80) = 0;
        bVar2 = true;
      }
    }
  }
LAB_100a1b4be:
  if ((((char)param_1[0x7d] == '\0') ||
      (fVar5 = (float)((&DAT_101843d90)[(int)param_1[0x7e]] - param_1[0x7f]) / 100000.0,
      fVar5 <= 0.5)) || (fVar5 - *(float *)(param_1 + 0x80) < 0.1)) {
    iVar4 = 1;
    if (!bVar2) goto LAB_100a1b583;
  }
  else {
    *(float *)(param_1 + 0x80) = fVar5;
    iVar4 = 1;
    if (((2.5 < fVar5) && (iVar4 = 3, 5.0 < fVar5)) && (iVar4 = 10, 7.5 < fVar5)) {
      iVar4 = 0x32;
    }
  }
  cVar3 = (**(code **)(*param_1 + 0x200))(param_1,param_1[0x7b],&DAT_10383a180);
  plVar1 = (long *)param_1[0x7a];
  if (cVar3 == '\0') {
    iVar4 = (int)plVar1[0x5f] - iVar4;
    if (iVar4 < *(int *)((long)plVar1 + 0x2fc)) {
      iVar4 = *(int *)((long)plVar1 + 0x2fc);
    }
  }
  else {
    iVar4 = (int)plVar1[0x5f] + iVar4;
    if ((int)plVar1[0x60] < iVar4) {
      iVar4 = (int)plVar1[0x60];
    }
  }
  (**(code **)(*plVar1 + 0x88))(plVar1,iVar4);
  (**(code **)(*(long *)param_1[0x7a] + 0xc0))((long *)param_1[0x7a],0x10000);
LAB_100a1b583:
  FUN_100a1af6a(param_1,param_2);
  return;
}


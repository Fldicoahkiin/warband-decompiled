// rglNumber_box::handle_event(rglWindow_event)  Windows 0x45bc10

undefined4 __thiscall FUN_0045bc10(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = 0;
  if (param_2 == 0x10) {
    cVar3 = (**(code **)(*param_1 + 0xfc))(param_1[0xdf],&DAT_0086c2bc);
    if ((cVar3 == '\0') &&
       (cVar3 = (**(code **)(*param_1 + 0xfc))(param_1[0xe0],&DAT_0086c2bc), cVar3 == '\0'))
    goto LAB_0045bcc0;
    if ((char)param_1[0xe1] == '\0') {
      *(undefined1 *)(param_1 + 0xe1) = 1;
      param_1[0xe4] = (&DAT_008b84c8)[param_1[0xe2] * 2];
      param_1[0xe5] = (&DAT_008b84cc)[param_1[0xe2] * 2];
      param_1[0xe6] = 0;
      iVar4 = 1;
      goto LAB_0045bcc0;
    }
LAB_0045bccd:
    if (((float)((float10)CONCAT44(((&DAT_008b84cc)[param_1[0xe2] * 2] - param_1[0xe5]) -
                                   (uint)((uint)(&DAT_008b84c8)[param_1[0xe2] * 2] <
                                         (uint)param_1[0xe4]),
                                   (&DAT_008b84c8)[param_1[0xe2] * 2] - param_1[0xe4]) /
                (float10)100000.0) <= 0.5) ||
       ((float)((float10)CONCAT44(((&DAT_008b84cc)[param_1[0xe2] * 2] - param_1[0xe5]) -
                                  (uint)((uint)(&DAT_008b84c8)[param_1[0xe2] * 2] <
                                        (uint)param_1[0xe4]),
                                  (&DAT_008b84c8)[param_1[0xe2] * 2] - param_1[0xe4]) /
               (float10)100000.0) - (float)param_1[0xe6] < 0.1)) goto LAB_0045bdbf;
    iVar4 = 1;
    fVar5 = (float10)FUN_00448e90();
    param_1[0xe6] = (int)(float)fVar5;
    fVar5 = (float10)FUN_00448e90();
    if ((float10)2.5 < fVar5) {
      iVar4 = 3;
      fVar5 = (float10)FUN_00448e90();
      if ((float10)5.0 < fVar5) {
        iVar4 = 10;
        fVar5 = (float10)FUN_00448e90();
        if ((float10)7.5 < fVar5) {
          iVar4 = 0x32;
        }
      }
    }
  }
  else {
    if ((param_2 == 8) ||
       ((param_2 == 4 &&
        (cVar3 = (**(code **)(*param_1 + 0xfc))(param_1,&DAT_0086c2bc), cVar3 == '\0')))) {
      *(undefined1 *)(param_1 + 0xe1) = 0;
    }
LAB_0045bcc0:
    if ((char)param_1[0xe1] != '\0') goto LAB_0045bccd;
LAB_0045bdbf:
    if (iVar4 == 0) goto LAB_0045be21;
  }
  cVar3 = (**(code **)(*param_1 + 0xfc))(param_1[0xdf],&DAT_0086c2bc);
  piVar1 = (int *)param_1[0xde];
  if (cVar3 == '\0') {
    iVar4 = piVar1[0xac] - iVar4;
    iVar2 = piVar1[0xad];
    if (iVar4 <= piVar1[0xad]) goto LAB_0045be05;
  }
  else {
    iVar4 = piVar1[0xac] + iVar4;
    iVar2 = piVar1[0xae];
    if (piVar1[0xae] <= iVar4) {
LAB_0045be05:
      iVar4 = iVar2;
    }
  }
  (**(code **)(*piVar1 + 0x40))(iVar4);
  (**(code **)(*(int *)param_1[0xde] + 0x5c))(0x10000);
LAB_0045be21:
  cVar3 = FUN_0045ba80(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  return 1;
}


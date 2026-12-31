// rglSlider_widget::handle_event(rglWindow_event)  Windows 0x5422e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_005422e0(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  float10 fVar6;
  float local_8;
  float local_4;
  
  iVar2 = (int)param_2;
  uVar5 = 0;
  if (param_1[0xb6] == 0) {
    if (param_2 == 2.24208e-44) {
      uVar5 = 1;
      FUN_00459130();
      iVar1 = param_1[0xb4];
      param_2 = (float)(&DAT_0086c2bc)[iVar1];
      if ((iVar1 == 0) && (cVar3 = FUN_00456d90(), cVar3 != '\0')) {
        local_8 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
        local_4 = 1.0;
        fVar6 = (float10)FUN_004176f0(&local_4,&local_8);
        param_2 = (float)(fVar6 * ((float10)param_2 - (float10)0.5) + (float10)0.5);
      }
      fVar6 = (float10)FUN_00542100();
      local_4 = (float)fVar6;
      if ((param_2 <= local_4 - ((float)param_1[0xb5] + 0.01)) ||
         (local_4 + (float)param_1[0xb5] + 0.01 <= param_2)) {
        param_1[0xb7] = 0;
        FUN_00542150((param_2 - 0.0) - (float)param_1[iVar1 + 0x67]);
        (**(code **)(*param_1 + 0x5c))(0x10000);
      }
      else {
        (**(code **)(*param_1 + 0xb4))();
      }
    }
  }
  else if (param_2 == 1.12104e-44) {
    uVar5 = 1;
    (**(code **)(*param_1 + 0xb0))();
  }
  else {
    iVar1 = param_1[0xb4];
    param_2 = (float)(&DAT_0086c2bc)[iVar1];
    if ((iVar1 == 0) && (cVar3 = FUN_00456d90(), cVar3 != '\0')) {
      local_4 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
      local_8 = 1.0;
      fVar6 = (float10)FUN_004176f0(&local_8,&local_4);
      param_2 = (float)(fVar6 * ((float10)param_2 - (float10)0.5) + (float10)0.5);
    }
    FUN_00542150((param_2 - (float)param_1[0xb7]) - (float)param_1[iVar1 + 0x67]);
    (**(code **)(*param_1 + 0x5c))(0x10000);
  }
  cVar3 = FUN_00457ba0(iVar2);
  uVar4 = 1;
  if (cVar3 == '\0') {
    uVar4 = uVar5;
  }
  return uVar4;
}


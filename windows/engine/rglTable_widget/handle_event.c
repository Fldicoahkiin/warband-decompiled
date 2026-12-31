// rglTable_widget::handle_event(rglWindow_event)  Windows 0x462730

uint __thiscall FUN_00462730(int *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint unaff_ESI;
  uint uVar5;
  
  uVar5 = param_2;
  cVar2 = FUN_0045ba80(param_2);
  param_2 = 0;
  if (0 < param_1[0xdf]) {
    do {
      iVar1 = param_2;
      cVar3 = (**(code **)(*(int *)param_1[param_2 + 0x58c] + 0x58))(0x10000);
      if (cVar3 != '\0') {
        FUN_00461310(&param_2);
        (**(code **)(*param_1 + 0x5c))(0x10000);
      }
      param_2 = iVar1 + 1;
    } while ((int)param_2 < param_1[0xdf]);
  }
  uVar4 = (uint)(cVar2 != '\0');
  if ((cVar2 == '\0') && ((uVar5 & 0x10) != 0)) {
    cVar2 = (**(code **)(*param_1 + 0xfc))(param_1[0x59c],&DAT_0086c2bc);
    if (cVar2 != '\0') {
      FUN_00461310(param_1 + 0x588);
LAB_004627e2:
      (**(code **)(*param_1 + 0x5c))(0x10000);
      return 1;
    }
    if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
      uVar5 = 0;
      do {
        cVar2 = (**(code **)(*param_1 + 0xfc))
                          (*(undefined4 *)(param_1[0x585] + uVar5 * 4),&DAT_0086c2bc);
        if (cVar2 != '\0') {
          (**(code **)(*param_1 + 0x40))(uVar5);
          goto LAB_004627e2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
    }
    uVar4 = unaff_ESI >> 0x18;
  }
  return uVar4;
}


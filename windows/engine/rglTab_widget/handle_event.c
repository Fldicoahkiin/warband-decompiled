// rglTab_widget::handle_event(rglWindow_event)  Windows 0x45bf20

undefined1 __thiscall FUN_0045bf20(int *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (param_2 == 0x10) {
    uVar4 = 0;
    if (param_1[0xe1] - param_1[0xe0] >> 2 != 0) {
      do {
        cVar1 = (**(code **)(*param_1 + 0xfc))
                          (*(undefined4 *)(param_1[0xe0] + uVar4 * 4),&DAT_0086c2bc);
        if (cVar1 != '\0') {
          FUN_00459130();
          param_1[0xe4] = *(int *)(*(int *)(param_1[0xe0] + uVar4 * 4) + 0x2d4);
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(param_1[0xe1] - param_1[0xe0] >> 2));
    }
    if (param_1[0xe4] != param_1[0xe3]) {
      (**(code **)(*param_1 + 0x5c))(0x10000);
    }
    uVar3 = 1;
  }
  cVar1 = FUN_0045ba80(param_2);
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = uVar3;
  }
  return uVar2;
}


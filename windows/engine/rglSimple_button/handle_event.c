// rglSimple_button::handle_event(rglWindow_event)  Windows 0x45a010

undefined1 __thiscall FUN_0045a010(int *param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if ((param_1[0xb7] & 1U) != 0) {
    if (((param_2 & 0x10) != 0) && ((uVar3 = 1, (param_1[0xb7] & 2U) == 0 || (param_1[0xac] == 0))))
    {
      FUN_00459130();
      *(bool *)(param_1 + 0xb6) = (char)param_1[0xb6] == '\0';
      (**(code **)(*param_1 + 0x5c))(0x10000);
      param_1[0xac] = (uint)(param_1[0xac] == 0);
    }
    goto LAB_0045a0b7;
  }
  uVar2 = 0;
  if ((param_2 & 4) == 0) {
    if ((param_2 & 0x10) != 0) {
      uVar3 = 1;
      FUN_00459130();
      *(undefined1 *)(param_1 + 0xb6) = 1;
      goto LAB_0045a0b7;
    }
    if (((param_2 & 8) == 0) || ((char)param_1[0xb6] != '\x01')) goto LAB_0045a0b7;
    (**(code **)(*param_1 + 0x5c))(0x10000);
    uVar2 = 1;
  }
  uVar3 = uVar2;
  *(undefined1 *)(param_1 + 0xb6) = 0;
LAB_0045a0b7:
  cVar1 = FUN_00457ba0(param_2);
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = uVar3;
  }
  return uVar2;
}


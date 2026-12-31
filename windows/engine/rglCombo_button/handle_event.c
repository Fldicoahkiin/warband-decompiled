// rglCombo_button::handle_event(rglWindow_event)  Windows 0x558000

undefined1 __thiscall FUN_00558000(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  if (param_2 == 0x10) {
    iVar4 = *(int *)(param_1 + 0x2ec) - *(int *)(param_1 + 0x2e8);
    iVar3 = iVar4 >> 0x1f;
    uVar5 = 1;
    if (iVar4 / 0x90 + iVar3 != iVar3) {
      *(undefined1 *)(param_1 + 0x2d8) = 1;
      FUN_00459130();
      iVar3 = FUN_00554650();
      *(int *)(param_1 + 0x2e0) = iVar3;
      *(int *)(iVar3 + 0x2ac) = param_1;
    }
  }
  else if (param_2 == 0x10000) {
    *(undefined1 *)(param_1 + 0x2d8) = 0;
  }
  cVar1 = FUN_00457ba0(param_2);
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = uVar5;
  }
  return uVar2;
}


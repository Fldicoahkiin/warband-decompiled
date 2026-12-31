// FUN_00414770  Windows 0x414770

void __fastcall FUN_00414770(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = rglComposite_body::vftable;
  if (0 < (int)param_1[0x12]) {
    do {
      puVar1 = *(undefined4 **)(param_1[0x11] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x12]);
  }
  FUN_00625b52(param_1[0x11]);
  *param_1 = rglBody_part::vftable;
  return;
}


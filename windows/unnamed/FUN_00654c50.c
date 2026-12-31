// FUN_00654c50  Windows 0x654c50

void __fastcall FUN_00654c50(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 *in_EAX;
  
  uVar1 = *param_1;
  *param_1 = *in_EAX;
  *in_EAX = uVar1;
  return;
}


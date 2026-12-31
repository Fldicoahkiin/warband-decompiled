// thunk_FUN_10080e240  macOS 0x10080c230

undefined1  [16] thunk_FUN_10080e240(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 in_RAX;
  undefined8 uVar2;
  undefined4 extraout_var;
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT71((int7)((ulong)in_RAX >> 8),1);
    if (param_1 != param_2) {
      iVar1 = _strcmp((char *)*param_1,(char *)*param_2);
      uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
    }
  }
  auVar3._8_8_ = in_RAX;
  auVar3._0_8_ = uVar2;
  return auVar3;
}


// hkClass::isSuperClass(hkClass const&) const  macOS 0x10080e290

undefined8 FUN_10080e290(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 extraout_var;
  
  while( true ) {
    if (param_2 == (undefined8 *)0x0) {
      return 0;
    }
    iVar1 = _strcmp((char *)*param_2,(char *)*param_1);
    if (iVar1 == 0) break;
    param_2 = (undefined8 *)param_2[1];
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
}


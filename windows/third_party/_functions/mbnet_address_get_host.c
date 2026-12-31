// _mbnet_address_get_host  Windows 0x4988c0

undefined4 FUN_004988c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *_Source;
  char *unaff_ESI;
  size_t unaff_retaddr;
  
  puVar1 = param_1;
  param_1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)Ordinal_51(&param_1,4);
  if (puVar2 != (undefined4 *)0x0) {
    _strncpy(unaff_ESI,(char *)*puVar2,unaff_retaddr);
    return 0;
  }
  _Source = (char *)Ordinal_12(*puVar1);
  if (_Source == (char *)0x0) {
    return 0xffffffff;
  }
  _strncpy((char *)0x2,_Source,(size_t)unaff_ESI);
  return 0;
}


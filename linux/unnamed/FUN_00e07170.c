// FUN_00e07170  Linux 0xe07170

undefined4 FUN_00e07170(rglString *param_1)

{
  char *__nptr;
  long lVar1;
  
  __nptr = (char *)rglString::char_p(param_1);
  lVar1 = strtol(__nptr,(char **)0x0,10);
  return (int)lVar1;
}


// FUN_00e07170  Linux 0xe07170

void FUN_00e07170(rglString *param_1)

{
  char *__nptr;
  
  __nptr = (char *)rglString::char_p(param_1);
  strtol(__nptr,(char **)0x0,10);
  return;
}


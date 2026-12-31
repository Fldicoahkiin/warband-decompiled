// FUN_009dd50a  Linux 0x9dd50a

float FUN_009dd50a(rglString *param_1)

{
  char *__nptr;
  double dVar1;
  
  __nptr = (char *)rglString::char_p(param_1);
  dVar1 = strtod(__nptr,(char **)0x0);
  return (float)dVar1;
}


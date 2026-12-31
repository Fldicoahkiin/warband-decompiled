// rglIO_binary_stream::operator<<(unsigned long long const&)  Windows 0x43b670

undefined4 __thiscall FUN_0043b670(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  pcVar1 = param_2 + 1;
  do {
    cVar2 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  param_2 = (char *)((int)param_2 - (int)pcVar1);
  FUN_004534f0(&param_2,4);
  FUN_004534f0(pcVar3,param_2);
  return param_1;
}


// hkOstream::operator<<(char const*)  macOS 0x1008177c0

long FUN_1008177c0(long param_1,char *param_2)

{
  long *plVar1;
  code *pcVar2;
  size_t sVar3;
  ulong uVar4;
  
  plVar1 = *(long **)(param_1 + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  if (param_2 == (char *)0x0) {
    param_2 = "(null)";
    uVar4 = 6;
  }
  else {
    sVar3 = _strlen(param_2);
    uVar4 = sVar3 & 0xffffffff;
  }
  (*pcVar2)(plVar1,param_2,uVar4);
  return param_1;
}


// hkOstream::operator<<(hkStringBuf const&)  macOS 0x100817ab0

long FUN_100817ab0(long param_1,long *param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "(null)";
    iVar1 = 6;
  }
  else {
    iVar1 = (int)param_2[1] + -1;
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))(*(long **)(param_1 + 0x10),pcVar2,iVar1);
  return param_1;
}


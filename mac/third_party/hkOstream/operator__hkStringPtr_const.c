// hkOstream::operator<<(hkStringPtr const&)  macOS 0x100817a50

long FUN_100817a50(long param_1,ulong *param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(*param_2 & 0xfffffffffffffffe);
  plVar1 = *(long **)(param_1 + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "(null)";
    uVar3 = 6;
  }
  else {
    uVar3 = FUN_100816ca0(param_2);
  }
  (*pcVar2)(plVar1,pcVar4,uVar3);
  return param_1;
}


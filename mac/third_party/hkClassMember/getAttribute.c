// hkClassMember::getAttribute(char const*) const  macOS 0x1007fce30

long FUN_1007fce30(long param_1,char *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if ((plVar1 != (long *)0x0) && (iVar4 = 0, 0 < (int)plVar1[1])) {
    lVar3 = 8;
    do {
      iVar2 = _strcmp(*(char **)(*plVar1 + -8 + lVar3),param_2);
      if (iVar2 == 0) {
        return lVar3 + *plVar1;
      }
      lVar3 = lVar3 + 0x18;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)plVar1[1]);
  }
  return 0;
}


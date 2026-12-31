// FUN_100927e10  macOS 0x100927e10

int FUN_100927e10(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = (long *)&DAT_101713850;
  lVar6 = (long)DAT_1018438e0;
  lVar3 = 0;
  do {
    if (lVar6 <= lVar3) {
      return 0;
    }
    cVar1 = FUN_100ab18fe(plVar7 + 0x12,param_1);
    lVar4 = lVar3 + 1;
    plVar7 = plVar7 + 0x26;
    iVar2 = (int)lVar3;
    lVar3 = lVar4;
  } while ((iVar2 == -1) || (cVar1 == '\0'));
  if ((int)lVar4 + -1 < 0) {
    return 0;
  }
  plVar5 = (long *)*plVar7;
  if ((long *)*plVar7 == (long *)0x0) {
    plVar5 = plVar7;
  }
  iVar2 = _atoi((char *)plVar5);
  return iVar2;
}


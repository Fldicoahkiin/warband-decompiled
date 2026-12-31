// hkpPhantom::removeNullPhantomListeners()  Linux 0x1292ff0

/* hkpPhantom::removeNullPhantomListeners() */

void __thiscall hkpPhantom::removeNullPhantomListeners(hkpPhantom *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(this + 0xe0) + -1;
  lVar4 = (long)iVar5 << 3;
  if (iVar5 < 0) {
    return;
  }
  do {
    lVar2 = *(long *)(this + 0xd8);
    plVar1 = (long *)(lVar2 + lVar4);
    if (*plVar1 == 0) {
      iVar6 = *(int *)(this + 0xe0);
      *(int *)(this + 0xe0) = iVar6 + -1;
      iVar6 = ((iVar6 + -1) - iVar5) * 8;
      if (0 < iVar6) {
        lVar3 = 0;
        do {
          *(undefined8 *)((long)plVar1 + lVar3) = *(undefined8 *)(lVar2 + 8 + lVar4 + lVar3);
          lVar3 = lVar3 + 8;
        } while ((int)lVar3 < iVar6);
      }
    }
    iVar5 = iVar5 + -1;
    lVar4 = lVar4 + -8;
  } while (iVar5 != -1);
  return;
}


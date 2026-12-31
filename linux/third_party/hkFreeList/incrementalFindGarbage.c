// hkFreeList::incrementalFindGarbage(int, int&)  Linux 0x1123b20

/* hkFreeList::incrementalFindGarbage(int, int&) */

bool __thiscall hkFreeList::incrementalFindGarbage(hkFreeList *this,int param_1,int *param_2)

{
  int iVar1;
  Block *pBVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1) {
    do {
      while (*(undefined8 **)(this + 0x10) == (undefined8 *)0x0) {
        pBVar2 = *(Block **)(this + 0x18);
        if (pBVar2 == (Block *)0x0) goto LAB_01123be0;
        iVar1 = _calcBlockFree(this,pBVar2);
        if (iVar1 == 0) goto LAB_01123b80;
        *(undefined8 *)(this + 0x18) = *(undefined8 *)pBVar2;
        *(undefined8 *)pBVar2 = *(undefined8 *)(this + 0x20);
        *(Block **)(this + 0x20) = pBVar2;
LAB_01123b57:
        iVar3 = iVar3 + 1;
        if (iVar3 == param_1) goto LAB_01123b8d;
      }
      pBVar2 = (Block *)**(undefined8 **)(this + 0x10);
      if (pBVar2 == (Block *)0x0) {
LAB_01123be0:
        *param_2 = iVar3;
        *(undefined8 *)(this + 0x10) = 0;
        return true;
      }
      iVar1 = _calcBlockFree(this,pBVar2);
      if (iVar1 != 0) {
        **(undefined8 **)(this + 0x10) = *(undefined8 *)pBVar2;
        *(undefined8 *)pBVar2 = *(undefined8 *)(this + 0x20);
        *(Block **)(this + 0x20) = pBVar2;
        goto LAB_01123b57;
      }
LAB_01123b80:
      iVar3 = iVar3 + 1;
      *(Block **)(this + 0x10) = pBVar2;
    } while (iVar3 != param_1);
  }
LAB_01123b8d:
  *param_2 = iVar3;
  return *(long *)(this + 0x10) == 0;
}


// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateLeft(unsigned long)  Linux 0x12a7790

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateLeft(unsigned long) */

long __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateLeft
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined1 (*pauVar3) [16];
  long lVar4;
  undefined1 (*pauVar5) [16];
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  lVar8 = *(long *)this;
  lVar4 = param_1 * 0x40 + lVar8;
  if (*(int *)(lVar4 + 0x28) != 0) {
    lVar6 = *(long *)(lVar4 + 0x30) * 0x40 + lVar8;
    if ((int)*(long *)(lVar6 + 0x28) != 0) {
      lVar2 = *(long *)(lVar4 + 0x20);
      lVar7 = *(long *)(lVar6 + 0x28) * 0x40 + lVar8;
      *(long *)(lVar7 + 0x20) = lVar4 - lVar8 >> 6;
      *(long *)(lVar4 + 0x30) = lVar7 - *(long *)this >> 6;
      *(long *)(lVar4 + 0x20) = lVar6 - *(long *)this >> 6;
      lVar8 = *(long *)this;
      *(long *)(lVar6 + 0x20) = lVar2;
      *(long *)(lVar6 + 0x28) = lVar4 - lVar8 >> 6;
      lVar8 = *(long *)this;
      pauVar5 = (undefined1 (*) [16])((lVar4 - lVar8 & 0xffffffffffffffc0U) + lVar8);
      pauVar1 = (undefined1 (*) [16])(lVar8 + *(long *)(pauVar5[2] + 8) * 0x40);
      pauVar3 = (undefined1 (*) [16])(lVar8 + *(long *)pauVar5[3] * 0x40);
      auVar10 = minps(*pauVar1,*pauVar3);
      auVar9 = maxps(pauVar1[1],pauVar3[1]);
      *pauVar5 = auVar10;
      pauVar5[1] = auVar9;
      lVar8 = *(long *)this;
      pauVar3 = (undefined1 (*) [16])((lVar6 - lVar8 & 0xffffffffffffffc0U) + lVar8);
      pauVar1 = (undefined1 (*) [16])(lVar8 + *(long *)(pauVar3[2] + 8) * 0x40);
      pauVar5 = (undefined1 (*) [16])(lVar8 + *(long *)pauVar3[3] * 0x40);
      auVar10 = minps(*pauVar1,*pauVar5);
      auVar9 = maxps(pauVar1[1],pauVar5[1]);
      *pauVar3 = auVar10;
      pauVar3[1] = auVar9;
      if (lVar2 == 0) {
        lVar8 = lVar6 - *(long *)this >> 6;
        *(long *)(this + 0x20) = lVar8;
        return lVar8;
      }
      lVar8 = lVar2 * 0x40 + *(long *)this;
      *(long *)(lVar8 + 8 + ((ulong)(param_1 == *(ulong *)(lVar8 + 0x30)) + 4) * 8) =
           lVar6 - *(long *)this >> 6;
      return lVar6 - *(long *)this >> 6;
    }
  }
  return 0;
}


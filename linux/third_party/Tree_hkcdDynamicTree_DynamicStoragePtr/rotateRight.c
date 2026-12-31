// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateRight(unsigned long)  Linux 0x12a78d0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateRight(unsigned long) */

long __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rotateRight
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  long lVar5;
  undefined1 (*pauVar6) [16];
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  lVar8 = *(long *)this;
  lVar5 = param_1 * 0x40 + lVar8;
  if (((int)*(long *)(lVar5 + 0x28) == 0) ||
     (lVar7 = *(long *)(lVar5 + 0x28) * 0x40 + lVar8, *(int *)(lVar7 + 0x28) == 0)) {
    return 0;
  }
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar3 = *(long *)(lVar7 + 0x30) * 0x40 + lVar8;
  *(long *)(lVar3 + 0x20) = lVar5 - lVar8 >> 6;
  *(long *)(lVar5 + 0x28) = lVar3 - *(long *)this >> 6;
  *(long *)(lVar5 + 0x20) = lVar7 - *(long *)this >> 6;
  lVar8 = *(long *)this;
  *(long *)(lVar7 + 0x20) = lVar2;
  *(long *)(lVar7 + 0x30) = lVar5 - lVar8 >> 6;
  lVar8 = *(long *)this;
  pauVar6 = (undefined1 (*) [16])((lVar5 - lVar8 & 0xffffffffffffffc0U) + lVar8);
  pauVar1 = (undefined1 (*) [16])(lVar8 + *(long *)(pauVar6[2] + 8) * 0x40);
  pauVar4 = (undefined1 (*) [16])(lVar8 + *(long *)pauVar6[3] * 0x40);
  auVar10 = minps(*pauVar1,*pauVar4);
  auVar9 = maxps(pauVar1[1],pauVar4[1]);
  *pauVar6 = auVar10;
  pauVar6[1] = auVar9;
  lVar8 = *(long *)this;
  pauVar4 = (undefined1 (*) [16])((lVar7 - lVar8 & 0xffffffffffffffc0U) + lVar8);
  pauVar1 = (undefined1 (*) [16])(lVar8 + *(long *)(pauVar4[2] + 8) * 0x40);
  pauVar6 = (undefined1 (*) [16])(lVar8 + *(long *)pauVar4[3] * 0x40);
  auVar10 = minps(*pauVar1,*pauVar6);
  auVar9 = maxps(pauVar1[1],pauVar6[1]);
  *pauVar4 = auVar10;
  pauVar4[1] = auVar9;
  if (lVar2 == 0) {
    lVar8 = lVar7 - *(long *)this >> 6;
    *(long *)(this + 0x20) = lVar8;
    return lVar8;
  }
  lVar8 = lVar2 * 0x40 + *(long *)this;
  *(long *)(lVar8 + 8 + ((ulong)(param_1 == *(ulong *)(lVar8 + 0x30)) + 4) * 8) =
       lVar7 - *(long *)this >> 6;
  return lVar7 - *(long *)this >> 6;
}


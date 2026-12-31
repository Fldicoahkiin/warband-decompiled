// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove(unsigned int, hkAabb const&)  Linux 0x13075e0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove(unsigned int, hkAabb
   const&) */

ulong __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,hkAabb *param_2)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  undefined1 (*pauVar11) [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar2 = *(uint *)(this + 0x1c);
  if (uVar2 == param_1) {
    *(undefined4 *)(this + 0x1c) = 0;
    return 0;
  }
  lVar4 = *(long *)this;
  lVar8 = lVar4 + (ulong)param_1 * 0x30;
  lVar7 = (ulong)*(uint *)(lVar8 + 0x20) * 0x30 + lVar4;
  lVar10 = (ulong)*(uint *)(lVar7 + 4 + ((ulong)(param_1 != *(uint *)(lVar7 + 0x28)) + 8) * 4) *
           0x30 + lVar4;
  if (*(int *)(lVar7 + 0x20) == 0) {
    *(undefined4 *)(lVar4 + (long)(int)uVar2 * 0x30) = *(undefined4 *)(this + 0x10);
    *(uint *)(this + 0x10) = uVar2;
    *(int *)(this + 0x1c) = (int)(lVar10 - *(long *)this >> 4) * -0x55555555;
    *(undefined4 *)(lVar10 + 0x20) = 0;
  }
  else {
    *(int *)(lVar10 + 0x20) = *(int *)(lVar7 + 0x20);
    lVar4 = *(long *)this + (ulong)*(uint *)(lVar7 + 0x20) * 0x30;
    *(int *)(lVar4 + 4 + ((ulong)(*(int *)(lVar8 + 0x20) == *(int *)(lVar4 + 0x28)) + 8) * 4) =
         (int)(lVar10 - *(long *)this >> 4) * -0x55555555;
    iVar3 = *(int *)(lVar8 + 0x20);
    *(undefined4 *)((long)iVar3 * 0x30 + *(long *)this) = *(undefined4 *)(this + 0x10);
    *(int *)(this + 0x10) = iVar3;
    lVar8 = *(long *)this;
    lVar4 = (ulong)*(uint *)(lVar10 + 0x20) * 0x30 + lVar8;
    do {
      uVar2 = *(uint *)(lVar4 + 0x20);
      uVar5 = (lVar4 - lVar8 >> 4) * -0x5555555555555555;
      pauVar11 = (undefined1 (*) [16])((uVar5 & 0xffffffff) * 0x30 + lVar8);
      pauVar1 = (undefined1 (*) [16])(lVar8 + (ulong)*(uint *)(pauVar11[2] + 4) * 0x30);
      pauVar9 = (undefined1 (*) [16])(lVar8 + (ulong)*(uint *)(pauVar11[2] + 8) * 0x30);
      auVar13 = minps(*pauVar1,*pauVar9);
      auVar12 = maxps(pauVar1[1],pauVar9[1]);
      *pauVar11 = auVar13;
      pauVar11[1] = auVar12;
      auVar14._0_4_ =
           -(uint)(*(float *)(param_2 + 0x10) <= auVar12._0_4_ && auVar13._0_4_ <= *(float *)param_2
                  );
      auVar14._4_4_ =
           -(uint)(*(float *)(param_2 + 0x14) <= auVar12._4_4_ &&
                  auVar13._4_4_ <= *(float *)(param_2 + 4));
      auVar14._8_4_ =
           -(uint)(*(float *)(param_2 + 0x18) <= auVar12._8_4_ &&
                  auVar13._8_4_ <= *(float *)(param_2 + 8));
      auVar14._12_4_ =
           -(uint)(*(float *)(param_2 + 0x1c) <= auVar12._12_4_ &&
                  auVar13._12_4_ <= *(float *)(param_2 + 0xc));
      uVar6 = movmskps((int)pauVar9,auVar14);
      if ((uVar6 & 7) == 7) {
        return uVar5;
      }
      if (uVar2 == 0) break;
      lVar8 = *(long *)this;
      lVar4 = (ulong)uVar2 * 0x30 + lVar8;
    } while (lVar4 != 0);
  }
  return (ulong)*(uint *)(this + 0x1c);
}


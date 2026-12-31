// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove(unsigned short, hkAabb const&)  Linux 0x12f78f0

/* WARNING: Removing unreachable block (ram,0x012f7a0d) */
/* WARNING: Removing unreachable block (ram,0x012f79f4) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove(unsigned short, hkAabb
   const&) */

ulong __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,hkAabb *param_2)

{
  undefined1 (*pauVar1) [16];
  ushort uVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  undefined1 (*pauVar12) [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  uVar2 = *(ushort *)(this + 0x1c);
  if (uVar2 == param_1) {
    *(undefined2 *)(this + 0x1c) = 0;
    return 0;
  }
  lVar4 = *(long *)this;
  lVar11 = lVar4 + (ulong)param_1 * 0x20;
  lVar8 = (ulong)*(ushort *)(lVar11 + 0xc) * 0x20 + lVar4;
  lVar9 = lVar4 + (ulong)*(ushort *)
                          (lVar8 + 0x1c + (ulong)(param_1 != *(ushort *)(lVar8 + 0x1e)) * 2) * 0x20;
  if ((short)*(uint *)(lVar8 + 0xc) == 0) {
    *(undefined2 *)(lVar4 + (ulong)uVar2 * 0x20) = *(undefined2 *)(this + 0x10);
    *(ushort *)(this + 0x10) = uVar2;
    *(short *)(this + 0x1c) = (short)(lVar9 - *(long *)this >> 5);
    *(undefined4 *)(lVar9 + 0xc) = 0x3f000000;
  }
  else {
    *(uint *)(lVar9 + 0xc) = *(uint *)(lVar8 + 0xc) & 0xffff | 0x3f000000;
    lVar4 = *(long *)this + (ulong)*(ushort *)(lVar8 + 0xc) * 0x20;
    *(short *)(lVar4 + 0x1c +
              (ulong)(*(short *)(lVar4 + 0x1e) == (short)*(undefined4 *)(lVar11 + 0xc)) * 2) =
         (short)(lVar9 - *(long *)this >> 5);
    uVar3 = *(uint *)(lVar11 + 0xc);
    *(undefined2 *)((ulong)(uVar3 & 0xffff) * 0x20 + *(long *)this) = *(undefined2 *)(this + 0x10);
    *(short *)(this + 0x10) = (short)uVar3;
    lVar11 = *(long *)this;
    lVar9 = (ulong)*(ushort *)(lVar9 + 0xc) * 0x20 + lVar11;
    do {
      uVar3 = *(uint *)(lVar9 + 0xc);
      pauVar10 = (undefined1 (*) [16])((ulong)((uint)(lVar9 - lVar11) & 0x1fffe0) + lVar11);
      pauVar1 = (undefined1 (*) [16])(lVar11 + (ulong)*(ushort *)(pauVar10[1] + 0xc) * 0x20);
      auVar15._0_8_ = *(ulong *)pauVar1[1] << 0x20;
      auVar15._8_8_ = *(long *)(pauVar1[1] + 8) << 0x20 | *(ulong *)pauVar1[1] >> 0x20;
      pauVar12 = (undefined1 (*) [16])(lVar11 + (ulong)*(ushort *)(pauVar10[1] + 0xe) * 0x20);
      auVar13 = minps(*pauVar1,*pauVar12);
      auVar16._0_8_ = *(ulong *)pauVar12[1] << 0x20;
      auVar16._8_8_ = *(long *)(pauVar12[1] + 8) << 0x20 | *(ulong *)pauVar12[1] >> 0x20;
      auVar16 = maxps(auVar15 >> 0x20,auVar16 >> 0x20);
      auVar5._12_4_ = *(undefined4 *)(*pauVar10 + 0xc);
      auVar5._0_12_ = auVar13._0_12_;
      *pauVar10 = auVar5;
      auVar6._12_4_ = *(undefined4 *)(pauVar10[1] + 0xc);
      auVar6._0_12_ = auVar16._0_12_;
      pauVar10[1] = auVar6;
      auVar14._0_4_ =
           -(uint)(*(float *)(param_2 + 0x10) <= auVar16._0_4_ && auVar13._0_4_ <= *(float *)param_2
                  );
      auVar14._4_4_ =
           -(uint)(*(float *)(param_2 + 0x14) <= auVar16._4_4_ &&
                  auVar13._4_4_ <= *(float *)(param_2 + 4));
      auVar14._8_4_ =
           -(uint)(*(float *)(param_2 + 0x18) <= auVar16._8_4_ &&
                  auVar13._8_4_ <= *(float *)(param_2 + 8));
      auVar14._12_4_ =
           -(uint)(*(float *)(param_2 + 0x1c) <= auVar16._12_4_ &&
                  auVar13._12_4_ <= *(float *)(param_2 + 0xc));
      uVar7 = movmskps((int)pauVar10,auVar14);
      if ((uVar7 & 7) == 7) {
        return lVar9 - lVar11 >> 5;
      }
      if ((short)uVar3 == 0) break;
      lVar11 = *(long *)this;
      lVar9 = (ulong)(uVar3 & 0xffff) * 0x20 + lVar11;
    } while (lVar9 != 0);
  }
  return (ulong)*(ushort *)(this + 0x1c);
}


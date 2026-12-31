// hkpTreeBroadPhase::addUserObjects(int, hkpBroadPhaseHandle* const*, hkAabb const*)  Linux 0x12f41c0

/* WARNING: Removing unreachable block (ram,0x012f439e) */
/* WARNING: Removing unreachable block (ram,0x012f4485) */
/* WARNING: Removing unreachable block (ram,0x012f458f) */
/* hkpTreeBroadPhase::addUserObjects(int, hkpBroadPhaseHandle* const*, hkAabb const*) */

void __thiscall
hkpTreeBroadPhase::addUserObjects
          (hkpTreeBroadPhase *this,int param_1,hkpBroadPhaseHandle **param_2,hkAabb *param_3)

{
  AnisotropicMetric *this_00;
  hkAabb *phVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  Codec32 *pCVar14;
  long lVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  Codec32 *local_68 [2];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (0 < param_1) {
    this_00 = (AnisotropicMetric *)(this + 0xd0);
    phVar1 = param_3 + (ulong)(param_1 - 1) * 0x20 + 0x20;
    do {
      uVar5 = *(uint *)(this + 0x138);
      uVar6 = uVar5;
      if (uVar5 == (*(uint *)(this + 0x13c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x130,0x10);
        uVar6 = *(uint *)(this + 0x138);
      }
      puVar12 = (undefined8 *)((long)(int)uVar6 * 0x10 + *(long *)(this + 0x130));
      uVar6 = *(uint *)(puVar12 + 1);
      *puVar12 = 0;
      *(uint *)(puVar12 + 1) = uVar6 & 0xffe00000;
      *(ushort *)((long)puVar12 + 10) = (ushort)((uVar6 & 0xffe00000) >> 0x10) & 0xfe1f;
      *(undefined1 *)((long)puVar12 + 0xb) = 0;
      iVar11 = *(int *)(this + 0x138);
      *(int *)(this + 0x138) = iVar11 + 1;
      puVar12 = (undefined8 *)((long)iVar11 * 0x10 + *(long *)(this + 0x130));
      *puVar12 = *param_2;
      *(ushort *)((long)puVar12 + 10) = *(ushort *)((long)puVar12 + 10) & 0xfe1f | 0x80;
      *(char *)((long)puVar12 + 0xb) = (char)uVar5 * '\x02';
      uVar2 = *(ushort *)(this + 0xe0);
      if (uVar2 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::reserveNodes
                  ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32> *)
                   this_00,1);
        uVar2 = *(ushort *)(this + 0xe0);
      }
      lVar16 = (ulong)(uint)uVar2 * 0x20;
      puVar13 = (undefined4 *)(*(long *)(this + 0xd0) + lVar16);
      *(undefined2 *)(this + 0xe0) = *(undefined2 *)puVar13;
      *(undefined2 *)(puVar13 + 7) = 0;
      *(short *)((long)puVar13 + 0x1e) = (short)uVar5;
      uVar9 = *(undefined4 *)(param_3 + 4);
      uVar10 = *(undefined4 *)(param_3 + 8);
      *puVar13 = *(undefined4 *)param_3;
      puVar13[1] = uVar9;
      puVar13[2] = uVar10;
      puVar13[3] = puVar13[3];
      uVar9 = *(undefined4 *)(param_3 + 0x14);
      uVar10 = *(undefined4 *)(param_3 + 0x18);
      puVar13[4] = *(undefined4 *)(param_3 + 0x10);
      puVar13[5] = uVar9;
      puVar13[6] = uVar10;
      puVar13[7] = puVar13[7];
      lVar15 = *(long *)(this + 0xd0);
      uVar3 = *(ushort *)(this + 0xec);
      pauVar17 = (undefined1 (*) [16])(lVar15 + lVar16);
      uVar7 = *(ulong *)pauVar17[1];
      lVar8 = *(long *)(pauVar17[1] + 8);
      auVar20 = *pauVar17;
      auVar19._0_8_ = uVar7 << 0x20;
      auVar19._8_8_ = lVar8 << 0x20 | uVar7 >> 0x20;
      if (uVar3 == 0) {
        *(ushort *)(this + 0xec) = uVar2;
        *(undefined4 *)(*pauVar17 + 0xc) = 0x3f000000;
      }
      else {
        uVar4 = *(ushort *)(this + 0xe0);
        if (uVar4 == 0) {
          iVar11 = hkcdDynamicTree::
                   DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
                   reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                                 *)this_00,1);
          if (iVar11 != 0) goto LAB_012f4237;
          uVar4 = *(ushort *)(this + 0xe0);
          lVar15 = *(long *)(this + 0xd0);
        }
        pauVar17 = (undefined1 (*) [16])((ulong)uVar4 * 0x20 + lVar15);
        *(undefined2 *)(this + 0xe0) = *(undefined2 *)*pauVar17;
        pCVar14 = (Codec32 *)((ulong)uVar3 * 0x20 + lVar15);
        uVar3 = *(ushort *)(pCVar14 + 0x1c);
        if (uVar3 != 0) {
          local_58 = auVar20._0_4_ + (float)uVar7;
          fStack_44 = (float)(uVar7 >> 0x20);
          fStack_54 = auVar20._4_4_ + fStack_44;
          fStack_40 = (float)lVar8;
          fStack_50 = auVar20._8_4_ + fStack_40;
          fStack_4c = auVar20._12_4_ + 0.0;
          local_48 = (float)uVar7 - auVar20._0_4_;
          fStack_44 = fStack_44 - auVar20._4_4_;
          fStack_40 = fStack_40 - auVar20._8_4_;
          fStack_3c = 0.0 - auVar20._12_4_;
          while( true ) {
            auVar23 = *(undefined1 (*) [16])(pCVar14 + 0x10);
            local_68[0] = (Codec32 *)(lVar15 + (ulong)uVar3 * 0x20);
            auVar18._0_8_ = auVar23._0_8_ << 0x20;
            auVar18._8_8_ = auVar23._8_8_ << 0x20 | auVar23._0_8_ >> 0x20;
            auVar21 = minps(auVar20,*(undefined1 (*) [16])pCVar14);
            auVar18 = maxps(auVar18 >> 0x20,auVar19 >> 0x20);
            local_68[1] = (Codec32 *)((ulong)*(ushort *)(pCVar14 + 0x1e) * 0x20 + *(long *)this_00);
            auVar22._0_12_ = auVar21._0_12_;
            auVar22._12_4_ = SUB164(*(undefined1 (*) [16])pCVar14,0xc);
            *(undefined1 (*) [16])pCVar14 = auVar22;
            auVar21._0_12_ = auVar18._0_12_;
            auVar21._12_4_ = auVar23._12_4_;
            *(undefined1 (*) [16])(pCVar14 + 0x10) = auVar21;
            iVar11 = hkcdDynamicTree::AnisotropicMetric::metricSelect<hkcdDynamicTree::Codec32>
                               (this_00,(MetricData *)&local_58,local_68[0],local_68[1]);
            pCVar14 = local_68[iVar11];
            uVar3 = *(ushort *)(pCVar14 + 0x1c);
            if (uVar3 == 0) break;
            lVar15 = *(long *)(this + 0xd0);
          }
        }
        if ((short)*(uint *)(pCVar14 + 0xc) == 0) {
          *(ushort *)(this + 0xec) = uVar4;
        }
        else {
          lVar15 = *(long *)(this + 0xd0) + (ulong)(*(uint *)(pCVar14 + 0xc) & 0xffff) * 0x20;
          *(ushort *)
           (lVar15 + 0x1c +
           (ulong)(*(short *)(lVar15 + 0x1e) == (short)((long)pCVar14 - *(long *)(this + 0xd0) >> 5)
                  ) * 2) = uVar4;
        }
        *(uint *)(*pauVar17 + 0xc) = *(ushort *)(pCVar14 + 0xc) | 0x3f000000;
        lVar15 = *(long *)(this + 0xd0);
        *(ushort *)(pauVar17[1] + 0xe) = uVar2;
        *(short *)(pauVar17[1] + 0xc) = (short)((long)pCVar14 - lVar15 >> 5);
        *(uint *)(pCVar14 + 0xc) = uVar4 | 0x3f000000;
        *(uint *)(*(long *)(this + 0xd0) + 0xc + lVar16) = uVar4 | 0x3f000000;
        auVar23 = minps(auVar20,*(undefined1 (*) [16])pCVar14);
        auVar20._0_8_ = *(ulong *)&pCVar14[0x10].field_0x0 << 0x20;
        auVar20._8_8_ =
             *(long *)(pCVar14 + 0x18) << 0x20 | *(ulong *)&pCVar14[0x10].field_0x0 >> 0x20;
        auVar20 = maxps(auVar19 >> 0x20,auVar20 >> 0x20);
        auVar24._0_12_ = auVar23._0_12_;
        auVar24._12_4_ = *(undefined4 *)(*pauVar17 + 0xc);
        *pauVar17 = auVar24;
        auVar23._0_12_ = auVar20._0_12_;
        auVar23._12_4_ = *(undefined4 *)(pauVar17[1] + 0xc);
        pauVar17[1] = auVar23;
      }
LAB_012f4237:
      *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + 1;
      param_3 = param_3 + 0x20;
      param_2 = param_2 + 1;
      *(uint *)(puVar12 + 1) = *(uint *)(puVar12 + 1) & 0xffe00000 | (uint)uVar2;
      *(uint *)*puVar12 = uVar5 | 0x80000000;
    } while (param_3 != phVar1);
  }
  return;
}


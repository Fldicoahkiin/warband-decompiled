// hkpTreeBroadPhase::addHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int)  Linux 0x12f3d10

/* WARNING: Removing unreachable block (ram,0x012f4001) */
/* WARNING: Removing unreachable block (ram,0x012f3eb4) */
/* WARNING: Removing unreachable block (ram,0x012f40ed) */
/* hkpTreeBroadPhase::addHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int) */

void __thiscall
hkpTreeBroadPhase::addHandles
          (hkpTreeBroadPhase *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3)

{
  hkAabb *phVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  long lVar15;
  Codec32 *pCVar16;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32> *this_00;
  long lVar17;
  long lVar18;
  ushort uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ushort local_d2;
  Codec32 *local_68 [2];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (0 < param_3) {
    lVar18 = 0;
    do {
      lVar15 = *(long *)((long)param_1 + lVar18);
      cVar3 = *(char *)(lVar15 + 4);
      if (cVar3 == '\x01') {
        lVar15 = lVar15 + *(char *)(lVar15 + 5);
        uVar11 = *(byte *)(lVar15 + 0x15c + (long)*(char *)(lVar15 + 0x20)) - 4;
        lVar15 = (-(ulong)(uVar11 < 2) & 0xffffffffffffffd8) + 0x78;
        uVar19 = 3 - (uVar11 < 2);
      }
      else if ((cVar3 < '\x01') || ('\x03' < cVar3)) {
        lVar15 = 0x50;
        uVar19 = 2;
      }
      else {
        lVar15 = 0x28;
        uVar19 = 1;
      }
      uVar11 = *(uint *)(this + 0x128);
      if (uVar11 == (*(uint *)(this + 300) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,0x10);
        uVar11 = *(uint *)(this + 0x128);
      }
      puVar13 = (undefined8 *)((long)(int)uVar11 * 0x10 + *(long *)(this + 0x120));
      uVar11 = *(uint *)(puVar13 + 1);
      *puVar13 = 0;
      *(uint *)(puVar13 + 1) = uVar11 & 0xffe00000;
      *(ushort *)((long)puVar13 + 10) = (ushort)((uVar11 & 0xffe00000) >> 0x10) & 0xfe1f;
      *(undefined1 *)((long)puVar13 + 0xb) = 0;
      iVar12 = *(int *)(this + 0x128);
      *(int *)(this + 0x128) = iVar12 + 1;
      puVar13 = (undefined8 *)((long)iVar12 * 0x10 + *(long *)(this + 0x120));
      pcVar6 = *(char **)((long)param_1 + lVar18);
      *puVar13 = pcVar6;
      *(ushort *)((long)puVar13 + 10) =
           *(ushort *)((long)puVar13 + 10) & 0xfe1f | (uVar19 & 0xf) << 5;
      *(byte *)((long)puVar13 + 0xb) = *(byte *)((long)puVar13 + 0xb) & 1 | *pcVar6 * '\x02';
      this_00 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32> *)
                (this + lVar15 + 0x30);
      uVar4 = *(undefined2 *)pcVar6;
      uVar19 = *(ushort *)(this_00 + 0x10);
      if (uVar19 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::reserveNodes
                  (this_00,1);
        uVar19 = *(ushort *)(this_00 + 0x10);
      }
      lVar17 = (ulong)uVar19 * 0x20;
      puVar14 = (undefined4 *)(*(long *)this_00 + lVar17);
      *(undefined2 *)(this_00 + 0x10) = *(undefined2 *)puVar14;
      *(undefined2 *)(puVar14 + 7) = 0;
      *(undefined2 *)((long)puVar14 + 0x1e) = uVar4;
      phVar1 = param_2 + lVar18 * 4;
      uVar9 = *(undefined4 *)(phVar1 + 4);
      uVar10 = *(undefined4 *)(phVar1 + 8);
      *puVar14 = *(undefined4 *)phVar1;
      puVar14[1] = uVar9;
      puVar14[2] = uVar10;
      puVar14[3] = puVar14[3];
      phVar1 = param_2 + lVar18 * 4 + 0x10;
      uVar9 = *(undefined4 *)(phVar1 + 4);
      uVar10 = *(undefined4 *)(phVar1 + 8);
      puVar14[4] = *(undefined4 *)phVar1;
      puVar14[5] = uVar9;
      puVar14[6] = uVar10;
      puVar14[7] = puVar14[7];
      lVar15 = *(long *)this_00;
      uVar5 = *(ushort *)(this_00 + 0x1c);
      pauVar2 = (undefined1 (*) [16])(lVar15 + lVar17);
      uVar7 = *(ulong *)pauVar2[1];
      lVar8 = *(long *)(pauVar2[1] + 8);
      auVar22 = *pauVar2;
      auVar21._0_8_ = uVar7 << 0x20;
      auVar21._8_8_ = lVar8 << 0x20 | uVar7 >> 0x20;
      if (uVar5 == 0) {
        *(ushort *)(this_00 + 0x1c) = uVar19;
        *(undefined4 *)(*pauVar2 + 0xc) = 0x3f000000;
      }
      else {
        local_d2 = *(ushort *)(this_00 + 0x10);
        if (local_d2 == 0) {
          iVar12 = hkcdDynamicTree::
                   DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
                   reserveNodes(this_00,1);
          if (iVar12 != 0) goto LAB_012f3ed0;
          local_d2 = *(ushort *)(this_00 + 0x10);
          lVar15 = *(long *)this_00;
        }
        pauVar2 = (undefined1 (*) [16])(lVar15 + (ulong)local_d2 * 0x20);
        *(undefined2 *)(this_00 + 0x10) = *(undefined2 *)*pauVar2;
        pCVar16 = (Codec32 *)((ulong)uVar5 * 0x20 + lVar15);
        uVar5 = *(ushort *)(pCVar16 + 0x1c);
        if (uVar5 != 0) {
          local_58 = auVar22._0_4_ + (float)uVar7;
          fStack_44 = (float)(uVar7 >> 0x20);
          fStack_54 = auVar22._4_4_ + fStack_44;
          fStack_40 = (float)lVar8;
          fStack_50 = auVar22._8_4_ + fStack_40;
          fStack_4c = auVar22._12_4_ + 0.0;
          local_48 = (float)uVar7 - auVar22._0_4_;
          fStack_44 = fStack_44 - auVar22._4_4_;
          fStack_40 = fStack_40 - auVar22._8_4_;
          fStack_3c = 0.0 - auVar22._12_4_;
          while( true ) {
            auVar25 = *(undefined1 (*) [16])(pCVar16 + 0x10);
            local_68[0] = (Codec32 *)(lVar15 + (ulong)uVar5 * 0x20);
            auVar20._0_8_ = auVar25._0_8_ << 0x20;
            auVar20._8_8_ = auVar25._8_8_ << 0x20 | auVar25._0_8_ >> 0x20;
            auVar23 = minps(auVar22,*(undefined1 (*) [16])pCVar16);
            auVar20 = maxps(auVar20 >> 0x20,auVar21 >> 0x20);
            local_68[1] = (Codec32 *)((ulong)*(ushort *)(pCVar16 + 0x1e) * 0x20 + *(long *)this_00);
            auVar24._0_12_ = auVar23._0_12_;
            auVar24._12_4_ = SUB164(*(undefined1 (*) [16])pCVar16,0xc);
            *(undefined1 (*) [16])pCVar16 = auVar24;
            auVar23._0_12_ = auVar20._0_12_;
            auVar23._12_4_ = auVar25._12_4_;
            *(undefined1 (*) [16])(pCVar16 + 0x10) = auVar23;
            iVar12 = hkcdDynamicTree::AnisotropicMetric::metricSelect<hkcdDynamicTree::Codec32>
                               ((AnisotropicMetric *)this_00,(MetricData *)&local_58,local_68[0],
                                local_68[1]);
            pCVar16 = local_68[iVar12];
            uVar5 = *(ushort *)(pCVar16 + 0x1c);
            if (uVar5 == 0) break;
            lVar15 = *(long *)this_00;
          }
        }
        if ((short)*(uint *)(pCVar16 + 0xc) == 0) {
          *(ushort *)(this_00 + 0x1c) = local_d2;
        }
        else {
          lVar15 = *(long *)this_00 + (ulong)(*(uint *)(pCVar16 + 0xc) & 0xffff) * 0x20;
          *(ushort *)
           (lVar15 + 0x1c +
           (ulong)(*(short *)(lVar15 + 0x1e) == (short)((long)pCVar16 - *(long *)this_00 >> 5)) * 2)
               = local_d2;
        }
        *(uint *)(*pauVar2 + 0xc) = *(ushort *)(pCVar16 + 0xc) | 0x3f000000;
        lVar15 = *(long *)this_00;
        *(ushort *)(pauVar2[1] + 0xe) = uVar19;
        *(short *)(pauVar2[1] + 0xc) = (short)((long)pCVar16 - lVar15 >> 5);
        *(uint *)(pCVar16 + 0xc) = local_d2 | 0x3f000000;
        *(uint *)(*(long *)this_00 + 0xc + lVar17) = local_d2 | 0x3f000000;
        auVar25 = minps(auVar22,*(undefined1 (*) [16])pCVar16);
        auVar22._0_8_ = *(ulong *)&pCVar16[0x10].field_0x0 << 0x20;
        auVar22._8_8_ =
             *(long *)(pCVar16 + 0x18) << 0x20 | *(ulong *)&pCVar16[0x10].field_0x0 >> 0x20;
        auVar22 = maxps(auVar21 >> 0x20,auVar22 >> 0x20);
        auVar26._0_12_ = auVar25._0_12_;
        auVar26._12_4_ = *(undefined4 *)(*pauVar2 + 0xc);
        *pauVar2 = auVar26;
        auVar25._0_12_ = auVar22._0_12_;
        auVar25._12_4_ = *(undefined4 *)(pauVar2[1] + 0xc);
        pauVar2[1] = auVar25;
      }
LAB_012f3ed0:
      *(int *)(this_00 + 0x14) = *(int *)(this_00 + 0x14) + 1;
      lVar18 = lVar18 + 8;
      *(uint *)(puVar13 + 1) = *(uint *)(puVar13 + 1) & 0xffe00000 | (uint)uVar19;
    } while (lVar18 != (ulong)(param_3 - 1) * 8 + 8);
  }
  return;
}


// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental(int, int)  Linux 0x12f9b80

/* WARNING: Removing unreachable block (ram,0x012f9d13) */
/* WARNING: Removing unreachable block (ram,0x012f9c20) */
/* WARNING: Removing unreachable block (ram,0x012f9c79) */
/* WARNING: Removing unreachable block (ram,0x012f9df5) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental(int, int) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,int param_1,int param_2)

{
  undefined1 (*pauVar1) [16];
  ushort uVar2;
  ushort uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  Codec32 *pCVar12;
  undefined1 (*pauVar13) [12];
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ushort uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  Codec32 *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [8];
  float fStack_40;
  float fStack_3c;
  
  if (((param_1 < 1) || (uVar10 = (ulong)*(ushort *)(this + 0x1c), *(ushort *)(this + 0x1c) == 0))
     || (lVar14 = *(long *)this, *(short *)(lVar14 + 0x1c + uVar10 * 0x20) == 0)) {
    return;
  }
  do {
    uVar8 = *(uint *)(this + 0x18);
    lVar11 = uVar10 * 0x20 + lVar14;
    *(uint *)(this + 0x18) = uVar8 + 1;
    do {
      lVar11 = (ulong)*(ushort *)(lVar11 + 0x1c + (ulong)(uVar8 & 1) * 2) * 0x20 + lVar14;
      uVar8 = uVar8 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f;
    } while (*(short *)(lVar11 + 0x1c) != 0);
    uVar10 = (ulong)((uint)(lVar11 - lVar14) & 0x1fffe0);
    puVar15 = (undefined8 *)(lVar14 + uVar10);
    uVar17 = (ushort)(lVar11 - lVar14 >> 5);
    auVar21._0_8_ = puVar15[2] << 0x20;
    auVar21._8_8_ = puVar15[3] << 0x20 | (ulong)puVar15[2] >> 0x20;
    _local_48 = auVar21 >> 0x20;
    local_58 = *puVar15;
    uStack_50 = puVar15[1];
    uVar8 = internalRemove(this,uVar17,(hkAabb *)&local_58);
    if ((short)uVar8 == 0) {
      pauVar13 = (undefined1 (*) [12])(*(long *)this + uVar10);
LAB_012f9e87:
      *(ushort *)(this + 0x1c) = uVar17;
      *(undefined4 *)pauVar13[1] = 0x3f000000;
    }
    else {
      if (param_2 < 0) {
        uVar16 = (ulong)*(ushort *)(this + 0x1c);
        lVar14 = *(long *)this;
      }
      else {
        lVar14 = *(long *)this;
        iVar9 = param_2;
        do {
          uVar16 = (ulong)uVar8;
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
          uVar8 = *(uint *)(lVar14 + 0xc + (uVar16 & 0xffff) * 0x20) & 0xc0ffffff;
        } while ((short)uVar8 != 0);
      }
      pauVar13 = (undefined1 (*) [12])(lVar14 + uVar10);
      uVar4 = *(ulong *)(pauVar13[1] + 4);
      lVar11 = *(long *)pauVar13[2];
      auVar7 = *pauVar13;
      auVar6 = *pauVar13;
      auVar25._0_8_ = uVar4 << 0x20;
      auVar25._8_8_ = lVar11 << 0x20 | uVar4 >> 0x20;
      local_98 = (float)*(undefined8 *)*pauVar13;
      fStack_94 = (float)((ulong)*(undefined8 *)*pauVar13 >> 0x20);
      fStack_90 = (float)*(undefined8 *)(*pauVar13 + 8);
      fStack_8c = (float)((ulong)*(undefined8 *)(*pauVar13 + 8) >> 0x20);
      if ((short)uVar16 == 0) goto LAB_012f9e87;
      uVar2 = *(ushort *)(this + 0x10);
      if (uVar2 == 0) {
        iVar9 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
                reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>
                              *)this,1);
        if (iVar9 == 0) {
          uVar2 = *(ushort *)(this + 0x10);
          lVar14 = *(long *)this;
          goto LAB_012f9c9e;
        }
      }
      else {
LAB_012f9c9e:
        pauVar1 = (undefined1 (*) [16])(lVar14 + (ulong)uVar2 * 0x20);
        *(undefined2 *)(this + 0x10) = *(undefined2 *)*pauVar1;
        pCVar12 = (Codec32 *)((uVar16 & 0xffff) * 0x20 + lVar14);
        uVar3 = *(ushort *)(pCVar12 + 0x1c);
        if (uVar3 != 0) {
          fVar27 = (float)(uVar4 >> 0x20);
          fVar28 = (float)lVar11;
          local_58 = CONCAT44(fStack_94 + fVar27,local_98 + (float)uVar4);
          uStack_50 = CONCAT44(fStack_8c + 0.0,fStack_90 + fVar28);
          local_48._4_4_ = fVar27 - fStack_94;
          local_48._0_4_ = (float)uVar4 - local_98;
          fStack_40 = fVar28 - fStack_90;
          fStack_3c = 0.0 - fStack_8c;
          while( true ) {
            auVar21 = *(undefined1 (*) [16])(pCVar12 + 0x10);
            local_68[0] = (Codec32 *)((ulong)uVar3 * 0x20 + lVar14);
            auVar19._12_4_ = fStack_8c;
            auVar19._0_12_ = auVar6;
            auVar18._0_8_ = auVar21._0_8_ << 0x20;
            auVar18._8_8_ = auVar21._8_8_ << 0x20 | auVar21._0_8_ >> 0x20;
            auVar23 = minps(auVar19,*(undefined1 (*) [16])pCVar12);
            auVar19 = maxps(auVar18 >> 0x20,auVar25 >> 0x20);
            auVar24._0_12_ = auVar23._0_12_;
            auVar24._12_4_ = SUB164(*(undefined1 (*) [16])pCVar12,0xc);
            *(undefined1 (*) [16])pCVar12 = auVar24;
            local_68[1] = (Codec32 *)(lVar14 + (ulong)*(ushort *)(pCVar12 + 0x1e) * 0x20);
            auVar23._0_12_ = auVar19._0_12_;
            auVar23._12_4_ = auVar21._12_4_;
            *(undefined1 (*) [16])(pCVar12 + 0x10) = auVar23;
            iVar9 = AnisotropicMetric::metricSelect<hkcdDynamicTree::Codec32>
                              ((AnisotropicMetric *)this,(MetricData *)&local_58,local_68[0],
                               local_68[1]);
            pCVar12 = local_68[iVar9];
            uVar3 = *(ushort *)(pCVar12 + 0x1c);
            if (uVar3 == 0) break;
            lVar14 = *(long *)this;
          }
        }
        if ((short)*(uint *)(pCVar12 + 0xc) == 0) {
          *(ushort *)(this + 0x1c) = uVar2;
        }
        else {
          lVar14 = *(long *)this + (ulong)(*(uint *)(pCVar12 + 0xc) & 0xffff) * 0x20;
          *(ushort *)
           (lVar14 + 0x1c +
           (ulong)(*(short *)(lVar14 + 0x1e) == (short)((long)pCVar12 - *(long *)this >> 5)) * 2) =
               uVar2;
        }
        auVar5._12_4_ = fStack_8c;
        auVar5._0_12_ = auVar7;
        *(uint *)(*pauVar1 + 0xc) = *(ushort *)(pCVar12 + 0xc) | 0x3f000000;
        lVar14 = *(long *)this;
        *(ushort *)(pauVar1[1] + 0xe) = uVar17;
        *(short *)(pauVar1[1] + 0xc) = (short)((long)pCVar12 - lVar14 >> 5);
        *(uint *)(pCVar12 + 0xc) = uVar2 | 0x3f000000;
        *(uint *)(*(long *)this + 0xc + uVar10) = uVar2 | 0x3f000000;
        auVar21 = minps(auVar5,*(undefined1 (*) [16])pCVar12);
        auVar20._0_8_ = *(ulong *)&pCVar12[0x10].field_0x0 << 0x20;
        auVar20._8_8_ =
             *(long *)(pCVar12 + 0x18) << 0x20 | *(ulong *)&pCVar12[0x10].field_0x0 >> 0x20;
        auVar25 = maxps(auVar25 >> 0x20,auVar20 >> 0x20);
        auVar22._0_12_ = auVar21._0_12_;
        auVar22._12_4_ = *(undefined4 *)(*pauVar1 + 0xc);
        *pauVar1 = auVar22;
        auVar26._0_12_ = auVar25._0_12_;
        auVar26._12_4_ = *(undefined4 *)(pauVar1[1] + 0xc);
        pauVar1[1] = auVar26;
      }
    }
    param_1 = param_1 + -1;
    if (param_1 == 0) {
      return;
    }
    lVar14 = *(long *)this;
    uVar10 = (ulong)*(ushort *)(this + 0x1c);
  } while( true );
}


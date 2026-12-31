// hkpMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1236600

/* WARNING: Removing unreachable block (ram,0x01236740) */
/* WARNING: Removing unreachable block (ram,0x012366a0) */
/* WARNING: Removing unreachable block (ram,0x012366f0) */
/* hkpMeshShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpMeshShape::getAabb(hkpMeshShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  ushort *puVar10;
  int *piVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  auVar21 = (undefined1  [16])g_vectorfConstants._608_16_;
  auVar23 = (undefined1  [16])g_vectorfConstants._528_16_;
  *(undefined1 (*) [16])param_3 = (undefined1  [16])g_vectorfConstants._528_16_;
  *(undefined1 (*) [16])(param_3 + 0x10) = auVar21;
  if (0 < *(int *)(this + 0x50)) {
    lVar12 = 0;
    iVar5 = 0;
    do {
      plVar3 = (long *)(*(long *)(this + 0x48) + lVar12);
      if (0 < *(int *)((long)plVar3 + 0x24)) {
        iVar9 = *(int *)((long)plVar3 + 0x1c);
        iVar4 = 0;
        while( true ) {
          if ((char)plVar3[3] == '\x01') {
            puVar10 = (ushort *)((long)(iVar9 * iVar4) + plVar3[2]);
            iVar9 = (int)plVar3[1];
            lVar2 = *plVar3;
            pfVar8 = (float *)((int)((uint)*puVar10 * iVar9) + lVar2);
            pfVar7 = (float *)((int)((uint)puVar10[1] * iVar9) + lVar2);
            pfVar6 = (float *)((int)(iVar9 * (uint)puVar10[2]) + lVar2);
          }
          else {
            iVar1 = (int)plVar3[1];
            piVar11 = (int *)((long)(iVar9 * iVar4) + plVar3[2]);
            lVar2 = *plVar3;
            pfVar8 = (float *)((ulong)(uint)(iVar1 * *piVar11) + lVar2);
            pfVar7 = (float *)((ulong)(uint)(iVar1 * piVar11[1]) + lVar2);
            pfVar6 = (float *)((ulong)(uint)(iVar1 * piVar11[2]) + lVar2);
          }
          iVar4 = iVar4 + 1;
          fVar18 = *pfVar8 * *(float *)(this + 0x30);
          fVar19 = pfVar8[1] * *(float *)(this + 0x34);
          fVar20 = pfVar8[2] * *(float *)(this + 0x38);
          fVar15 = fVar18 * *(float *)param_1 + fVar19 * *(float *)(param_1 + 0x10) +
                   fVar20 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
          fVar16 = fVar18 * *(float *)(param_1 + 4) + fVar19 * *(float *)(param_1 + 0x14) +
                   fVar20 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
          fVar17 = fVar18 * *(float *)(param_1 + 8) + fVar19 * *(float *)(param_1 + 0x18) +
                   fVar20 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
          fVar18 = fVar18 * *(float *)(param_1 + 0xc) + fVar19 * *(float *)(param_1 + 0x1c) +
                   fVar20 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
          auVar13._4_4_ = fVar16;
          auVar13._0_4_ = fVar15;
          auVar13._8_4_ = fVar17;
          auVar13._12_4_ = fVar18;
          auVar13 = maxps(auVar21,auVar13);
          auVar21._4_4_ = fVar16;
          auVar21._0_4_ = fVar15;
          auVar21._8_4_ = fVar17;
          auVar21._12_4_ = fVar18;
          auVar21 = minps(auVar23,auVar21);
          *(undefined1 (*) [16])(param_3 + 0x10) = auVar13;
          *(undefined1 (*) [16])param_3 = auVar21;
          fVar15 = *pfVar7 * *(float *)(this + 0x30);
          fVar16 = pfVar7[1] * *(float *)(this + 0x34);
          fVar17 = pfVar7[2] * *(float *)(this + 0x38);
          auVar23._0_4_ =
               fVar15 * *(float *)param_1 + fVar16 * *(float *)(param_1 + 0x10) +
               fVar17 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
          auVar23._4_4_ =
               fVar15 * *(float *)(param_1 + 4) + fVar16 * *(float *)(param_1 + 0x14) +
               fVar17 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
          auVar23._8_4_ =
               fVar15 * *(float *)(param_1 + 8) + fVar16 * *(float *)(param_1 + 0x18) +
               fVar17 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
          auVar23._12_4_ =
               fVar15 * *(float *)(param_1 + 0xc) + fVar16 * *(float *)(param_1 + 0x1c) +
               fVar17 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
          auVar22 = minps(auVar21,auVar23);
          auVar21 = maxps(auVar23,auVar13);
          *(undefined1 (*) [16])param_3 = auVar22;
          *(undefined1 (*) [16])(param_3 + 0x10) = auVar21;
          fVar15 = *pfVar6 * *(float *)(this + 0x30);
          fVar16 = pfVar6[1] * *(float *)(this + 0x34);
          fVar17 = pfVar6[2] * *(float *)(this + 0x38);
          auVar14._0_4_ =
               fVar15 * *(float *)param_1 + fVar16 * *(float *)(param_1 + 0x10) +
               fVar17 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
          auVar14._4_4_ =
               fVar15 * *(float *)(param_1 + 4) + fVar16 * *(float *)(param_1 + 0x14) +
               fVar17 * *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x34);
          auVar14._8_4_ =
               fVar15 * *(float *)(param_1 + 8) + fVar16 * *(float *)(param_1 + 0x18) +
               fVar17 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
          auVar14._12_4_ =
               fVar15 * *(float *)(param_1 + 0xc) + fVar16 * *(float *)(param_1 + 0x1c) +
               fVar17 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x3c);
          auVar23 = minps(auVar22,auVar14);
          auVar21 = maxps(auVar14,auVar21);
          *(undefined1 (*) [16])param_3 = auVar23;
          *(undefined1 (*) [16])(param_3 + 0x10) = auVar21;
          if (*(int *)((long)plVar3 + 0x24) <= iVar4) break;
          iVar9 = *(int *)((long)plVar3 + 0x1c);
        }
      }
      iVar5 = iVar5 + 1;
      lVar12 = lVar12 + 0x50;
    } while (iVar5 < *(int *)(this + 0x50));
  }
  fVar15 = param_2 + *(float *)(this + 0x6c);
  *(float *)param_3 = auVar23._0_4_ - fVar15;
  *(float *)(param_3 + 4) = auVar23._4_4_ - fVar15;
  *(float *)(param_3 + 8) = auVar23._8_4_ - fVar15;
  *(float *)(param_3 + 0xc) = auVar23._12_4_ - fVar15;
  *(float *)(param_3 + 0x10) = auVar21._0_4_ + fVar15;
  *(float *)(param_3 + 0x14) = auVar21._4_4_ + fVar15;
  *(float *)(param_3 + 0x18) = auVar21._8_4_ + fVar15;
  *(float *)(param_3 + 0x1c) = auVar21._12_4_ + fVar15;
  return;
}


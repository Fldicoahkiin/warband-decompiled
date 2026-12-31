// FUN_0130d5f0  Linux 0x130d5f0

/* WARNING: Removing unreachable block (ram,0x0130d788) */

void FUN_0130d5f0(long param_1,int param_2,hkGeometry *param_3,hkpBvCompressedMeshShapeGc *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  byte *pbVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  long lVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  ulong uVar34;
  float fVar37;
  ulong uVar35;
  float fVar38;
  undefined1 auVar36 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [8];
  float fStack_90;
  float fStack_8c;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  uint local_50;
  int local_4c;
  int local_48;
  
  local_a8 = 0;
  uStack_a0 = 0;
  local_c8 = *(float *)(param_1 + 0x10);
  fStack_c4 = *(float *)(param_1 + 0x14);
  fStack_c0 = *(float *)(param_1 + 0x18);
  fStack_bc = *(float *)(param_1 + 0x1c);
  _local_98 = ZEXT816(0);
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_b8 = (*(float *)(param_1 + 0x20) - local_c8) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
  fStack_b4 = (*(float *)(param_1 + 0x24) - fStack_c4) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._4_4_;
  fStack_b0 = (*(float *)(param_1 + 0x28) - fStack_c0) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._8_4_;
  fStack_ac = (*(float *)(param_1 + 0x2c) - fStack_bc) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._12_4_;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = -1;
  if (param_2 != -1) {
    local_80 = (long)param_2 * 0x60 + *(long *)(param_1 + 0x40);
    local_70 = *(long *)(param_1 + 0x70) + (ulong)*(uint *)(local_80 + 0x48) * 4;
    local_68 = *(long *)(param_1 + 0x80) + (ulong)*(byte *)(local_80 + 0x5c) * 0x80000;
    local_58 = *(long *)(param_1 + 0x90) + (ulong)(*(uint *)(local_80 + 0x54) >> 8) * 8;
    local_50 = (uint)*(byte *)(local_80 + 0x4c);
    local_78 = *(long *)(param_1 + 0x50) + (ulong)(*(uint *)(local_80 + 0x50) >> 8) * 4;
    local_a8 = *(undefined8 *)(local_80 + 0x30);
    uStack_a0 = *(undefined8 *)(local_80 + 0x38);
    local_60 = *(long *)(param_1 + 0x60) + (ulong)(*(uint *)(local_80 + 0x4c) >> 8) * 2 +
               (ulong)*(byte *)(local_80 + 0x4c) * -2;
    auVar36._0_8_ = *(ulong *)(local_80 + 0x3c) << 0x20;
    auVar36._8_8_ = (ulong)*(uint *)(local_80 + 0x44) << 0x20 | *(ulong *)(local_80 + 0x3c) >> 0x20;
    _local_98 = auVar36 >> 0x20;
    local_48 = param_2;
  }
  bVar1 = *(byte *)(local_80 + 0x50);
  lVar30 = 0;
  uVar31 = 0;
  if (bVar1 != 0) {
    local_88 = param_1;
    local_4c = local_48;
    do {
      pbVar19 = (byte *)(local_78 + lVar30);
      bVar2 = pbVar19[3];
      bVar3 = pbVar19[2];
      bVar4 = pbVar19[1];
      bVar5 = *pbVar19;
      uVar21 = (uint)bVar4;
      if ((uint)bVar2 == (uint)bVar3) {
        if (bVar2 != uVar21) goto LAB_0130d80d;
        uVar21 = uVar31 * 2 | local_4c << 8;
        puVar6 = *(undefined8 **)(param_4 + 8);
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = *(undefined8 **)(param_4 + 0x10);
          if ((puVar6 == (undefined8 *)0x0) || (*(int *)(puVar6 + 1) < 1)) goto LAB_0130dcc2;
          puVar25 = (uint *)*puVar6;
          if (uVar21 != *puVar25) {
            iVar18 = 0;
            do {
              puVar25 = puVar25 + 1;
              iVar18 = iVar18 + 1;
              if (iVar18 == *(int *)(puVar6 + 1)) goto LAB_0130dcc2;
            } while (uVar21 != *puVar25);
            bVar32 = iVar18 == -1;
            goto LAB_0130dcba;
          }
        }
        else if (0 < *(int *)(puVar6 + 1)) {
          puVar25 = (uint *)*puVar6;
          if (uVar21 != *puVar25) {
            iVar18 = 0;
            do {
              puVar25 = puVar25 + 1;
              iVar18 = iVar18 + 1;
              if (iVar18 == *(int *)(puVar6 + 1)) goto LAB_0130db00;
            } while (uVar21 != *puVar25);
            bVar32 = iVar18 != -1;
LAB_0130dcba:
            if (!bVar32) goto LAB_0130db00;
          }
LAB_0130dcc2:
          hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry
                    (param_4,(Decoder *)&local_c8,uVar31,param_3);
        }
      }
      else {
        if ((((uVar21 == 0xad) && (bVar5 == 0xde)) && (bVar2 == 0xad)) && (bVar3 == 0xde))
        goto LAB_0130db00;
LAB_0130d80d:
        iVar18 = hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
                 ::Decoder::getPrimitiveData((Decoder *)&local_c8,uVar31);
        if ((int)(uint)bVar5 < (int)local_50) {
          uVar26 = *(uint *)(local_70 + (ulong)bVar5 * 4);
          uVar34 = CONCAT44(uVar26 >> 0xb,uVar26) & 0x7ff000007ff;
          local_108 = (float)(int)uVar34 * (float)local_98._0_4_ + (float)local_a8;
          fStack_104 = (float)(int)(uVar34 >> 0x20) * (float)local_98._4_4_ + local_a8._4_4_;
          fStack_100 = (float)(uVar26 >> 0x16) * fStack_90 + (float)uStack_a0;
          fStack_fc = fStack_8c * 0.0 + uStack_a0._4_4_;
          if ((int)uVar21 < (int)local_50) goto LAB_0130d8bd;
LAB_0130ddde:
          uVar34 = *(ulong *)(local_68 + (ulong)*(ushort *)(local_60 + (ulong)bVar4 * 2) * 8);
          uVar35 = CONCAT44((int)(uVar34 >> 0x15),(int)uVar34) & 0x1fffff001fffff;
          local_f8 = (float)(int)uVar35 * local_b8 + local_c8;
          fStack_f4 = (float)(int)(uVar35 >> 0x20) * fStack_b4 + fStack_c4;
          fStack_f0 = (float)(uint)(uVar34 >> 0x2a) * fStack_b0 + fStack_c0;
          fStack_ec = fStack_ac * 0.0 + fStack_bc;
          if ((int)local_50 <= (int)(uint)bVar3) goto LAB_0130de4e;
LAB_0130d91d:
          uVar21 = *(uint *)(local_70 + (ulong)bVar3 * 4);
          uVar34 = CONCAT44(uVar21 >> 0xb,uVar21) & 0x7ff000007ff;
          fVar40 = (float)(int)uVar34 * (float)local_98._0_4_ + (float)local_a8;
          fVar41 = (float)(int)(uVar34 >> 0x20) * (float)local_98._4_4_ + local_a8._4_4_;
          fVar42 = (float)(uVar21 >> 0x16) * fStack_90 + (float)uStack_a0;
          fVar43 = fStack_8c * 0.0 + uStack_a0._4_4_;
        }
        else {
          uVar34 = *(ulong *)(local_68 + (ulong)*(ushort *)(local_60 + (ulong)bVar5 * 2) * 8);
          uVar35 = CONCAT44((int)(uVar34 >> 0x15),(int)uVar34) & 0x1fffff001fffff;
          local_108 = (float)(int)uVar35 * local_b8 + local_c8;
          fStack_104 = (float)(int)(uVar35 >> 0x20) * fStack_b4 + fStack_c4;
          fStack_100 = (float)(uint)(uVar34 >> 0x2a) * fStack_b0 + fStack_c0;
          fStack_fc = fStack_ac * 0.0 + fStack_bc;
          if ((int)local_50 <= (int)uVar21) goto LAB_0130ddde;
LAB_0130d8bd:
          uVar21 = *(uint *)(local_70 + (ulong)bVar4 * 4);
          uVar34 = CONCAT44(uVar21 >> 0xb,uVar21) & 0x7ff000007ff;
          local_f8 = (float)(int)uVar34 * (float)local_98._0_4_ + (float)local_a8;
          fStack_f4 = (float)(int)(uVar34 >> 0x20) * (float)local_98._4_4_ + local_a8._4_4_;
          fStack_f0 = (float)(uVar21 >> 0x16) * fStack_90 + (float)uStack_a0;
          fStack_ec = fStack_8c * 0.0 + uStack_a0._4_4_;
          if ((int)(uint)bVar3 < (int)local_50) goto LAB_0130d91d;
LAB_0130de4e:
          uVar34 = *(ulong *)(local_68 + (ulong)*(ushort *)(local_60 + (ulong)bVar3 * 2) * 8);
          uVar35 = CONCAT44((int)(uVar34 >> 0x15),(int)uVar34) & 0x1fffff001fffff;
          fVar40 = (float)(int)uVar35 * local_b8 + local_c8;
          fVar41 = (float)(int)(uVar35 >> 0x20) * fStack_b4 + fStack_c4;
          fVar42 = (float)(uint)(uVar34 >> 0x2a) * fStack_b0 + fStack_c0;
          fVar43 = fStack_ac * 0.0 + fStack_bc;
        }
        fVar17 = fStack_ec;
        fVar16 = fStack_f0;
        fVar15 = fStack_f4;
        fVar14 = local_f8;
        fVar13 = fStack_fc;
        fVar12 = fStack_100;
        fVar11 = fStack_104;
        fVar10 = local_108;
        if ((int)(uint)bVar2 < (int)local_50) {
          uVar21 = *(uint *)(local_70 + (ulong)bVar2 * 4);
          uVar34 = CONCAT44(uVar21 >> 0xb,uVar21) & 0x7ff000007ff;
          fVar33 = (float)(int)uVar34 * (float)local_98._0_4_ + (float)local_a8;
          fVar37 = (float)(int)(uVar34 >> 0x20) * (float)local_98._4_4_ + local_a8._4_4_;
          fVar38 = (float)(uVar21 >> 0x16) * fStack_90 + (float)uStack_a0;
          fVar39 = fStack_8c * 0.0 + uStack_a0._4_4_;
        }
        else {
          uVar34 = *(ulong *)(local_68 + (ulong)*(ushort *)(local_60 + (ulong)bVar2 * 2) * 8);
          uVar35 = CONCAT44((int)(uVar34 >> 0x15),(int)uVar34) & 0x1fffff001fffff;
          fVar33 = (float)(int)uVar35 * local_b8 + local_c8;
          fVar37 = (float)(int)(uVar35 >> 0x20) * fStack_b4 + fStack_c4;
          fVar38 = (float)(uint)(uVar34 >> 0x2a) * fStack_b0 + fStack_c0;
          fVar39 = fStack_ac * 0.0 + fStack_bc;
        }
        iVar24 = *(int *)(param_3 + 0x18);
        iVar28 = (bVar2 != bVar3) + 3;
        iVar29 = (bVar2 != bVar3) + 1;
        uVar21 = 0;
        local_e8 = fVar40;
        fStack_e4 = fVar41;
        fStack_e0 = fVar42;
        fStack_dc = fVar43;
        local_d8 = fVar33;
        fStack_d4 = fVar37;
        fStack_d0 = fVar38;
        fStack_cc = fVar39;
        bVar32 = false;
        do {
          while( true ) {
            bVar9 = bVar32;
            uVar26 = uVar31 * 2 | uVar21 | local_4c << 8;
            puVar6 = *(undefined8 **)(param_4 + 8);
            if (puVar6 == (undefined8 *)0x0) break;
            if (*(int *)(puVar6 + 1) < 1) goto LAB_0130da66;
            puVar25 = (uint *)*puVar6;
            if (uVar26 != *puVar25) {
              iVar22 = 0;
              do {
                puVar25 = puVar25 + 1;
                iVar22 = iVar22 + 1;
                if (iVar22 == *(int *)(puVar6 + 1)) goto LAB_0130da66;
              } while (uVar26 != *puVar25);
              bVar32 = iVar22 != -1;
              goto LAB_0130db2e;
            }
LAB_0130db36:
            iVar22 = iVar24 + 2 + uVar21;
            uVar26 = *(uint *)(param_3 + 0x28);
            iVar27 = iVar24 + 1 + uVar21;
            if (uVar26 == (*(uint *)(param_3 + 0x2c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3 + 0x20,0x10
                        );
              uVar26 = *(uint *)(param_3 + 0x28);
            }
            uVar21 = uVar21 + 1;
            *(uint *)(param_3 + 0x28) = uVar26 + 1;
            bVar9 = true;
            piVar23 = (int *)((long)(int)uVar26 * 0x10 + *(long *)(param_3 + 0x20));
            *piVar23 = iVar24;
            piVar23[1] = iVar27;
            piVar23[2] = iVar22;
            piVar23[3] = iVar18;
            bVar32 = true;
            if (iVar29 <= (int)uVar21) goto LAB_0130da6f;
          }
          puVar6 = *(undefined8 **)(param_4 + 0x10);
          if ((puVar6 == (undefined8 *)0x0) || (*(int *)(puVar6 + 1) < 1)) goto LAB_0130db36;
          puVar25 = (uint *)*puVar6;
          if (uVar26 != *puVar25) {
            iVar22 = 0;
            do {
              puVar25 = puVar25 + 1;
              iVar22 = iVar22 + 1;
              if (iVar22 == *(int *)(puVar6 + 1)) goto LAB_0130db36;
            } while (uVar26 != *puVar25);
            bVar32 = iVar22 == -1;
LAB_0130db2e:
            if (bVar32) goto LAB_0130db36;
          }
LAB_0130da66:
          uVar21 = uVar21 + 1;
          bVar32 = bVar9;
        } while ((int)uVar21 < iVar29);
LAB_0130da6f:
        if (bVar9) {
          iVar18 = *(int *)(param_3 + 0x18);
          iVar24 = iVar18 + iVar28;
          local_108 = fVar10 * (float)0x3f800000;
          fStack_104 = fVar11 * (float)0x3f800000;
          fStack_100 = fVar12 * (float)0x3f800000;
          fStack_fc = fVar13 * (float)0x3f800000;
          local_f8 = fVar14 * (float)0x3f800000;
          fStack_f4 = fVar15 * (float)0x3f800000;
          fStack_f0 = fVar16 * (float)0x3f800000;
          fStack_ec = fVar17 * (float)0x3f800000;
          local_e8 = fVar40 * (float)0x3f800000;
          fStack_e4 = fVar41 * (float)0x3f800000;
          fStack_e0 = fVar42 * (float)0x3f800000;
          fStack_dc = fVar43 * (float)0x3f800000;
          local_d8 = fVar33 * (float)0x3f800000;
          fStack_d4 = fVar37 * (float)0x3f800000;
          fStack_d0 = fVar38 * (float)0x3f800000;
          fStack_cc = fVar39 * (float)0x3f800000;
          if ((int)(*(uint *)(param_3 + 0x1c) & 0x3fffffff) < iVar24) {
            iVar18 = (*(uint *)(param_3 + 0x1c) & 0x3fffffff) * 2;
            if (iVar18 <= iVar24) {
              iVar18 = iVar24;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3 + 0x10,iVar18
                       ,0x10);
            iVar18 = *(int *)(param_3 + 0x18);
          }
          lVar20 = 0;
          iVar29 = 0;
          lVar7 = *(long *)(param_3 + 0x10);
          do {
            uVar8 = *(undefined8 *)(local_98 + lVar20 + -0x68);
            iVar29 = iVar29 + 1;
            puVar6 = (undefined8 *)((long)iVar18 * 0x10 + lVar7 + lVar20);
            *puVar6 = *(undefined8 *)(local_98 + lVar20 + -0x70);
            puVar6[1] = uVar8;
            lVar20 = lVar20 + 0x10;
          } while (iVar29 < iVar28);
          *(int *)(param_3 + 0x18) = iVar24;
        }
      }
LAB_0130db00:
      uVar31 = uVar31 + 1;
      lVar30 = lVar30 + 4;
    } while (bVar1 != uVar31);
  }
  return;
}


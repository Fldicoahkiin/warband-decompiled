// hkpConvexVerticesShape::copyVertexData(float const*, int, int)  Linux 0x1231410

/* hkpConvexVerticesShape::copyVertexData(float const*, int, int) */

void __thiscall
hkpConvexVerticesShape::copyVertexData
          (hkpConvexVerticesShape *this,float *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  uint uVar13;
  undefined8 *puVar14;
  float *pfVar15;
  undefined1 (*pauVar16) [12];
  int iVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  undefined1 (*pauVar23) [12];
  long lVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined4 *puVar27;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  uVar13 = param_3 + 3U & 0xfffffffc;
  *(int *)(this + 0x50) = param_3;
  uVar20 = uVar13 + 3;
  if (-1 < (int)uVar13) {
    uVar20 = uVar13;
  }
  iVar21 = (int)uVar20 >> 2;
  if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar21) {
    iVar17 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
    if (iVar17 <= iVar21) {
      iVar17 = iVar21;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar17,0x30);
  }
  *(int *)(this + 0x48) = iVar21;
  iVar21 = param_3 >> 2;
  if (iVar21 < 1) {
    pauVar23 = (undefined1 (*) [12])param_1;
  }
  else {
    lVar22 = (long)param_2;
    lVar24 = lVar22 * 4;
    puVar14 = (undefined8 *)(lVar22 * 2 + (long)param_1);
    puVar1 = (undefined8 *)(lVar22 + (long)puVar14);
    puVar26 = (undefined8 *)(lVar22 + (long)param_1);
    lVar19 = 0;
    pfVar15 = param_1;
    puVar25 = puVar1;
    do {
      uVar6 = *(undefined8 *)pfVar15;
      fVar2 = pfVar15[2];
      pfVar15 = pfVar15 + lVar22;
      uVar7 = *puVar26;
      uVar8 = *puVar14;
      uVar3 = *(undefined4 *)(puVar26 + 1);
      uVar4 = *(undefined4 *)(puVar14 + 1);
      uVar9 = *puVar25;
      uVar5 = *(undefined4 *)(puVar25 + 1);
      puVar26 = (undefined8 *)((long)puVar26 + lVar24);
      puVar14 = (undefined8 *)((long)puVar14 + lVar24);
      puVar25 = (undefined8 *)((long)puVar25 + lVar24);
      puVar27 = (undefined4 *)(*(long *)(this + 0x40) + lVar19);
      lVar19 = lVar19 + 0x30;
      *puVar27 = (int)uVar6;
      puVar27[1] = (int)uVar7;
      puVar27[2] = (int)uVar8;
      puVar27[3] = (int)uVar9;
      puVar27[4] = (int)((ulong)uVar6 >> 0x20);
      puVar27[5] = (int)((ulong)uVar7 >> 0x20);
      puVar27[6] = (int)((ulong)uVar8 >> 0x20);
      puVar27[7] = (int)((ulong)uVar9 >> 0x20);
      puVar27[8] = fVar2;
      puVar27[9] = uVar3;
      puVar27[10] = uVar4;
      puVar27[0xb] = uVar5;
    } while (lVar19 != ((ulong)(iVar21 - 1) * 3 + 3) * 0x10);
    pauVar23 = (undefined1 (*) [12])((long)puVar1 + lVar24 * (ulong)(iVar21 - 1) + lVar22);
  }
  iVar17 = param_3 + iVar21 * -4;
  if (iVar17 == 0) goto LAB_01231628;
  if (iVar17 < 1) {
    pauVar23 = (undefined1 (*) [12])(*pauVar23 + -param_2);
LAB_012315b8:
    auVar12 = *pauVar23;
    do {
      lVar24 = (long)iVar17;
      iVar17 = iVar17 + 1;
      auVar11._12_4_ = 0;
      auVar11._0_12_ = auVar12;
      *(undefined1 (*) [16])(&local_78 + lVar24 * 4) = auVar11;
    } while (iVar17 != 4);
  }
  else {
    lVar24 = (long)param_2;
    iVar18 = 0;
    pauVar16 = pauVar23;
    do {
      auVar12 = *pauVar16;
      lVar19 = (long)iVar18;
      iVar18 = iVar18 + 1;
      pauVar16 = (undefined1 (*) [12])(*pauVar16 + lVar24);
      auVar10._12_4_ = 0;
      auVar10._0_12_ = auVar12;
      *(undefined1 (*) [16])(&local_78 + lVar19 * 4) = auVar10;
    } while (iVar18 != iVar17);
    pauVar23 = (undefined1 (*) [12])
               (*pauVar23 + (long)-param_2 + (ulong)(iVar17 - 1) * lVar24 + lVar24);
    if (iVar17 < 4) goto LAB_012315b8;
  }
  pfVar15 = (float *)((long)iVar21 * 0x30 + *(long *)(this + 0x40));
  *pfVar15 = local_78;
  pfVar15[1] = local_68;
  pfVar15[2] = local_58;
  pfVar15[3] = local_48;
  pfVar15[4] = fStack_74;
  pfVar15[5] = fStack_64;
  pfVar15[6] = fStack_54;
  pfVar15[7] = fStack_44;
  pfVar15[8] = fStack_70;
  pfVar15[9] = fStack_60;
  pfVar15[10] = fStack_50;
  pfVar15[0xb] = fStack_40;
LAB_01231628:
  hkAabbUtil::calcAabb(param_1,param_3,param_2,(hkAabb *)&local_78);
  *(float *)(this + 0x20) = (local_68 - local_78) * (float)0x3f000000;
  *(float *)(this + 0x24) = (fStack_64 - fStack_74) * (float)0x3f000000;
  *(float *)(this + 0x28) = (fStack_60 - fStack_70) * (float)0x3f000000;
  *(float *)(this + 0x2c) = (fStack_5c - fStack_6c) * (float)0x3f000000;
  *(float *)(this + 0x30) = (local_68 + local_78) * (float)0x3f000000;
  *(float *)(this + 0x34) = (fStack_64 + fStack_74) * (float)0x3f000000;
  *(float *)(this + 0x38) = (fStack_60 + fStack_70) * (float)0x3f000000;
  *(float *)(this + 0x3c) = (fStack_5c + fStack_6c) * (float)0x3f000000;
  return;
}


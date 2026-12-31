// hkFourTransposedPointsf::copyVertexData(hkVector4f const*, int, hkArray<hkFourTransposedPointsf, hkContainerHeapAllocator>&)  Linux 0x1380ea0

/* hkFourTransposedPointsf::copyVertexData(hkVector4f const*, int, hkArray<hkFourTransposedPointsf,
   hkContainerHeapAllocator>&) */

void hkFourTransposedPointsf::copyVertexData(hkVector4f *param_1,int param_2,hkArray *param_3)

{
  hkVector4f *phVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  hkVector4f *phVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar24 = param_2 + 3 >> 2;
  iVar21 = param_2 >> 2;
  iVar22 = *(int *)(param_3 + 8);
  iVar15 = iVar24 + iVar22;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar15) {
    iVar19 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar19 < iVar15) {
      iVar19 = iVar15;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar19,0x30);
    iVar15 = *(int *)(param_3 + 8) + iVar24;
  }
  *(int *)(param_3 + 8) = iVar15;
  puVar23 = (undefined4 *)((long)iVar22 * 0x30 + *(long *)param_3);
  if (0 < iVar21) {
    puVar16 = puVar23;
    phVar18 = param_1;
    do {
      uVar2 = *(undefined4 *)(phVar18 + 4);
      uVar3 = *(undefined4 *)(phVar18 + 8);
      phVar1 = param_1 + (long)(phVar18 + (0x20 - (long)param_1));
      uVar4 = *(undefined4 *)phVar1;
      uVar5 = *(undefined4 *)(phVar1 + 4);
      uVar6 = *(undefined4 *)(phVar1 + 8);
      phVar1 = param_1 + (long)(phVar18 + (0x30 - (long)param_1));
      uVar7 = *(undefined4 *)phVar1;
      uVar8 = *(undefined4 *)(phVar1 + 4);
      uVar9 = *(undefined4 *)(phVar1 + 8);
      phVar1 = param_1 + (long)(phVar18 + (0x10 - (long)param_1));
      uVar10 = *(undefined4 *)phVar1;
      uVar11 = *(undefined4 *)(phVar1 + 4);
      uVar12 = *(undefined4 *)(phVar1 + 8);
      *puVar16 = *(undefined4 *)phVar18;
      puVar16[1] = uVar10;
      puVar16[2] = uVar4;
      puVar16[3] = uVar7;
      puVar17 = puVar16 + 0xc;
      puVar16[4] = uVar2;
      puVar16[5] = uVar11;
      puVar16[6] = uVar5;
      puVar16[7] = uVar8;
      puVar16[8] = uVar3;
      puVar16[9] = uVar12;
      puVar16[10] = uVar6;
      puVar16[0xb] = uVar9;
      puVar16 = puVar17;
      phVar18 = phVar18 + 0x40;
    } while (puVar17 != puVar23 + (ulong)(iVar21 - 1) * 0xc + 0xc);
    param_1 = param_1 + ((ulong)(iVar21 - 1) + 1) * 0x40;
  }
  iVar22 = param_2 + iVar21 * -4;
  if (iVar22 == 0) {
    return;
  }
  if (0 < iVar22) {
    iVar15 = 0;
    phVar18 = param_1;
    do {
      lVar20 = (long)iVar15;
      uVar13 = *(undefined8 *)phVar18;
      uVar14 = *(undefined8 *)(phVar18 + 8);
      iVar15 = iVar15 + 1;
      phVar18 = phVar18 + 0x10;
      *(undefined8 *)(auStack_70 + lVar20 * 4 + -2) = uVar13;
      *(undefined8 *)(auStack_70 + lVar20 * 4) = uVar14;
    } while (iVar15 != iVar22);
    if (3 < iVar22) goto LAB_01381013;
  }
  lVar20 = (long)iVar22;
  uVar13 = *(undefined8 *)(param_1 + (lVar20 + -1) * 0x10);
  uVar14 = *(undefined8 *)(param_1 + (lVar20 + -1) * 0x10 + 8);
  while( true ) {
    iVar22 = iVar22 + 1;
    *(undefined8 *)(auStack_70 + lVar20 * 4 + -2) = uVar13;
    *(undefined8 *)(auStack_70 + lVar20 * 4) = uVar14;
    if (iVar22 == 4) break;
    lVar20 = (long)iVar22;
  }
LAB_01381013:
  puVar23 = puVar23 + (long)iVar21 * 0xc;
  *puVar23 = local_78;
  puVar23[1] = local_68;
  puVar23[2] = local_58;
  puVar23[3] = local_48;
  puVar23[4] = uStack_74;
  puVar23[5] = uStack_64;
  puVar23[6] = uStack_54;
  puVar23[7] = uStack_44;
  puVar23[8] = auStack_70[0];
  puVar23[9] = uStack_60;
  puVar23[10] = uStack_50;
  puVar23[0xb] = uStack_40;
  return;
}


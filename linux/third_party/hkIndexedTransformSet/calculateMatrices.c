// hkIndexedTransformSet::calculateMatrices(hkArray<hkMatrix4f, hkContainerHeapAllocator>&) const  Linux 0x11ccf10

/* hkIndexedTransformSet::calculateMatrices(hkArray<hkMatrix4f, hkContainerHeapAllocator>&) const */

void __thiscall
hkIndexedTransformSet::calculateMatrices(hkIndexedTransformSet *this,hkArray *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  uint uVar35;
  long lVar36;
  float *pfVar37;
  int iVar38;
  float *pfVar39;
  float *pfVar40;
  uint uVar41;
  float *pfVar42;
  float *pfVar43;
  
  iVar1 = *(int *)(this + 0x18);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar1) {
    iVar38 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar38 < iVar1) {
      iVar38 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar38,0x40);
  }
  *(int *)(param_1 + 8) = iVar1;
  pfVar42 = *(float **)(this + 0x10);
  if (*(int *)(this + 0x28) < 1) {
    uVar41 = iVar1 * 4;
    pfVar40 = *(float **)param_1;
    if (0 < (int)uVar41) {
      if ((pfVar40 + 4 <= pfVar42 || pfVar42 + 4 <= pfVar40) && 1 < uVar41) {
        lVar36 = 0;
        do {
          uVar34 = ((undefined8 *)((long)pfVar42 + lVar36))[1];
          *(undefined8 *)((long)pfVar40 + lVar36) = *(undefined8 *)((long)pfVar42 + lVar36);
          ((undefined8 *)((long)pfVar40 + lVar36))[1] = uVar34;
          lVar36 = lVar36 + 0x10;
        } while (lVar36 != ((ulong)(uVar41 - 1) + 1) * 0x10);
        return;
      }
      uVar35 = 0;
      pfVar39 = pfVar40 + 4;
      pfVar43 = pfVar42 + 4;
      while( true ) {
        pfVar37 = pfVar39;
        uVar34 = *(undefined8 *)(pfVar42 + 2);
        uVar35 = uVar35 + 1;
        *(undefined8 *)pfVar40 = *(undefined8 *)pfVar42;
        *(undefined8 *)(pfVar40 + 2) = uVar34;
        if (uVar41 == uVar35) break;
        pfVar39 = pfVar37 + 4;
        pfVar40 = pfVar37;
        pfVar42 = pfVar43;
        pfVar43 = pfVar43 + 4;
      }
      return;
    }
  }
  else {
    pfVar40 = *(float **)(this + 0x20);
    if (0 < iVar1) {
      pfVar39 = pfVar40;
      do {
        fVar2 = *pfVar39;
        fVar3 = pfVar39[1];
        fVar4 = pfVar39[2];
        fVar5 = pfVar39[3];
        pfVar43 = pfVar39 + 0x10;
        fVar6 = pfVar39[4];
        fVar7 = pfVar39[5];
        fVar8 = pfVar39[6];
        fVar9 = pfVar39[7];
        fVar10 = pfVar39[8];
        fVar11 = pfVar39[9];
        fVar12 = pfVar39[10];
        fVar13 = pfVar39[0xb];
        fVar14 = pfVar39[0xc];
        fVar15 = pfVar39[0xd];
        fVar16 = pfVar39[0xe];
        fVar17 = pfVar39[0xf];
        pfVar39 = (float *)((long)pfVar39 + (*(long *)param_1 - (long)pfVar40));
        fVar18 = *pfVar42;
        fVar19 = pfVar42[1];
        fVar20 = pfVar42[2];
        fVar21 = pfVar42[3];
        fVar22 = pfVar42[4];
        fVar23 = pfVar42[5];
        fVar24 = pfVar42[6];
        fVar25 = pfVar42[7];
        fVar26 = pfVar42[8];
        fVar27 = pfVar42[9];
        fVar28 = pfVar42[10];
        fVar29 = pfVar42[0xb];
        fVar30 = pfVar42[0xc];
        fVar31 = pfVar42[0xd];
        fVar32 = pfVar42[0xe];
        fVar33 = pfVar42[0xf];
        *pfVar39 = fVar2 * fVar18 + fVar3 * fVar22 + fVar4 * fVar26 + fVar5 * fVar30;
        pfVar39[1] = fVar2 * fVar19 + fVar3 * fVar23 + fVar4 * fVar27 + fVar5 * fVar31;
        pfVar39[2] = fVar2 * fVar20 + fVar3 * fVar24 + fVar4 * fVar28 + fVar5 * fVar32;
        pfVar39[3] = fVar2 * fVar21 + fVar3 * fVar25 + fVar4 * fVar29 + fVar5 * fVar33;
        pfVar39[4] = fVar6 * fVar18 + fVar7 * fVar22 + fVar8 * fVar26 + fVar9 * fVar30;
        pfVar39[5] = fVar6 * fVar19 + fVar7 * fVar23 + fVar8 * fVar27 + fVar9 * fVar31;
        pfVar39[6] = fVar6 * fVar20 + fVar7 * fVar24 + fVar8 * fVar28 + fVar9 * fVar32;
        pfVar39[7] = fVar6 * fVar21 + fVar7 * fVar25 + fVar8 * fVar29 + fVar9 * fVar33;
        pfVar39[8] = fVar10 * fVar18 + fVar11 * fVar22 + fVar12 * fVar26 + fVar13 * fVar30;
        pfVar39[9] = fVar10 * fVar19 + fVar11 * fVar23 + fVar12 * fVar27 + fVar13 * fVar31;
        pfVar39[10] = fVar10 * fVar20 + fVar11 * fVar24 + fVar12 * fVar28 + fVar13 * fVar32;
        pfVar39[0xb] = fVar10 * fVar21 + fVar11 * fVar25 + fVar12 * fVar29 + fVar13 * fVar33;
        pfVar39[0xc] = fVar14 * fVar18 + fVar15 * fVar22 + fVar16 * fVar26 + fVar17 * fVar30;
        pfVar39[0xd] = fVar14 * fVar19 + fVar15 * fVar23 + fVar16 * fVar27 + fVar17 * fVar31;
        pfVar39[0xe] = fVar14 * fVar20 + fVar15 * fVar24 + fVar16 * fVar28 + fVar17 * fVar32;
        pfVar39[0xf] = fVar14 * fVar21 + fVar15 * fVar25 + fVar16 * fVar29 + fVar17 * fVar33;
        pfVar39 = pfVar43;
        pfVar42 = pfVar42 + 0x10;
      } while (pfVar43 != pfVar40 + (ulong)(iVar1 - 1) * 0x10 + 0x10);
    }
  }
  return;
}


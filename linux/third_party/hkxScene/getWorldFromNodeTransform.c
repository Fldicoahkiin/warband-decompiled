// hkxScene::getWorldFromNodeTransform(hkxNode const*, hkMatrix4f&, int) const  Linux 0x1349780

/* hkxScene::getWorldFromNodeTransform(hkxNode const*, hkMatrix4f&, int) const */

undefined8 __thiscall
hkxScene::getWorldFromNodeTransform(hkxScene *this,hkxNode *param_1,hkMatrix4f *param_2,int param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  long lVar12;
  undefined8 uVar13;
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
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 *local_128;
  int local_120;
  int local_11c;
  undefined1 local_118 [264];
  
  local_128 = local_118;
  local_120 = 0;
  local_11c = -0x7fffffe0;
  iVar9 = getFullPathToNode(this,param_1,(hkArray *)&local_128);
  if (iVar9 == 0) {
    lVar12 = 0;
    fVar14 = (float)0x3f800000;
    fVar15 = (float)0;
    fVar16 = (float)0;
    fVar17 = (float)0;
    fVar18 = (float)0;
    fVar19 = (float)0x3f800000;
    fVar20 = (float)0;
    fVar21 = (float)0;
    fVar22 = (float)0;
    fVar23 = (float)0;
    fVar24 = (float)0x3f800000;
    fVar25 = (float)0;
    *(undefined4 *)param_2 = 0x3f800000;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    fVar26 = (float)0;
    fVar27 = (float)0;
    fVar28 = (float)0;
    fVar29 = (float)0x3f800000;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
    if (0 < local_120) {
      do {
        lVar1 = lVar12 * 8;
        iVar9 = *(int *)(*(long *)(local_128 + lVar1) + 0x48);
        iVar10 = iVar9 + -1;
        if (param_3 < iVar9) {
          iVar10 = param_3;
        }
        lVar12 = lVar12 + 1;
        pfVar11 = (float *)((long)iVar10 * 0x40 + *(long *)(*(long *)(local_128 + lVar1) + 0x40));
        fVar37 = pfVar11[8];
        fVar52 = pfVar11[9];
        fVar2 = pfVar11[10];
        fVar3 = pfVar11[0xb];
        fVar39 = *pfVar11;
        fVar41 = pfVar11[1];
        fVar43 = pfVar11[2];
        fVar4 = pfVar11[3];
        fVar44 = pfVar11[4];
        fVar5 = pfVar11[5];
        fVar6 = pfVar11[6];
        fVar7 = pfVar11[7];
        fVar33 = pfVar11[0xc];
        fVar53 = pfVar11[0xd];
        fVar45 = pfVar11[0xe];
        fVar8 = pfVar11[0xf];
        fVar34 = fVar37 * fVar14;
        fVar35 = fVar37 * fVar15;
        fVar36 = fVar37 * fVar16;
        fVar37 = fVar37 * fVar17;
        fVar38 = fVar44 * fVar14;
        fVar40 = fVar44 * fVar15;
        fVar42 = fVar44 * fVar16;
        fVar44 = fVar44 * fVar17;
        fVar30 = fVar33 * fVar14;
        fVar31 = fVar33 * fVar15;
        fVar32 = fVar33 * fVar16;
        fVar33 = fVar33 * fVar17;
        fVar46 = fVar52 * fVar18;
        fVar48 = fVar52 * fVar19;
        fVar50 = fVar52 * fVar20;
        fVar52 = fVar52 * fVar21;
        fVar47 = fVar53 * fVar18;
        fVar49 = fVar53 * fVar19;
        fVar51 = fVar53 * fVar20;
        fVar53 = fVar53 * fVar21;
        fVar14 = fVar41 * fVar18 + fVar39 * fVar14 + fVar43 * fVar22 + fVar4 * fVar26;
        fVar15 = fVar41 * fVar19 + fVar39 * fVar15 + fVar43 * fVar23 + fVar4 * fVar27;
        fVar16 = fVar41 * fVar20 + fVar39 * fVar16 + fVar43 * fVar24 + fVar4 * fVar28;
        fVar17 = fVar41 * fVar21 + fVar39 * fVar17 + fVar43 * fVar25 + fVar4 * fVar29;
        *(float *)param_2 = fVar14;
        *(float *)(param_2 + 4) = fVar15;
        *(float *)(param_2 + 8) = fVar16;
        *(float *)(param_2 + 0xc) = fVar17;
        fVar18 = fVar6 * fVar22 + fVar38 + fVar5 * fVar18 + fVar7 * fVar26;
        fVar19 = fVar6 * fVar23 + fVar40 + fVar5 * fVar19 + fVar7 * fVar27;
        fVar20 = fVar6 * fVar24 + fVar42 + fVar5 * fVar20 + fVar7 * fVar28;
        fVar21 = fVar6 * fVar25 + fVar44 + fVar5 * fVar21 + fVar7 * fVar29;
        fVar39 = fVar45 * fVar22;
        fVar41 = fVar45 * fVar23;
        fVar43 = fVar45 * fVar24;
        fVar45 = fVar45 * fVar25;
        *(float *)(param_2 + 0x10) = fVar18;
        *(float *)(param_2 + 0x14) = fVar19;
        *(float *)(param_2 + 0x18) = fVar20;
        *(float *)(param_2 + 0x1c) = fVar21;
        fVar22 = fVar3 * fVar26 + fVar34 + fVar46 + fVar2 * fVar22;
        fVar23 = fVar3 * fVar27 + fVar35 + fVar48 + fVar2 * fVar23;
        fVar24 = fVar3 * fVar28 + fVar36 + fVar50 + fVar2 * fVar24;
        fVar25 = fVar3 * fVar29 + fVar37 + fVar52 + fVar2 * fVar25;
        fVar26 = fVar26 * fVar8 + fVar30 + fVar47 + fVar39;
        fVar27 = fVar27 * fVar8 + fVar31 + fVar49 + fVar41;
        fVar28 = fVar28 * fVar8 + fVar32 + fVar51 + fVar43;
        fVar29 = fVar29 * fVar8 + fVar33 + fVar53 + fVar45;
        *(float *)(param_2 + 0x20) = fVar22;
        *(float *)(param_2 + 0x24) = fVar23;
        *(float *)(param_2 + 0x28) = fVar24;
        *(float *)(param_2 + 0x2c) = fVar25;
        *(float *)(param_2 + 0x30) = fVar26;
        *(float *)(param_2 + 0x34) = fVar27;
        *(float *)(param_2 + 0x38) = fVar28;
        *(float *)(param_2 + 0x3c) = fVar29;
      } while ((int)lVar12 < local_120);
    }
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  local_120 = 0;
  if (-1 < local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c << 3);
  }
  return uVar13;
}


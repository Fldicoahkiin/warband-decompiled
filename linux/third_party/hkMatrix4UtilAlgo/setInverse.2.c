// __hkMatrix4UtilAlgo::setInverse(hkMatrix4d const&, hkMatrix4d&, hkSimdDouble64 const&)  Linux 0x1391650

/* __hkMatrix4UtilAlgo::setInverse(hkMatrix4d const&, hkMatrix4d&, hkSimdDouble64 const&) */

bool __hkMatrix4UtilAlgo::setInverse
               (hkMatrix4d *param_1,hkMatrix4d *param_2,hkSimdDouble64 *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  dVar2 = *(double *)(param_1 + 0x40);
  dVar3 = *(double *)(param_1 + 0x48);
  dVar4 = *(double *)(param_1 + 0x50);
  dVar5 = *(double *)(param_1 + 0x58);
  dVar6 = *(double *)(param_1 + 0x70);
  dVar7 = *(double *)(param_1 + 0x78);
  dVar8 = *(double *)(param_1 + 0x60);
  dVar9 = *(double *)(param_1 + 0x68);
  dVar15 = *(double *)(param_1 + 0x20);
  dVar17 = *(double *)(param_1 + 0x28);
  dVar42 = *(double *)(param_1 + 0x30);
  dVar10 = *(double *)(param_1 + 0x38);
  dVar11 = *(double *)param_1;
  dVar12 = *(double *)(param_1 + 8);
  dVar13 = *(double *)(param_1 + 0x10);
  dVar14 = *(double *)(param_1 + 0x18);
  dVar33 = dVar4 * dVar7 - dVar5 * dVar6;
  dVar34 = dVar5 * dVar8 - dVar2 * dVar7;
  dVar31 = dVar2 * dVar9 - dVar3 * dVar8;
  dVar32 = dVar3 * dVar6 - dVar4 * dVar9;
  dVar18 = dVar5 * dVar9 - dVar7 * dVar3;
  dVar19 = dVar2 * dVar6 - dVar8 * dVar4;
  dVar43 = dVar7 * dVar3 - dVar5 * dVar9;
  dVar45 = dVar8 * dVar4 - dVar2 * dVar6;
  dVar39 = dVar3 * dVar6 - dVar4 * dVar9;
  dVar41 = dVar4 * dVar7 - dVar5 * dVar6;
  dVar20 = dVar5 * dVar8 - dVar2 * dVar7;
  dVar22 = dVar2 * dVar9 - dVar3 * dVar8;
  dVar27 = dVar17 * dVar33 + dVar18 * dVar42 + dVar10 * dVar39;
  dVar28 = dVar42 * dVar34 + dVar19 * dVar10 + dVar15 * dVar41;
  dVar23 = dVar10 * dVar31 + dVar15 * dVar43 + dVar20 * dVar17;
  dVar25 = dVar15 * dVar32 + dVar17 * dVar45 + dVar22 * dVar42;
  dVar21 = dVar28 * dVar12 + dVar25 * dVar14 + -(dVar27 * dVar11) + -(dVar23 * dVar13);
  dVar1 = *(double *)param_3;
  if (ABS(dVar21) >= dVar1) {
    dVar29 = dVar17 * dVar14 - dVar10 * dVar12;
    dVar30 = dVar42 * dVar11 - dVar15 * dVar13;
    dVar35 = dVar10 * dVar12 - dVar17 * dVar14;
    dVar36 = dVar15 * dVar13 - dVar42 * dVar11;
    dVar37 = dVar11 * dVar17 - dVar15 * dVar12;
    dVar38 = dVar12 * dVar42 - dVar17 * dVar13;
    dVar44 = dVar13 * dVar10 - dVar14 * dVar42;
    dVar46 = dVar14 * dVar15 - dVar11 * dVar10;
    dVar24 = dVar14 * dVar15 - dVar11 * dVar10;
    dVar26 = dVar11 * dVar17 - dVar15 * dVar12;
    dVar40 = dVar12 * dVar42 - dVar17 * dVar13;
    dVar42 = dVar13 * dVar10 - dVar14 * dVar42;
    auVar16._8_8_ = dVar21;
    auVar16._0_8_ = dVar21;
    auVar16 = divpd((undefined1  [16])g_vectordConstants._96_16_,auVar16);
    dVar15 = auVar16._0_8_;
    dVar17 = auVar16._8_8_;
    *(double *)(param_2 + 0x20) = (dVar33 * dVar12 + dVar18 * dVar13 + dVar14 * dVar39) * dVar15;
    *(double *)(param_2 + 0x28) = -(dVar34 * dVar13 + dVar19 * dVar14 + dVar11 * dVar41) * dVar17;
    *(double *)(param_2 + 0x30) = (dVar31 * dVar14 + dVar43 * dVar11 + dVar12 * dVar20) * dVar15;
    *(double *)(param_2 + 0x38) = -(dVar32 * dVar11 + dVar45 * dVar12 + dVar13 * dVar22) * dVar17;
    *(double *)(param_2 + 0x40) = -(dVar9 * dVar44 + dVar29 * dVar6 + dVar7 * dVar40) * dVar15;
    *(double *)(param_2 + 0x48) = (dVar6 * dVar46 + dVar30 * dVar7 + dVar8 * dVar42) * dVar17;
    *(double *)(param_2 + 0x50) = -(dVar7 * dVar37 + dVar8 * dVar35 + dVar9 * dVar24) * dVar15;
    *(double *)(param_2 + 0x58) = (dVar8 * dVar38 + dVar9 * dVar36 + dVar6 * dVar26) * dVar17;
    *(double *)(param_2 + 0x10) = -dVar23 * dVar15;
    *(double *)(param_2 + 0x18) = dVar25 * dVar17;
    *(double *)param_2 = -dVar27 * dVar15;
    *(double *)(param_2 + 8) = dVar28 * dVar17;
    *(double *)(param_2 + 0x70) = (dVar37 * dVar5 + dVar35 * dVar2 + dVar3 * dVar24) * dVar15;
    *(double *)(param_2 + 0x78) = -(dVar38 * dVar2 + dVar36 * dVar3 + dVar4 * dVar26) * dVar17;
    *(double *)(param_2 + 0x60) = (dVar44 * dVar3 + dVar29 * dVar4 + dVar5 * dVar40) * dVar15;
    *(double *)(param_2 + 0x68) = -(dVar46 * dVar4 + dVar30 * dVar5 + dVar2 * dVar42) * dVar17;
    hkMatrix4d::transpose(param_2);
  }
  return ABS(dVar21) < dVar1;
}


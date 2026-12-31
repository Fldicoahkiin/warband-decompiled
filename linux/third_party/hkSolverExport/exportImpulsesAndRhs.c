// hkSolverExport::exportImpulsesAndRhs(hkpSolverInfo const&, hkpSolverElemTemp const*, hkpJacobianSchema const*, hkpVelocityAccumulator const*)  Linux 0x12e7260

/* WARNING: Removing unreachable block (ram,0x012e7cde) */
/* WARNING: Removing unreachable block (ram,0x012e79c2) */
/* WARNING: Removing unreachable block (ram,0x012e7986) */
/* WARNING: Removing unreachable block (ram,0x012e7936) */
/* hkSolverExport::exportImpulsesAndRhs(hkpSolverInfo const&, hkpSolverElemTemp const*,
   hkpJacobianSchema const*, hkpVelocityAccumulator const*) */

void hkSolverExport::exportImpulsesAndRhs
               (hkpSolverInfo *param_1,hkpSolverElemTemp *param_2,hkpJacobianSchema *param_3,
               hkpVelocityAccumulator *param_4)

{
  hkpSolverElemTemp *phVar1;
  hkpVelocityAccumulator *phVar2;
  hkpVelocityAccumulator *phVar3;
  hkpVelocityAccumulator *phVar4;
  hkpVelocityAccumulator *phVar5;
  hkpVelocityAccumulator *phVar6;
  hkpJacobianSchema *phVar7;
  float fVar8;
  undefined8 uVar9;
  ushort uVar10;
  uint uVar11;
  undefined1 auVar12 [12];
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
  hkpVelocityAccumulator *phVar30;
  hkpVelocityAccumulator *phVar31;
  hkpVelocityAccumulator *phVar32;
  hkpVelocityAccumulator *phVar33;
  hkpVelocityAccumulator *phVar34;
  hkpVelocityAccumulator *phVar35;
  hkpVelocityAccumulator *phVar36;
  hkpVelocityAccumulator *phVar37;
  hkpVelocityAccumulator *phVar38;
  hkpVelocityAccumulator *phVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  hkpVelocityAccumulator *phVar48;
  hkpVelocityAccumulator *phVar49;
  bool bVar50;
  hkpJacobianSchema hVar51;
  int iVar52;
  hkpVelocityAccumulator *phVar53;
  long lVar54;
  hkpJacobianSchema *phVar55;
  uint uVar56;
  ulong uVar57;
  hkpJacobianSchema *phVar58;
  hkpJacobianSchema *phVar59;
  undefined4 *puVar60;
  undefined1 (*pauVar61) [16];
  hkpJacobianSchema *phVar62;
  hkpJacobianSchema *phVar63;
  byte bVar64;
  uint uVar65;
  hkpVelocityAccumulator *phVar66;
  hkpJacobianSchema *phVar67;
  hkpVelocityAccumulator *phVar68;
  hkpJacobianSchema *phVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar83;
  float fVar84;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar85;
  float fVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  float fVar107;
  float fVar108;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  long local_220;
  hkpJacobianSchema *local_218;
  uint local_1fc;
  undefined8 local_170;
  int local_168;
  undefined2 local_140;
  undefined2 uStack_13e;
  undefined2 uStack_13c;
  hkpVelocityAccumulator local_138;
  hkpVelocityAccumulator local_137;
  undefined4 local_134;
  undefined4 local_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [8];
  float fStack_f0;
  float fStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  hkpVelocityAccumulator local_b8;
  hkpVelocityAccumulator local_b7;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_a8 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  phVar66 = (hkpVelocityAccumulator *)0x0;
  phVar68 = (hkpVelocityAccumulator *)0x0;
  pauVar61 = (undefined1 (*) [16])0x0;
  hVar51 = *param_3;
  fVar74 = (float)*(int *)(param_1 + 300);
  fVar8 = *(float *)(param_1 + 0x124);
  fVar107 = *(float *)(param_1 + 0x50) * fVar8;
  fVar108 = *(float *)(param_1 + 0x58) * fVar8;
  bVar50 = false;
  fVar70 = fVar8 * fVar74;
  fVar71 = fVar8 * fVar74;
  fVar72 = fVar8 * fVar74;
  fVar73 = fVar8 * fVar74;
  local_170 = 0;
  local_168 = 0;
  local_1fc = 0;
  phVar58 = param_3;
switchD_012e7325_caseD_4:
  switch(hVar51) {
  case (hkpJacobianSchema)0x0:
    goto switchD_012e7325_caseD_0;
  case (hkpJacobianSchema)0x1:
    phVar59 = phVar58 + 0x20;
    pauVar61 = *(undefined1 (**) [16])(phVar58 + 8);
    local_170 = *(undefined8 *)(phVar58 + 0x10);
    phVar66 = param_4 + (ulong)*(ushort *)(phVar58 + 4) * 0x80;
    phVar68 = param_4 + (ulong)*(ushort *)(phVar58 + 6) * 0x80;
    hVar51 = phVar58[0x20];
    local_1fc = (uint)(byte)phVar58[1];
    phVar58 = phVar59;
    if (pauVar61 == (undefined1 (*) [16])0x0) {
      while ((4 < (byte)hVar51 && ((byte)hVar51 < 0x27))) {
        param_2 = param_2 + (ulong)(byte)hkpJacobianSchema::s_schemaNumSolverElemTemps[(byte)hVar51]
                            * 4;
        uVar57 = (ulong)(byte)hVar51;
        hVar51 = phVar58[(byte)hkpJacobianSchema::s_schemaSize[uVar57]];
        phVar58 = phVar58 + (byte)hkpJacobianSchema::s_schemaSize[uVar57];
      }
    }
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x2:
    hVar51 = phVar58[*(long *)(phVar58 + 8)];
    phVar58 = phVar58 + *(long *)(phVar58 + 8);
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x3:
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)((byte)phVar58[4] * local_1fc));
    hVar51 = phVar58[0x10];
    phVar58 = phVar58 + 0x10;
  default:
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x5:
  case (hkpJacobianSchema)0x14:
  case (hkpJacobianSchema)0x15:
    fVar85 = *(float *)param_2;
    phVar59 = phVar58 + 0x30;
    break;
  case (hkpJacobianSchema)0x6:
    fVar85 = *(float *)param_2;
    phVar59 = phVar58 + 0x30;
    if (ABS(fVar85) <= *(float *)(phVar58 + 0x2c) * 0.99) {
      if ((phVar58[0x30] != (hkpJacobianSchema)0x6) && (bVar50)) goto LAB_012e7420;
    }
    else if (phVar58[0x30] == (hkpJacobianSchema)0x6) {
      bVar50 = true;
    }
    else {
LAB_012e7420:
      bVar50 = false;
      phVar55 = param_3 + (long)local_168 * 0x20 + 0x10;
      local_168 = local_168 + 1;
      *(undefined2 *)phVar55 = 0;
      *(undefined2 *)(phVar55 + 2) = 0;
      *(undefined8 *)(phVar55 + 8) = local_170;
      *(undefined8 *)(phVar55 + 0x10) = 0;
      fVar85 = *(float *)param_2;
    }
    break;
  case (hkpJacobianSchema)0x7:
  case (hkpJacobianSchema)0x8:
    fVar85 = *(float *)param_2;
    phVar59 = phVar58 + 0x40;
    break;
  case (hkpJacobianSchema)0x9:
    auVar106 = *(undefined1 (*) [16])phVar58;
    fVar85 = *(float *)(param_2 + 4);
    fVar86 = auVar106._12_4_ * fVar107 -
             (*(float *)(phVar66 + 0x58) * *(float *)(phVar58 + 0x18) +
              *(float *)(phVar68 + 0x58) * *(float *)(phVar58 + 0x28) +
              (*(float *)(phVar66 + 0x48) - *(float *)(phVar68 + 0x48)) * auVar106._8_4_ +
             *(float *)(phVar66 + 0x54) * *(float *)(phVar58 + 0x14) +
             *(float *)(phVar68 + 0x54) * *(float *)(phVar58 + 0x24) +
             (*(float *)(phVar66 + 0x44) - *(float *)(phVar68 + 0x44)) * auVar106._4_4_ +
             *(float *)(phVar66 + 0x50) * *(float *)(phVar58 + 0x10) +
             *(float *)(phVar68 + 0x50) * *(float *)(phVar58 + 0x20) +
             (*(float *)(phVar66 + 0x40) - *(float *)(phVar68 + 0x40)) * auVar106._0_4_) * fVar70;
    goto LAB_012e7da0;
  case (hkpJacobianSchema)0xa:
    fVar85 = *(float *)(phVar58 + 0x38);
    auVar106 = *(undefined1 (*) [16])phVar58;
    fVar83 = *(float *)(phVar66 + 0x40);
    fVar84 = *(float *)(phVar66 + 0x44);
    fVar13 = *(float *)(phVar66 + 0x48);
    fVar14 = *(float *)(phVar68 + 0x50);
    fVar15 = *(float *)(phVar68 + 0x54);
    fVar16 = *(float *)(phVar68 + 0x58);
    fVar17 = *(float *)(phVar68 + 0x40);
    fVar18 = *(float *)(phVar68 + 0x44);
    fVar19 = *(float *)(phVar68 + 0x48);
    fVar20 = *(float *)(phVar58 + 0x20);
    fVar21 = *(float *)(phVar58 + 0x24);
    fVar22 = *(float *)(phVar58 + 0x28);
    fVar23 = *(float *)(phVar66 + 0x50);
    fVar24 = *(float *)(phVar66 + 0x54);
    fVar25 = *(float *)(phVar66 + 0x58);
    fVar86 = *(float *)(param_2 + 4);
    fVar26 = *(float *)(phVar58 + 0x10);
    fVar27 = *(float *)(phVar58 + 0x14);
    fVar28 = *(float *)(phVar58 + 0x18);
    fVar75 = *(float *)param_2;
    param_2 = param_2 + 8;
    *(float *)*pauVar61 = fVar75;
    *(float *)(*pauVar61 + 4) =
         fVar86 * ((auVar106._12_4_ + fVar85 * fVar74) * fVar8 -
                  (fVar25 * fVar28 + fVar16 * fVar22 + (fVar13 - fVar19) * auVar106._8_4_ +
                  fVar24 * fVar27 + fVar15 * fVar21 + (fVar84 - fVar18) * auVar106._4_4_ +
                  fVar23 * fVar26 + fVar14 * fVar20 + (fVar83 - fVar17) * auVar106._0_4_) * fVar70);
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 2));
    hVar51 = phVar58[0x50];
    phVar58 = phVar58 + 0x50;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0xb:
    fVar85 = *(float *)phVar58;
    fVar86 = *(float *)(phVar58 + 4);
    fVar75 = *(float *)(phVar58 + 8);
    fVar83 = *(float *)(phVar58 + 0xc);
    fVar84 = *(float *)(phVar66 + 0x50);
    fVar13 = *(float *)(phVar66 + 0x54);
    fVar14 = *(float *)(phVar66 + 0x58);
    fVar15 = *(float *)(phVar68 + 0x50);
    fVar16 = *(float *)(phVar68 + 0x54);
    fVar17 = *(float *)(phVar68 + 0x58);
    fVar18 = *(float *)(phVar66 + 0x40);
    fVar19 = *(float *)(phVar66 + 0x44);
    fVar20 = *(float *)(phVar66 + 0x48);
    fVar21 = *(float *)(phVar68 + 0x40);
    fVar22 = *(float *)(phVar68 + 0x44);
    fVar23 = *(float *)(phVar68 + 0x48);
    fVar24 = *(float *)(phVar58 + 0x20);
    fVar25 = *(float *)(phVar58 + 0x24);
    fVar26 = *(float *)(phVar58 + 0x28);
    fVar27 = *(float *)(phVar58 + 0x10);
    fVar28 = *(float *)(phVar58 + 0x14);
    fVar29 = *(float *)(phVar58 + 0x18);
    fVar40 = *(float *)(phVar58 + 0x30);
    fVar41 = *(float *)(phVar58 + 0x34);
    fVar42 = *(float *)(phVar58 + 0x38);
    *(float *)*pauVar61 = *(float *)param_2;
    *(float *)(*pauVar61 + 4) =
         fVar83 * fVar107 -
         (fVar14 * fVar26 + fVar17 * fVar42 + (fVar20 * fVar75 - fVar23 * fVar29) +
         fVar13 * fVar25 + fVar16 * fVar41 + (fVar19 * fVar86 - fVar22 * fVar28) +
         fVar84 * fVar24 + fVar15 * fVar40 + (fVar18 * fVar85 - fVar21 * fVar27)) * fVar70;
    goto LAB_012e7f1c;
  case (hkpJacobianSchema)0xc:
    phVar59 = phVar58 + 0x20;
    goto LAB_012e7e57;
  case (hkpJacobianSchema)0xd:
    phVar59 = phVar58 + 0x30;
LAB_012e7e57:
    fVar85 = *(float *)(phVar58 + 0x1c) * fVar8 -
             (*(float *)(phVar66 + 0x58) * *(float *)(phVar58 + 8) +
              *(float *)(phVar58 + 0x18) * *(float *)(phVar68 + 0x58) +
             *(float *)(phVar66 + 0x54) * *(float *)(phVar58 + 4) +
             *(float *)(phVar58 + 0x14) * *(float *)(phVar68 + 0x54) +
             *(float *)(phVar66 + 0x50) * *(float *)phVar58 +
             *(float *)(phVar58 + 0x10) * *(float *)(phVar68 + 0x50)) * fVar70;
    *(float *)*pauVar61 = *(float *)param_2;
    goto LAB_012e7393;
  case (hkpJacobianSchema)0xe:
    fVar75 = *(float *)(phVar58 + 0x10);
    fVar83 = *(float *)(phVar58 + 0x14);
    fVar84 = *(float *)(phVar58 + 0x18);
    fVar13 = *(float *)(phVar58 + 0x1c);
    fVar14 = *(float *)(phVar66 + 0x50);
    fVar15 = *(float *)(phVar66 + 0x54);
    fVar16 = *(float *)(phVar66 + 0x58);
    fVar17 = *(float *)phVar58;
    fVar18 = *(float *)(phVar58 + 4);
    fVar19 = *(float *)(phVar58 + 8);
    fVar20 = *(float *)(phVar68 + 0x50);
    fVar21 = *(float *)(phVar68 + 0x54);
    fVar22 = *(float *)(phVar68 + 0x58);
    fVar85 = *(float *)(param_2 + 4);
    fVar86 = *(float *)param_2;
    param_2 = param_2 + 8;
    *(float *)*pauVar61 = fVar86;
    *(float *)(*pauVar61 + 4) =
         fVar85 * (fVar13 * fVar107 -
                  (fVar16 * fVar19 + fVar84 * fVar22 +
                  fVar15 * fVar18 + fVar83 * fVar21 + fVar14 * fVar17 + fVar75 * fVar20) * fVar70);
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 2));
    hVar51 = phVar58[0x30];
    phVar58 = phVar58 + 0x30;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0xf:
    fVar85 = *(float *)(param_2 + 4);
    fVar86 = (*(float *)(phVar58 + 0x1c) + *(float *)(phVar58 + 0x28) * fVar74) * fVar8 -
             (*(float *)(phVar66 + 0x58) * *(float *)(phVar58 + 8) +
              *(float *)(phVar58 + 0x18) * *(float *)(phVar68 + 0x58) +
             *(float *)(phVar66 + 0x54) * *(float *)(phVar58 + 4) +
             *(float *)(phVar58 + 0x14) * *(float *)(phVar68 + 0x54) +
             *(float *)(phVar66 + 0x50) * *(float *)phVar58 +
             *(float *)(phVar58 + 0x10) * *(float *)(phVar68 + 0x50)) * fVar70;
LAB_012e7da0:
    fVar75 = *(float *)param_2;
    param_2 = param_2 + 8;
    *(float *)*pauVar61 = fVar75;
    *(float *)(*pauVar61 + 4) = fVar85 * fVar86;
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 2));
    hVar51 = phVar58[0x40];
    phVar58 = phVar58 + 0x40;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x10:
    fVar86 = *(float *)param_2;
    fVar75 = *(float *)(param_2 + 4);
    fVar85 = *(float *)(param_2 + 8);
    param_2 = param_2 + 0xc;
    auVar90._4_4_ = 0;
    auVar90._0_4_ = fVar86;
    auVar90._8_4_ = fVar75;
    auVar90._12_4_ = 0;
    *pauVar61 = auVar90;
    *(ulong *)pauVar61[1] = (ulong)(uint)fVar85;
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 3));
    if (*(float *)(phVar58 + 8) < fVar85 * fVar85 + fVar75 * fVar75 + fVar86 * fVar86) {
      bVar50 = false;
      phVar59 = param_3 + (long)local_168 * 0x20 + 0x10;
      local_168 = local_168 + 1;
      *(undefined2 *)phVar59 = 0;
      *(undefined2 *)(phVar59 + 2) = 0;
      *(undefined8 *)(phVar59 + 8) = local_170;
      *(undefined8 *)(phVar59 + 0x10) = 0;
      hVar51 = phVar58[0x40];
      phVar58 = phVar58 + 0x40;
    }
    else {
      hVar51 = phVar58[0x40];
      phVar58 = phVar58 + 0x40;
    }
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x12:
    *(float *)*pauVar61 = *(float *)param_2;
    *(int *)(*pauVar61 + 4) = g_vectorfConstants._32_4_;
LAB_012e7f1c:
    param_2 = param_2 + 4;
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)local_1fc);
    hVar51 = phVar58[0x40];
    phVar58 = phVar58 + 0x40;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x16:
  case (hkpJacobianSchema)0x17:
    fVar85 = *(float *)param_2;
    phVar59 = phVar58 + 0x30;
    if (*(float *)(phVar58 + 0x2c) * 0.99 < fVar85) {
      phVar55 = param_3 + (long)local_168 * 0x20 + 0x10;
      local_168 = local_168 + 1;
      *(undefined2 *)phVar55 = 0;
      *(undefined2 *)(phVar55 + 2) = 1;
      *(undefined8 *)(phVar55 + 8) = local_170;
      *(undefined1 (**) [16])(phVar55 + 0x10) = pauVar61;
      fVar85 = *(float *)param_2;
    }
    break;
  case (hkpJacobianSchema)0x18:
  case (hkpJacobianSchema)0x19:
    fVar85 = *(float *)(phVar66 + 0x50);
    fVar86 = *(float *)(phVar66 + 0x54);
    fVar75 = *(float *)(phVar66 + 0x58);
    fVar83 = *(float *)(phVar68 + 0x50);
    fVar84 = *(float *)(phVar68 + 0x54);
    fVar13 = *(float *)(phVar68 + 0x58);
    fVar14 = *(float *)(phVar66 + 0x40);
    fVar15 = *(float *)(phVar66 + 0x44);
    fVar16 = *(float *)(phVar66 + 0x48);
    fVar17 = *(float *)(phVar68 + 0x40);
    fVar18 = *(float *)(phVar68 + 0x44);
    fVar19 = *(float *)(phVar68 + 0x48);
    fVar20 = *(float *)(phVar58 + 0x40);
    fVar21 = *(float *)(phVar58 + 0x44);
    fVar22 = *(float *)(phVar58 + 0x48);
    fVar23 = *(float *)(phVar58 + 0x50);
    fVar24 = *(float *)(phVar58 + 0x54);
    fVar25 = *(float *)(phVar58 + 0x58);
    fVar26 = *(float *)(phVar58 + 0x30);
    fVar27 = *(float *)(phVar58 + 0x34);
    fVar28 = *(float *)(phVar58 + 0x38);
    fVar29 = *(float *)(phVar58 + 0x3c);
    uVar9 = *(undefined8 *)param_2;
    *(float *)(*pauVar61 + 4) =
         *(float *)(phVar58 + 0xc) * fVar107 -
         (*(float *)(phVar58 + 0x18) * fVar75 + *(float *)(phVar58 + 0x28) * fVar13 +
          *(float *)(phVar58 + 8) * (fVar16 - fVar19) +
         *(float *)(phVar58 + 0x14) * fVar86 + *(float *)(phVar58 + 0x24) * fVar84 +
         *(float *)(phVar58 + 4) * (fVar15 - fVar18) +
         *(float *)(phVar58 + 0x10) * fVar85 + *(float *)(phVar58 + 0x20) * fVar83 +
         *(float *)phVar58 * (fVar14 - fVar17)) * fVar70;
    param_2 = param_2 + 8;
    *(int *)*pauVar61 = (int)uVar9;
    puVar60 = (undefined4 *)(*pauVar61 + (int)local_1fc);
    puVar60[1] = fVar29 * fVar107 -
                 (fVar75 * fVar22 + fVar13 * fVar25 + (fVar16 - fVar19) * fVar28 +
                 fVar86 * fVar21 + fVar84 * fVar24 + (fVar15 - fVar18) * fVar27 +
                 fVar85 * fVar20 + fVar83 * fVar23 + (fVar14 - fVar17) * fVar26) * fVar70;
    *puVar60 = (int)((ulong)uVar9 >> 0x20);
    pauVar61 = (undefined1 (*) [16])((long)puVar60 + (long)(int)local_1fc);
    hVar51 = phVar58[0x70];
    phVar58 = phVar58 + 0x70;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x1a:
    fVar85 = *(float *)(param_2 + 8);
    fVar86 = *(float *)(phVar68 + 0x50);
    fVar75 = *(float *)(phVar68 + 0x54);
    fVar83 = *(float *)(phVar68 + 0x58);
    fVar84 = *(float *)(phVar66 + 0x50);
    fVar13 = *(float *)(phVar66 + 0x54);
    fVar14 = *(float *)(phVar66 + 0x58);
    fVar15 = *(float *)(phVar66 + 0x40);
    fVar16 = *(float *)(phVar66 + 0x44);
    fVar17 = *(float *)(phVar66 + 0x48);
    fVar18 = *(float *)(phVar68 + 0x40);
    fVar19 = *(float *)(phVar68 + 0x44);
    fVar20 = *(float *)(phVar68 + 0x48);
    lVar54 = *(long *)(phVar58 + 0x68);
    fVar21 = *(float *)(phVar58 + 0x40);
    fVar22 = *(float *)(phVar58 + 0x44);
    fVar23 = *(float *)(phVar58 + 0x48);
    fVar24 = *(float *)(phVar58 + 0x50);
    fVar25 = *(float *)(phVar58 + 0x54);
    fVar26 = *(float *)(phVar58 + 0x58);
    fVar27 = *(float *)(phVar58 + 0x30);
    fVar28 = *(float *)(phVar58 + 0x34);
    fVar29 = *(float *)(phVar58 + 0x38);
    fVar40 = *(float *)(phVar58 + 0x3c);
    *(float *)(lVar54 + 0x18) =
         (*(float *)(phVar58 + 0xc) * fVar108 -
         (*(float *)(phVar58 + 0x18) * fVar14 + *(float *)(phVar58 + 0x28) * fVar83 +
          *(float *)(phVar58 + 8) * (fVar17 - fVar20) +
         *(float *)(phVar58 + 0x14) * fVar13 + *(float *)(phVar58 + 0x24) * fVar75 +
         *(float *)(phVar58 + 4) * (fVar16 - fVar19) +
         *(float *)(phVar58 + 0x10) * fVar84 + *(float *)(phVar58 + 0x20) * fVar86 +
         *(float *)phVar58 * (fVar15 - fVar18)) * fVar70) * fVar85;
    *(float *)(lVar54 + 0x1c) =
         (fVar40 * fVar108 -
         (fVar14 * fVar23 + fVar83 * fVar26 + (fVar17 - fVar20) * fVar29 +
         fVar13 * fVar22 + fVar75 * fVar25 + (fVar16 - fVar19) * fVar28 +
         fVar84 * fVar21 + fVar86 * fVar24 + (fVar15 - fVar18) * fVar27) * fVar70) * fVar85;
    uVar9 = *(undefined8 *)param_2;
    param_2 = param_2 + 0xc;
    fVar86 = (float)uVar9;
    fVar85 = (float)((ulong)uVar9 >> 0x20);
    *(float *)(lVar54 + 0x10) = fVar85 * fVar85 + fVar86 * fVar86;
    hVar51 = phVar58[0x70];
    phVar58 = phVar58 + 0x70;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x1b:
    fVar85 = *(float *)(param_2 + 0xc);
    fVar86 = *(float *)(phVar66 + 0x50);
    fVar75 = *(float *)(phVar66 + 0x54);
    fVar83 = *(float *)(phVar66 + 0x58);
    fVar84 = *(float *)(phVar68 + 0x50);
    fVar13 = *(float *)(phVar68 + 0x54);
    fVar14 = *(float *)(phVar68 + 0x58);
    fVar15 = *(float *)(phVar66 + 0x40);
    fVar16 = *(float *)(phVar66 + 0x44);
    fVar17 = *(float *)(phVar66 + 0x48);
    fVar18 = *(float *)(phVar68 + 0x40);
    fVar19 = *(float *)(phVar68 + 0x44);
    fVar20 = *(float *)(phVar68 + 0x48);
    fVar21 = *(float *)(phVar58 + 0x50);
    fVar22 = *(float *)(phVar58 + 0x54);
    fVar23 = *(float *)(phVar58 + 0x58);
    lVar54 = *(long *)(phVar58 + 0x90);
    fVar24 = *(float *)(phVar58 + 0x30);
    fVar25 = *(float *)(phVar58 + 0x34);
    fVar26 = *(float *)(phVar58 + 0x38);
    fVar27 = *(float *)(phVar58 + 0x3c);
    fVar28 = *(float *)(phVar58 + 0x40);
    fVar29 = *(float *)(phVar58 + 0x44);
    fVar40 = *(float *)(phVar58 + 0x48);
    fVar41 = *(float *)(phVar58 + 0x70);
    fVar42 = *(float *)(phVar58 + 0x74);
    fVar43 = *(float *)(phVar58 + 0x78);
    fVar44 = *(float *)(phVar58 + 0x7c);
    fVar45 = *(float *)(phVar58 + 0x60);
    fVar46 = *(float *)(phVar58 + 100);
    fVar47 = *(float *)(phVar58 + 0x68);
    *(float *)(lVar54 + 0x18) =
         (*(float *)(phVar58 + 0xc) * fVar108 -
         (*(float *)(phVar58 + 0x18) * fVar83 + *(float *)(phVar58 + 0x28) * fVar14 +
          *(float *)(phVar58 + 8) * (fVar17 - fVar20) +
         *(float *)(phVar58 + 0x14) * fVar75 + *(float *)(phVar58 + 0x24) * fVar13 +
         *(float *)(phVar58 + 4) * (fVar16 - fVar19) +
         *(float *)(phVar58 + 0x10) * fVar86 + *(float *)(phVar58 + 0x20) * fVar84 +
         *(float *)phVar58 * (fVar15 - fVar18)) * fVar70) * fVar85;
    *(float *)(lVar54 + 0x1c) =
         (fVar27 * fVar108 -
         (fVar40 * fVar83 + fVar23 * fVar14 + (fVar17 - fVar20) * fVar26 +
         fVar29 * fVar75 + fVar22 * fVar13 + (fVar16 - fVar19) * fVar25 +
         fVar28 * fVar86 + fVar21 * fVar84 + (fVar15 - fVar18) * fVar24) * fVar70) * fVar85;
    *(float *)(lVar54 + 0x14) =
         (fVar44 * fVar108 -
         (fVar47 * fVar83 + fVar14 * fVar43 +
         fVar46 * fVar75 + fVar13 * fVar42 + fVar45 * fVar86 + fVar84 * fVar41) * fVar70) * fVar85;
    uVar9 = *(undefined8 *)param_2;
    auVar12 = *(undefined1 (*) [12])param_2;
    param_2 = param_2 + 0x10;
    fVar85 = auVar12._4_4_;
    fVar86 = auVar12._8_4_;
    *(float *)(lVar54 + 0x10) = fVar86 * fVar86 + fVar85 * fVar85 + (float)uVar9 * (float)uVar9;
    hVar51 = phVar58[0xa0];
    phVar58 = phVar58 + 0xa0;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x1c:
    phVar1 = param_2 + 8;
    lVar54 = *(long *)(phVar58 + 0x48);
    uVar9 = *(undefined8 *)param_2;
    param_2 = param_2 + 0xc;
    fVar86 = (float)uVar9;
    fVar85 = (float)((ulong)uVar9 >> 0x20);
    auVar80._0_4_ = (int)((fVar85 * fVar85 + fVar86 * fVar86) * (float)0x3f808000) >> 0x10;
    auVar80._4_4_ =
         (int)((*(float *)(phVar58 + 0x1c) * fVar8 -
               (*(float *)(phVar58 + 8) * *(float *)(phVar66 + 0x58) +
                *(float *)(phVar58 + 0x18) * *(float *)(phVar68 + 0x58) +
               *(float *)(phVar58 + 4) * *(float *)(phVar66 + 0x54) +
               *(float *)(phVar58 + 0x14) * *(float *)(phVar68 + 0x54) +
               *(float *)phVar58 * *(float *)(phVar66 + 0x50) +
               *(float *)(phVar58 + 0x10) * *(float *)(phVar68 + 0x50)) * fVar70) * *(float *)phVar1
              * (float)0x3f808000) >> 0x10;
    auVar80._8_4_ =
         (int)((*(float *)(phVar58 + 0x3c) * fVar8 -
               (*(float *)(phVar66 + 0x58) * *(float *)(phVar58 + 0x28) +
                *(float *)(phVar58 + 0x38) * *(float *)(phVar68 + 0x58) +
               *(float *)(phVar66 + 0x54) * *(float *)(phVar58 + 0x24) +
               *(float *)(phVar58 + 0x34) * *(float *)(phVar68 + 0x54) +
               *(float *)(phVar66 + 0x50) * *(float *)(phVar58 + 0x20) +
               *(float *)(phVar58 + 0x30) * *(float *)(phVar68 + 0x50)) * fVar70) * *(float *)phVar1
              * (float)0x3f808000) >> 0x10;
    auVar80._12_4_ = 0;
    auVar106 = packssdw(auVar80,auVar80);
    local_140 = auVar106._0_2_;
    *(undefined2 *)(lVar54 + 6) = local_140;
    uStack_13e = auVar106._2_2_;
    *(undefined2 *)(lVar54 + 8) = uStack_13e;
    uStack_13c = auVar106._4_2_;
    *(undefined2 *)(lVar54 + 10) = uStack_13c;
    hVar51 = phVar58[0x60];
    phVar58 = phVar58 + 0x60;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x1d:
    hVar51 = phVar58[0x20];
    phVar58 = phVar58 + 0x20;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x1e:
    if (*(int *)(phVar58 + 0x10) == 0) {
      local_128 = *(float *)(phVar66 + 0x10);
      fVar85 = *(float *)(phVar66 + 0x14);
      fVar86 = *(float *)(phVar66 + 0x18);
      fVar75 = *(float *)(phVar66 + 0x1c);
      local_78 = *(undefined1 (*) [16])(phVar66 + 0x40);
      local_138 = *phVar66;
      local_137 = phVar66[1];
      local_130 = *(undefined4 *)(phVar66 + 8);
      fStack_124 = fVar85;
      fStack_120 = fVar86;
      fStack_11c = fVar75;
      local_118 = *(undefined8 *)(phVar66 + 0x20);
      uStack_110 = *(undefined8 *)(phVar66 + 0x28);
      local_134 = *(undefined4 *)(phVar66 + 4);
      phVar53 = &local_138;
      local_108 = *(undefined8 *)(phVar66 + 0x30);
      uStack_100 = *(undefined8 *)(phVar66 + 0x38);
      _local_f8 = local_78;
      local_e8 = *(undefined8 *)(phVar66 + 0x50);
      uStack_e0 = *(undefined8 *)(phVar66 + 0x58);
      local_d8 = *(undefined8 *)(phVar66 + 0x60);
      uStack_d0 = *(undefined8 *)(phVar66 + 0x68);
      local_c8 = *(undefined8 *)(phVar66 + 0x70);
      uStack_c0 = *(undefined8 *)(phVar66 + 0x78);
      phVar66 = phVar53;
    }
    else {
      local_128 = *(float *)(phVar68 + 0x10);
      fVar85 = *(float *)(phVar68 + 0x14);
      fVar86 = *(float *)(phVar68 + 0x18);
      fVar75 = *(float *)(phVar68 + 0x1c);
      local_78 = *(undefined1 (*) [16])(phVar68 + 0x40);
      local_b8 = *phVar68;
      local_b7 = phVar68[1];
      local_b0 = *(undefined4 *)(phVar68 + 8);
      local_a8 = *(undefined1 (*) [16])(phVar68 + 0x10);
      local_98 = *(undefined8 *)(phVar68 + 0x20);
      uStack_90 = *(undefined8 *)(phVar68 + 0x28);
      local_b4 = *(undefined4 *)(phVar68 + 4);
      phVar53 = &local_b8;
      local_88 = *(undefined8 *)(phVar68 + 0x30);
      uStack_80 = *(undefined8 *)(phVar68 + 0x38);
      local_68 = *(undefined8 *)(phVar68 + 0x50);
      uStack_60 = *(undefined8 *)(phVar68 + 0x58);
      local_58 = *(undefined8 *)(phVar68 + 0x60);
      uStack_50 = *(undefined8 *)(phVar68 + 0x68);
      local_48 = *(undefined8 *)(phVar68 + 0x70);
      uStack_40 = *(undefined8 *)(phVar68 + 0x78);
      phVar68 = phVar53;
    }
    fVar83 = *(float *)(phVar58 + 4);
    fVar84 = *(float *)(phVar58 + 8);
    fVar13 = *(float *)(phVar58 + 0xc);
    auVar76._0_4_ = *(float *)phVar58 + local_78._0_4_;
    auVar76._4_4_ = fVar83 + local_78._4_4_;
    auVar76._8_4_ = fVar84 + local_78._8_4_;
    auVar76._12_4_ = fVar13 + local_78._12_4_;
    *(float *)(phVar53 + 0x10) = local_128 + *(float *)phVar58;
    *(float *)(phVar53 + 0x14) = fVar85 + fVar83;
    *(float *)(phVar53 + 0x18) = fVar86 + fVar84;
    *(float *)(phVar53 + 0x1c) = fVar75 + fVar13;
    *(undefined1 (*) [16])(phVar53 + 0x40) = auVar76;
    hVar51 = phVar58[0x20];
    phVar58 = phVar58 + 0x20;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x1f:
    fVar85 = *(float *)(phVar66 + 0x20);
    fVar86 = *(float *)(phVar66 + 0x24);
    fVar75 = *(float *)(phVar66 + 0x28);
    phVar53 = phVar66 + 0x10;
    phVar30 = phVar66 + 0x14;
    phVar31 = phVar66 + 0x18;
    phVar32 = phVar66 + 0x1c;
    local_138 = *phVar66;
    phVar2 = phVar66 + 0x50;
    fVar83 = *(float *)phVar2;
    fVar84 = *(float *)(phVar66 + 0x54);
    phVar6 = phVar66 + 0x58;
    fVar13 = *(float *)phVar6;
    phVar3 = phVar66 + 0x40;
    phVar33 = phVar66 + 0x44;
    phVar34 = phVar66 + 0x48;
    phVar35 = phVar66 + 0x4c;
    local_137 = phVar66[1];
    local_130 = *(undefined4 *)(phVar66 + 8);
    phVar4 = phVar68 + 0x10;
    phVar36 = phVar68 + 0x14;
    phVar37 = phVar68 + 0x18;
    phVar38 = phVar68 + 0x1c;
    local_118 = *(undefined8 *)(phVar66 + 0x20);
    uStack_110 = *(undefined8 *)(phVar66 + 0x28);
    local_108 = *(undefined8 *)(phVar66 + 0x30);
    uStack_100 = *(undefined8 *)(phVar66 + 0x38);
    local_134 = *(undefined4 *)(phVar66 + 4);
    local_d8 = *(undefined8 *)(phVar66 + 0x60);
    uStack_d0 = *(undefined8 *)(phVar66 + 0x68);
    phVar5 = phVar66 + 0x70;
    phVar39 = phVar66 + 0x78;
    phVar66 = &local_138;
    local_e8 = *(undefined8 *)phVar2;
    uStack_e0 = *(undefined8 *)phVar6;
    local_c8 = *(undefined8 *)phVar5;
    uStack_c0 = *(undefined8 *)phVar39;
    local_b8 = *phVar68;
    local_b7 = phVar68[1];
    local_b0 = *(undefined4 *)(phVar68 + 8);
    fVar14 = *(float *)(phVar68 + 0x20);
    fVar15 = *(float *)(phVar68 + 0x24);
    fVar16 = *(float *)(phVar68 + 0x28);
    local_88 = *(undefined8 *)(phVar68 + 0x30);
    uStack_80 = *(undefined8 *)(phVar68 + 0x38);
    phVar2 = phVar68 + 0x40;
    phVar48 = phVar68 + 0x48;
    local_98 = *(undefined8 *)(phVar68 + 0x20);
    uStack_90 = *(undefined8 *)(phVar68 + 0x28);
    local_b4 = *(undefined4 *)(phVar68 + 4);
    phVar5 = phVar68 + 0x50;
    fVar17 = *(float *)phVar5;
    fVar18 = *(float *)(phVar68 + 0x54);
    phVar39 = phVar68 + 0x58;
    fVar19 = *(float *)phVar39;
    local_58 = *(undefined8 *)(phVar68 + 0x60);
    uStack_50 = *(undefined8 *)(phVar68 + 0x68);
    phVar6 = phVar68 + 0x70;
    phVar49 = phVar68 + 0x78;
    phVar68 = &local_b8;
    local_68 = *(undefined8 *)phVar5;
    uStack_60 = *(undefined8 *)phVar39;
    local_48 = *(undefined8 *)phVar6;
    uStack_40 = *(undefined8 *)phVar49;
    hVar51 = phVar58[0x60];
    local_128 = *(float *)phVar53 +
                fVar85 * *(float *)phVar58 + fVar86 * *(float *)(phVar58 + 0x10) +
                fVar75 * *(float *)(phVar58 + 0x20);
    fStack_124 = *(float *)phVar30 +
                 fVar85 * *(float *)(phVar58 + 4) + fVar86 * *(float *)(phVar58 + 0x14) +
                 fVar75 * *(float *)(phVar58 + 0x24);
    fStack_120 = *(float *)phVar31 +
                 fVar85 * *(float *)(phVar58 + 8) + fVar86 * *(float *)(phVar58 + 0x18) +
                 fVar75 * *(float *)(phVar58 + 0x28);
    fStack_11c = *(float *)phVar32 +
                 fVar85 * *(float *)(phVar58 + 0xc) + fVar86 * *(float *)(phVar58 + 0x1c) +
                 fVar75 * *(float *)(phVar58 + 0x2c);
    local_f8._4_4_ =
         *(float *)phVar33 +
         fVar83 * *(float *)(phVar58 + 4) + fVar84 * *(float *)(phVar58 + 0x14) +
         fVar13 * *(float *)(phVar58 + 0x24);
    local_f8._0_4_ =
         *(float *)phVar3 +
         fVar83 * *(float *)phVar58 + fVar84 * *(float *)(phVar58 + 0x10) +
         fVar13 * *(float *)(phVar58 + 0x20);
    fStack_f0 = *(float *)phVar34 +
                fVar83 * *(float *)(phVar58 + 8) + fVar84 * *(float *)(phVar58 + 0x18) +
                fVar13 * *(float *)(phVar58 + 0x28);
    fStack_ec = *(float *)phVar35 +
                fVar83 * *(float *)(phVar58 + 0xc) + fVar84 * *(float *)(phVar58 + 0x1c) +
                fVar13 * *(float *)(phVar58 + 0x2c);
    local_a8._0_4_ =
         *(float *)phVar4 +
         fVar14 * *(float *)(phVar58 + 0x30) + fVar15 * *(float *)(phVar58 + 0x40) +
         fVar16 * *(float *)(phVar58 + 0x50);
    local_a8._4_4_ =
         *(float *)phVar36 +
         fVar14 * *(float *)(phVar58 + 0x34) + fVar15 * *(float *)(phVar58 + 0x44) +
         fVar16 * *(float *)(phVar58 + 0x54);
    local_a8._8_4_ =
         *(float *)phVar37 +
         fVar14 * *(float *)(phVar58 + 0x38) + fVar15 * *(float *)(phVar58 + 0x48) +
         fVar16 * *(float *)(phVar58 + 0x58);
    local_a8._12_4_ =
         *(float *)phVar38 +
         fVar14 * *(float *)(phVar58 + 0x3c) + fVar15 * *(float *)(phVar58 + 0x4c) +
         fVar16 * *(float *)(phVar58 + 0x5c);
    local_238 = (float)*(undefined8 *)phVar2;
    fStack_234 = (float)((ulong)*(undefined8 *)phVar2 >> 0x20);
    fStack_230 = (float)*(undefined8 *)phVar48;
    fStack_22c = (float)((ulong)*(undefined8 *)phVar48 >> 0x20);
    local_78._0_4_ =
         fVar17 * *(float *)(phVar58 + 0x30) + fVar18 * *(float *)(phVar58 + 0x40) +
         fVar19 * *(float *)(phVar58 + 0x50) + local_238;
    local_78._4_4_ =
         fVar17 * *(float *)(phVar58 + 0x34) + fVar18 * *(float *)(phVar58 + 0x44) +
         fVar19 * *(float *)(phVar58 + 0x54) + fStack_234;
    local_78._8_4_ =
         fVar17 * *(float *)(phVar58 + 0x38) + fVar18 * *(float *)(phVar58 + 0x48) +
         fVar19 * *(float *)(phVar58 + 0x58) + fStack_230;
    local_78._12_4_ =
         fVar17 * *(float *)(phVar58 + 0x3c) + fVar18 * *(float *)(phVar58 + 0x4c) +
         fVar19 * *(float *)(phVar58 + 0x5c) + fStack_22c;
    phVar58 = phVar58 + 0x60;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x20:
    fVar86 = *(float *)param_2;
    phVar1 = param_2 + 4;
    fVar85 = *(float *)(param_2 + 8);
    param_2 = param_2 + 0xc;
    auVar89._4_4_ = 0;
    auVar89._0_4_ = fVar86;
    auVar89._8_4_ = *(float *)phVar1;
    auVar89._12_4_ = 0;
    *pauVar61 = auVar89;
    *(ulong *)pauVar61[1] = (ulong)(uint)fVar85;
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 3));
    hVar51 = phVar58[0x30];
    phVar58 = phVar58 + 0x30;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x22:
    fVar85 = *(float *)(param_2 + 8);
    auVar88._4_4_ = 0;
    auVar88._0_4_ = *(float *)param_2;
    auVar88._8_4_ = *(float *)(param_2 + 4);
    auVar88._12_4_ = 0;
    *pauVar61 = auVar88;
    *(ulong *)pauVar61[1] = (ulong)(uint)fVar85;
    goto LAB_012e795b;
  case (hkpJacobianSchema)0x23:
    fVar85 = *(float *)(param_2 + 8);
    auVar87._4_4_ = 0;
    auVar87._0_4_ = *(float *)param_2;
    auVar87._8_4_ = *(float *)(param_2 + 4);
    auVar87._12_4_ = 0;
    *pauVar61 = auVar87;
    *(ulong *)pauVar61[1] = (ulong)(uint)fVar85;
LAB_012e795b:
    param_2 = param_2 + 0xc;
    pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 3));
    hVar51 = phVar58[0x80];
    phVar58 = phVar58 + 0x80;
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x28:
    phVar59 = phVar58 + 0x20;
    if (pauVar61 == (undefined1 (*) [16])0x0) {
      param_2 = param_2 + (ulong)*(ushort *)(phVar58 + 4) * 4;
      hVar51 = phVar58[*(uint *)(phVar58 + 8)];
      phVar58 = phVar58 + *(uint *)(phVar58 + 8);
    }
    else {
      if (*(ushort *)(phVar58 + 4) == 0) goto LAB_012e75d5;
      iVar52 = 0;
      phVar62 = phVar59;
      phVar55 = phVar59 + (ulong)*(ushort *)(phVar58 + 4) * 0x40;
      do {
        uVar56 = *(uint *)(phVar55 + 4);
        iVar52 = iVar52 + 1;
        uVar11 = *(uint *)(phVar55 + 8);
        auVar106 = *(undefined1 (*) [16])phVar62;
        fVar86 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
        fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
        fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
        fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
        fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
        fVar14 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
        fVar15 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
        fVar16 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
        fVar17 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
        phVar63 = phVar58 + (long)(phVar62 + (0x30 - (long)phVar59));
        fVar18 = *(float *)phVar63;
        fVar19 = *(float *)(phVar63 + 4);
        fVar20 = *(float *)(phVar63 + 8);
        phVar63 = phVar58 + (long)(phVar62 + (0x40 - (long)phVar59));
        fVar21 = *(float *)phVar63;
        fVar22 = *(float *)(phVar63 + 4);
        fVar23 = *(float *)(phVar63 + 8);
        fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
        fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
        fVar26 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
        fVar85 = *(float *)param_2;
        param_2 = param_2 + 4;
        *(float *)*pauVar61 = fVar85;
        *(float *)(*pauVar61 + 4) =
             auVar106._12_4_ * fVar8 -
             (fVar83 * fVar20 + fVar17 * fVar23 + (fVar14 - fVar26) * auVar106._8_4_ +
             fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * auVar106._4_4_ +
             fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * auVar106._0_4_) * fVar70;
        pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)local_1fc);
        phVar62 = phVar62 + 0x30;
        phVar55 = phVar55 + 4;
      } while (iVar52 < (int)(uint)*(ushort *)(phVar58 + 4));
      hVar51 = phVar58[*(uint *)(phVar58 + 8)];
      phVar58 = phVar58 + *(uint *)(phVar58 + 8);
    }
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x29:
    phVar59 = phVar58 + 0x20;
    if (pauVar61 == (undefined1 (*) [16])0x0) {
LAB_012e8ecd:
      param_2 = param_2 + (long)(int)((uint)*(ushort *)(phVar58 + 4) * 3) * 4;
      hVar51 = phVar58[*(uint *)(phVar58 + 8)];
      phVar58 = phVar58 + *(uint *)(phVar58 + 8);
    }
    else {
      uVar10 = *(ushort *)(phVar58 + 4);
      phVar55 = phVar59 + (long)(int)((uint)uVar10 * 3) * 0x30 +
                          (long)(int)(uVar10 + 1) * 0x10 + (ulong)uVar10 * 0x90;
      if (uVar10 == 0) goto LAB_012e75d5;
      lVar54 = (long)(int)local_1fc;
      iVar52 = 0;
      phVar62 = phVar59;
      do {
        uVar56 = *(uint *)phVar55;
        iVar52 = iVar52 + 1;
        uVar11 = *(uint *)(phVar55 + 4);
        phVar55 = phVar55 + 4;
        fVar85 = *(float *)phVar62;
        fVar86 = *(float *)(phVar62 + 4);
        fVar75 = *(float *)(phVar62 + 8);
        fVar83 = *(float *)(phVar62 + 0xc);
        fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
        fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
        fVar14 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
        fVar15 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
        fVar16 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
        fVar17 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
        phVar63 = phVar58 + (long)(phVar62 + (0x30 - (long)phVar59));
        fVar18 = *(float *)phVar63;
        fVar19 = *(float *)(phVar63 + 4);
        fVar20 = *(float *)(phVar63 + 8);
        fVar21 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
        fVar22 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
        fVar23 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
        fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
        fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
        fVar26 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
        phVar63 = phVar58 + (long)(phVar62 + (0x40 - (long)phVar59));
        fVar27 = *(float *)phVar63;
        fVar28 = *(float *)(phVar63 + 4);
        fVar29 = *(float *)(phVar63 + 8);
        *(float *)*pauVar61 = *(float *)param_2;
        *(float *)(*pauVar61 + 4) =
             fVar83 * fVar8 -
             (fVar14 * fVar20 + fVar23 * fVar29 + (fVar17 - fVar26) * fVar75 +
             fVar13 * fVar19 + fVar22 * fVar28 + (fVar16 - fVar25) * fVar86 +
             fVar84 * fVar18 + fVar21 * fVar27 + (fVar15 - fVar24) * fVar85) * fVar70;
        fVar85 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
        fVar86 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
        fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
        fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
        fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
        fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
        fVar14 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
        fVar15 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
        fVar16 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
        phVar63 = phVar58 + (long)(phVar62 + (0x60 - (long)phVar59));
        fVar17 = *(float *)phVar63;
        fVar18 = *(float *)(phVar63 + 4);
        fVar19 = *(float *)(phVar63 + 8);
        phVar63 = phVar58 + (long)(phVar62 + (0x70 - (long)phVar59));
        fVar20 = *(float *)phVar63;
        fVar21 = *(float *)(phVar63 + 4);
        fVar22 = *(float *)(phVar63 + 8);
        fVar23 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
        fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
        fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
        phVar63 = phVar58 + (long)(phVar62 + (0x50 - (long)phVar59));
        fVar26 = *(float *)phVar63;
        fVar27 = *(float *)(phVar63 + 4);
        fVar28 = *(float *)(phVar63 + 8);
        fVar29 = *(float *)(phVar63 + 0xc);
        *(float *)(*pauVar61 + lVar54) = *(float *)(param_2 + 4);
        *(float *)(*pauVar61 + lVar54 + 4) =
             fVar29 * fVar8 -
             (fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * fVar28 +
             fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * fVar27 +
             fVar85 * fVar17 + fVar14 * fVar20 + (fVar83 - fVar23) * fVar26) * fVar70;
        auVar106 = *(undefined1 (*) [16])(phVar58 + (long)(phVar62 + (0x80 - (long)phVar59)));
        fVar85 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
        fVar86 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
        fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
        fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
        fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
        fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
        fVar14 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
        fVar15 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
        fVar16 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
        phVar63 = phVar58 + (long)(phVar62 + (0x90 - (long)phVar59));
        fVar17 = *(float *)phVar63;
        fVar18 = *(float *)(phVar63 + 4);
        fVar19 = *(float *)(phVar63 + 8);
        phVar63 = phVar58 + (long)(phVar62 + (0xa0 - (long)phVar59));
        fVar20 = *(float *)phVar63;
        fVar21 = *(float *)(phVar63 + 4);
        fVar22 = *(float *)(phVar63 + 8);
        fVar23 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
        fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
        fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
        phVar1 = param_2 + 8;
        param_2 = param_2 + 0xc;
        *(float *)(*pauVar61 + lVar54 * 2) = *(float *)phVar1;
        *(float *)(*pauVar61 + lVar54 * 2 + 4) =
             auVar106._12_4_ * fVar8 -
             (fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * auVar106._8_4_ +
             fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * auVar106._4_4_ +
             fVar85 * fVar17 + fVar14 * fVar20 + (fVar83 - fVar23) * auVar106._0_4_) * fVar70;
        pauVar61 = (undefined1 (*) [16])(*pauVar61 + lVar54 * 3);
        phVar62 = phVar62 + 0x90;
      } while (iVar52 < (int)(uint)*(ushort *)(phVar58 + 4));
      hVar51 = phVar58[*(uint *)(phVar58 + 8)];
      phVar58 = phVar58 + *(uint *)(phVar58 + 8);
    }
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x2a:
    if (pauVar61 == (undefined1 (*) [16])0x0) goto LAB_012e8ecd;
    if (*(short *)(phVar58 + 4) != 0) {
      lVar54 = (long)(int)local_1fc;
      iVar52 = 0;
      do {
        iVar52 = iVar52 + 1;
        *(ulong *)*pauVar61 = (ulong)(uint)*(float *)param_2;
        *(ulong *)(*pauVar61 + lVar54) = (ulong)(uint)*(float *)(param_2 + 4);
        phVar1 = param_2 + 8;
        param_2 = param_2 + 0xc;
        *(ulong *)(*pauVar61 + lVar54 * 2) = (ulong)(uint)*(float *)phVar1;
        pauVar61 = (undefined1 (*) [16])(*pauVar61 + lVar54 * 3);
      } while (iVar52 < (int)(uint)*(ushort *)(phVar58 + 4));
    }
LAB_012e75d5:
    hVar51 = phVar58[*(uint *)(phVar58 + 8)];
    phVar58 = phVar58 + *(uint *)(phVar58 + 8);
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x2b:
    uVar57 = (ulong)*(ushort *)(phVar58 + 4);
    lVar54 = 0;
    uVar10 = 0;
    if (*(ushort *)(phVar58 + 4) != 0) {
      do {
        iVar52 = (int)lVar54;
        *(hkpJacobianSchema *)(*(long *)(phVar58 + 8) + lVar54) =
             phVar58[uVar57 * 0x404 + lVar54 * 0x40 + (long)((int)uVar57 * 3) * 0x50 + 0x44];
        lVar54 = lVar54 + 1;
        uVar10 = *(ushort *)(phVar58 + 4);
        uVar57 = (ulong)uVar10;
      } while (iVar52 + 1 < (int)(uint)uVar10);
    }
    phVar59 = phVar58 + 0x20;
    lVar54 = (long)(int)((uint)uVar10 * 3);
    phVar55 = phVar59 + lVar54 * 0x30;
    if (pauVar61 == (undefined1 (*) [16])0x0) {
      param_2 = param_2 + (long)(int)((uint)uVar10 * 6) * 4;
    }
    else {
      local_218 = phVar55 + (uVar57 + 1) * 0x20 + uVar57 * 0x3e0 + lVar54 * 0x20;
      phVar62 = local_218 + (uVar57 + 1) * 4;
      if (*(short *)(phVar58 + 4) != 0) {
        local_220 = 0;
        phVar63 = phVar55;
        phVar69 = phVar59;
        do {
          uVar56 = *(uint *)local_218;
          uVar11 = *(uint *)(local_218 + 4);
          auVar106 = *(undefined1 (*) [16])phVar69;
          fVar85 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
          fVar86 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
          fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
          fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
          fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
          fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
          fVar14 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
          fVar15 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
          fVar16 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
          lVar54 = local_220 * 0x40;
          phVar67 = phVar58 + (long)(phVar69 + (0x30 - (long)phVar59));
          fVar17 = *(float *)phVar67;
          fVar18 = *(float *)(phVar67 + 4);
          fVar19 = *(float *)(phVar67 + 8);
          phVar67 = phVar58 + (long)(phVar69 + (0x40 - (long)phVar59));
          fVar20 = *(float *)phVar67;
          fVar21 = *(float *)(phVar67 + 4);
          fVar22 = *(float *)(phVar67 + 8);
          fVar23 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
          fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
          fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
          *(float *)*pauVar61 = *(float *)param_2;
          *(float *)(*pauVar61 + 4) =
               auVar106._12_4_ -
               (fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * auVar106._8_4_ +
               fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * auVar106._4_4_ +
               fVar85 * fVar17 + fVar14 * fVar20 + (fVar83 - fVar23) * auVar106._0_4_) * fVar70;
          fVar85 = *(float *)(phVar62 + 0xc);
          phVar67 = phVar55 + (long)(phVar63 + (0x10 - (long)phVar55));
          fVar86 = *(float *)(phVar67 + 0xc);
          fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x50) * *(float *)phVar63 +
                   *(float *)phVar67 * *(float *)(param_4 + (ulong)uVar11 + 0x50);
          fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x54) * *(float *)(phVar63 + 4) +
                   *(float *)(phVar67 + 4) * *(float *)(param_4 + (ulong)uVar11 + 0x54);
          fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x58) * *(float *)(phVar63 + 8) +
                   *(float *)(phVar67 + 8) * *(float *)(param_4 + (ulong)uVar11 + 0x58);
          auVar102._4_4_ = fVar75;
          auVar102._0_4_ = fVar75;
          auVar102._8_4_ = fVar75;
          auVar102._12_4_ = fVar75;
          auVar91._0_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar70;
          auVar91._4_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar71;
          auVar91._8_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar72;
          auVar91._12_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar73;
          *(float *)(pauVar61[1] + 8) = *(float *)(param_2 + 0xc);
          *(float *)(pauVar61[1] + 0xc) = auVar91._0_4_;
          uVar10 = *(ushort *)(phVar58 + 4);
          fVar85 = *(float *)(phVar63 + 0xc);
          auVar79._4_4_ = fVar85;
          auVar79._0_4_ = fVar85;
          auVar79._8_4_ = fVar85;
          auVar79._12_4_ = fVar85;
          phVar67 = phVar59 + lVar54 + (ulong)uVar10 * 0x44 + 0x24 +
                                       (ulong)uVar10 * 0x3c0 + (long)(int)((uint)uVar10 * 3) * 0x20
                                       + (long)(int)((uint)uVar10 * 3) * 0x30;
          bVar64 = (byte)*phVar67 & 3;
          if (bVar64 == 3) {
            auVar105 = rcpps(auVar106,auVar79);
            fVar86 = *(float *)(phVar67 + 8);
            fVar75 = *(float *)(phVar67 + 0x10);
            auVar101._4_4_ = fVar75;
            auVar101._0_4_ = fVar75;
            auVar101._8_4_ = fVar75;
            auVar101._12_4_ = fVar75;
            auVar106 = rcpps(auVar105,auVar101);
            auVar102._0_4_ = ((float)0x40000000 - fVar75 * auVar106._0_4_) * auVar106._0_4_;
            auVar102._4_4_ = ((float)0x40000000 - fVar75 * auVar106._4_4_) * auVar106._4_4_;
            auVar102._8_4_ = ((float)0x40000000 - fVar75 * auVar106._8_4_) * auVar106._8_4_;
            auVar102._12_4_ = ((float)0x40000000 - fVar75 * auVar106._12_4_) * auVar106._12_4_;
            auVar106._0_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar105._0_4_) * auVar105._0_4_ * fVar8 *
                 auVar102._0_4_ * 1.5;
            auVar106._4_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar105._4_4_) * auVar105._4_4_ * fVar8 *
                 auVar102._4_4_ * 1.5;
            auVar106._8_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar105._8_4_) * auVar105._8_4_ * fVar8 *
                 auVar102._8_4_ * 1.5;
            auVar106._12_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar105._12_4_) * auVar105._12_4_ * fVar8 *
                 auVar102._12_4_ * 1.5;
            auVar91 = maxps(auVar91,auVar106);
            *(int *)(pauVar61[1] + 0xc) = auVar91._0_4_;
            bVar64 = (byte)*phVar67 & 3;
          }
          if (bVar64 == 1) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            auVar106 = rcpps(auVar102,auVar79);
            fVar86 = *(float *)(phVar67 + 4);
            fVar75 = *(float *)(phVar67 + 0x10);
            auVar105._4_4_ = fVar75;
            auVar105._0_4_ = fVar75;
            auVar105._8_4_ = fVar75;
            auVar105._12_4_ = fVar75;
            auVar102 = rcpps(auVar106,auVar105);
            auVar94._0_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._0_4_) * auVar106._0_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar102._0_4_) * auVar102._0_4_ * 1.5;
            auVar94._4_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._4_4_) * auVar106._4_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar102._4_4_) * auVar102._4_4_ * 1.5;
            auVar94._8_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._8_4_) * auVar106._8_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar102._8_4_) * auVar102._8_4_ * 1.5;
            auVar94._12_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._12_4_) * auVar106._12_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar102._12_4_) * auVar102._12_4_ * 1.5;
            auVar106 = minps(auVar94,auVar91);
            *(int *)(pauVar61[1] + 0xc) = auVar106._0_4_;
          }
          fVar85 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
          fVar86 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
          fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
          fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
          fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
          fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
          fVar14 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
          fVar15 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
          fVar16 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
          phVar67 = phVar58 + (long)(phVar69 + (0x60 - (long)phVar59));
          fVar17 = *(float *)phVar67;
          fVar18 = *(float *)(phVar67 + 4);
          fVar19 = *(float *)(phVar67 + 8);
          phVar67 = phVar58 + (long)(phVar69 + (0x70 - (long)phVar59));
          fVar20 = *(float *)phVar67;
          fVar21 = *(float *)(phVar67 + 4);
          fVar22 = *(float *)(phVar67 + 8);
          fVar23 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
          fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
          fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
          auVar106 = *(undefined1 (*) [16])(phVar58 + (long)(phVar69 + (0x50 - (long)phVar59)));
          *(float *)*pauVar61 = *(float *)(param_2 + 4);
          *(float *)(*pauVar61 + 4) =
               auVar106._12_4_ -
               (fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * auVar106._8_4_ +
               fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * auVar106._4_4_ +
               fVar85 * fVar17 + fVar14 * fVar20 + (fVar83 - fVar23) * auVar106._0_4_) * fVar70;
          fVar85 = *(float *)(phVar62 + 0x20);
          phVar67 = phVar55 + (long)(phVar63 + (0x30 - (long)phVar55));
          fVar86 = *(float *)(phVar67 + 0xc);
          phVar7 = phVar55 + (long)(phVar63 + (0x20 - (long)phVar55));
          fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x50) * *(float *)phVar7 +
                   *(float *)phVar67 * *(float *)(param_4 + (ulong)uVar11 + 0x50);
          fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x54) * *(float *)(phVar7 + 4) +
                   *(float *)(phVar67 + 4) * *(float *)(param_4 + (ulong)uVar11 + 0x54);
          fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x58) * *(float *)(phVar7 + 8) +
                   *(float *)(phVar67 + 8) * *(float *)(param_4 + (ulong)uVar11 + 0x58);
          auVar99._4_4_ = fVar75;
          auVar99._0_4_ = fVar75;
          auVar99._8_4_ = fVar75;
          auVar99._12_4_ = fVar75;
          auVar93._0_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar70;
          auVar93._4_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar71;
          auVar93._8_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar72;
          auVar93._12_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar73;
          *(float *)pauVar61[2] = *(float *)(param_2 + 0x10);
          *(float *)(pauVar61[2] + 4) = auVar93._0_4_;
          uVar10 = *(ushort *)(phVar58 + 4);
          phVar67 = phVar59 + lVar54 + (ulong)uVar10 * 0x44 + 0x24 +
                                       (ulong)uVar10 * 0x3c0 + (long)(int)((uint)uVar10 * 3) * 0x20
                                       + (long)(int)((uint)uVar10 * 3) * 0x30;
          fVar85 = *(float *)(phVar55 + (long)(phVar63 + (0x2c - (long)phVar55)));
          auVar77._4_4_ = fVar85;
          auVar77._0_4_ = fVar85;
          auVar77._8_4_ = fVar85;
          auVar77._12_4_ = fVar85;
          uVar65 = (int)(uint)(byte)*phVar67 >> 2 & 3;
          if (uVar65 == 3) {
            auVar106 = rcpps(auVar106,auVar77);
            fVar86 = *(float *)(phVar67 + 0x1c);
            fVar75 = *(float *)(phVar67 + 0x24);
            auVar104._4_4_ = fVar75;
            auVar104._0_4_ = fVar75;
            auVar104._8_4_ = fVar75;
            auVar104._12_4_ = fVar75;
            auVar91 = rcpps(auVar106,auVar104);
            auVar99._0_4_ = ((float)0x40000000 - fVar75 * auVar91._0_4_) * auVar91._0_4_;
            auVar99._4_4_ = ((float)0x40000000 - fVar75 * auVar91._4_4_) * auVar91._4_4_;
            auVar99._8_4_ = ((float)0x40000000 - fVar75 * auVar91._8_4_) * auVar91._8_4_;
            auVar99._12_4_ = ((float)0x40000000 - fVar75 * auVar91._12_4_) * auVar91._12_4_;
            auVar98._0_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._0_4_) * auVar106._0_4_ * fVar8 *
                 auVar99._0_4_ * 1.5;
            auVar98._4_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._4_4_) * auVar106._4_4_ * fVar8 *
                 auVar99._4_4_ * 1.5;
            auVar98._8_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._8_4_) * auVar106._8_4_ * fVar8 *
                 auVar99._8_4_ * 1.5;
            auVar98._12_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._12_4_) * auVar106._12_4_ * fVar8 *
                 auVar99._12_4_ * 1.5;
            auVar93 = maxps(auVar93,auVar98);
            *(int *)(pauVar61[2] + 4) = auVar93._0_4_;
            uVar65 = (int)(uint)(byte)*phVar67 >> 2 & 3;
          }
          if (uVar65 == 1) {
            auVar106 = rcpps(auVar99,auVar77);
            fVar86 = *(float *)(phVar67 + 0x18);
            fVar75 = *(float *)(phVar67 + 0x24);
            auVar82._4_4_ = fVar75;
            auVar82._0_4_ = fVar75;
            auVar82._8_4_ = fVar75;
            auVar82._12_4_ = fVar75;
            auVar91 = rcpps(auVar106,auVar82);
            auVar97._0_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._0_4_) * auVar106._0_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._0_4_) * auVar91._0_4_ * 1.5;
            auVar97._4_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._4_4_) * auVar106._4_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._4_4_) * auVar91._4_4_ * 1.5;
            auVar97._8_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._8_4_) * auVar106._8_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._8_4_) * auVar91._8_4_ * 1.5;
            auVar97._12_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._12_4_) * auVar106._12_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._12_4_) * auVar91._12_4_ * 1.5;
            auVar106 = minps(auVar97,auVar93);
            *(int *)(pauVar61[2] + 4) = auVar106._0_4_;
          }
          fVar85 = *(float *)(param_4 + (ulong)uVar56 + 0x50);
          fVar86 = *(float *)(param_4 + (ulong)uVar56 + 0x54);
          fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x58);
          fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x40);
          fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x44);
          fVar13 = *(float *)(param_4 + (ulong)uVar56 + 0x48);
          fVar14 = *(float *)(param_4 + (ulong)uVar11 + 0x50);
          fVar15 = *(float *)(param_4 + (ulong)uVar11 + 0x54);
          fVar16 = *(float *)(param_4 + (ulong)uVar11 + 0x58);
          phVar67 = phVar58 + (long)(phVar69 + (0x90 - (long)phVar59));
          fVar17 = *(float *)phVar67;
          fVar18 = *(float *)(phVar67 + 4);
          fVar19 = *(float *)(phVar67 + 8);
          phVar67 = phVar58 + (long)(phVar69 + (0xa0 - (long)phVar59));
          fVar20 = *(float *)phVar67;
          fVar21 = *(float *)(phVar67 + 4);
          fVar22 = *(float *)(phVar67 + 8);
          fVar23 = *(float *)(param_4 + (ulong)uVar11 + 0x40);
          fVar24 = *(float *)(param_4 + (ulong)uVar11 + 0x44);
          fVar25 = *(float *)(param_4 + (ulong)uVar11 + 0x48);
          auVar106 = *(undefined1 (*) [16])(phVar58 + (long)(phVar69 + (0x80 - (long)phVar59)));
          *(float *)*pauVar61 = *(float *)(param_2 + 8);
          *(float *)(*pauVar61 + 4) =
               auVar106._12_4_ -
               (fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * auVar106._8_4_ +
               fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * auVar106._4_4_ +
               fVar85 * fVar17 + fVar14 * fVar20 + (fVar83 - fVar23) * auVar106._0_4_) * fVar70;
          fVar85 = *(float *)(phVar62 + 0x34);
          phVar67 = phVar55 + (long)(phVar63 + (0x50 - (long)phVar55));
          fVar86 = *(float *)(phVar67 + 0xc);
          phVar7 = phVar55 + (long)(phVar63 + (0x40 - (long)phVar55));
          fVar75 = *(float *)(param_4 + (ulong)uVar56 + 0x50) * *(float *)phVar7 +
                   *(float *)phVar67 * *(float *)(param_4 + (ulong)uVar11 + 0x50);
          fVar83 = *(float *)(param_4 + (ulong)uVar56 + 0x54) * *(float *)(phVar7 + 4) +
                   *(float *)(phVar67 + 4) * *(float *)(param_4 + (ulong)uVar11 + 0x54);
          fVar84 = *(float *)(param_4 + (ulong)uVar56 + 0x58) * *(float *)(phVar7 + 8) +
                   *(float *)(phVar67 + 8) * *(float *)(param_4 + (ulong)uVar11 + 0x58);
          auVar100._4_4_ = fVar75;
          auVar100._0_4_ = fVar75;
          auVar100._8_4_ = fVar75;
          auVar100._12_4_ = fVar75;
          auVar92._0_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar70;
          auVar92._4_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar71;
          auVar92._8_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar72;
          auVar92._12_4_ = (fVar86 + fVar85 * fVar74) * fVar8 - (fVar84 + fVar83 + fVar75) * fVar73;
          *(float *)(pauVar61[2] + 8) = *(float *)(param_2 + 0x14);
          *(float *)(pauVar61[2] + 0xc) = auVar92._0_4_;
          phVar67 = phVar59 + lVar54 + (ulong)*(ushort *)(phVar58 + 4) * 0x404 +
                                       (long)(int)((uint)*(ushort *)(phVar58 + 4) * 3) * 0x50 + 0x24
          ;
          fVar85 = *(float *)(phVar55 + (long)(phVar63 + (0x4c - (long)phVar55)));
          auVar78._4_4_ = fVar85;
          auVar78._0_4_ = fVar85;
          auVar78._8_4_ = fVar85;
          auVar78._12_4_ = fVar85;
          uVar56 = (int)(uint)(byte)*phVar67 >> 4 & 3;
          if (uVar56 == 3) {
            auVar106 = rcpps(auVar106,auVar78);
            fVar86 = *(float *)(phVar67 + 0x30);
            fVar75 = *(float *)(phVar67 + 0x38);
            auVar103._4_4_ = fVar75;
            auVar103._0_4_ = fVar75;
            auVar103._8_4_ = fVar75;
            auVar103._12_4_ = fVar75;
            auVar91 = rcpps(auVar106,auVar103);
            auVar100._0_4_ = ((float)0x40000000 - fVar75 * auVar91._0_4_) * auVar91._0_4_;
            auVar100._4_4_ = ((float)0x40000000 - fVar75 * auVar91._4_4_) * auVar91._4_4_;
            auVar100._8_4_ = ((float)0x40000000 - fVar75 * auVar91._8_4_) * auVar91._8_4_;
            auVar100._12_4_ = ((float)0x40000000 - fVar75 * auVar91._12_4_) * auVar91._12_4_;
            auVar96._0_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._0_4_) * auVar106._0_4_ * fVar8 *
                 auVar100._0_4_ * 1.5;
            auVar96._4_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._4_4_) * auVar106._4_4_ * fVar8 *
                 auVar100._4_4_ * 1.5;
            auVar96._8_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._8_4_) * auVar106._8_4_ * fVar8 *
                 auVar100._8_4_ * 1.5;
            auVar96._12_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._12_4_) * auVar106._12_4_ * fVar8 *
                 auVar100._12_4_ * 1.5;
            auVar92 = maxps(auVar92,auVar96);
            *(int *)(pauVar61[2] + 0xc) = auVar92._0_4_;
            uVar56 = (int)(uint)(byte)*phVar67 >> 4 & 3;
          }
          if (uVar56 == 1) {
            auVar106 = rcpps(auVar100,auVar78);
            fVar86 = *(float *)(phVar67 + 0x2c);
            fVar75 = *(float *)(phVar67 + 0x38);
            auVar81._4_4_ = fVar75;
            auVar81._0_4_ = fVar75;
            auVar81._8_4_ = fVar75;
            auVar81._12_4_ = fVar75;
            auVar91 = rcpps(auVar106,auVar81);
            auVar95._0_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._0_4_) * auVar106._0_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._0_4_) * auVar91._0_4_ * 1.5;
            auVar95._4_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._4_4_) * auVar106._4_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._4_4_) * auVar91._4_4_ * 1.5;
            auVar95._8_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._8_4_) * auVar106._8_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._8_4_) * auVar91._8_4_ * 1.5;
            auVar95._12_4_ =
                 fVar86 * ((float)0x40000000 - fVar85 * auVar106._12_4_) * auVar106._12_4_ * fVar8 *
                 ((float)0x40000000 - fVar75 * auVar91._12_4_) * auVar91._12_4_ * 1.5;
            auVar106 = minps(auVar95,auVar92);
            *(int *)(pauVar61[2] + 0xc) = auVar106._0_4_;
          }
          param_2 = param_2 + 0x18;
          phVar69 = phVar69 + 0x90;
          phVar63 = phVar63 + 0x60;
          phVar62 = phVar62 + 0x40;
          pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)(local_1fc * 6));
          local_218 = local_218 + 4;
          iVar52 = (int)local_220 + 1;
          local_220 = local_220 + 1;
        } while (iVar52 < (int)(uint)*(ushort *)(phVar58 + 4));
        hVar51 = phVar58[*(uint *)(phVar58 + 0x10)];
        phVar58 = phVar58 + *(uint *)(phVar58 + 0x10);
        goto switchD_012e7325_caseD_4;
      }
    }
    hVar51 = phVar58[*(uint *)(phVar58 + 0x10)];
    phVar58 = phVar58 + *(uint *)(phVar58 + 0x10);
    goto switchD_012e7325_caseD_4;
  case (hkpJacobianSchema)0x2c:
    goto switchD_012e7325_caseD_2c;
  }
  fVar86 = *(float *)(phVar66 + 0x50);
  fVar75 = *(float *)(phVar66 + 0x54);
  fVar83 = *(float *)(phVar66 + 0x58);
  fVar84 = *(float *)(phVar66 + 0x40);
  fVar13 = *(float *)(phVar66 + 0x44);
  fVar14 = *(float *)(phVar66 + 0x48);
  fVar15 = *(float *)(phVar68 + 0x50);
  fVar16 = *(float *)(phVar68 + 0x54);
  fVar17 = *(float *)(phVar68 + 0x58);
  fVar18 = *(float *)(phVar58 + 0x10);
  fVar19 = *(float *)(phVar58 + 0x14);
  fVar20 = *(float *)(phVar58 + 0x18);
  fVar21 = *(float *)(phVar58 + 0x20);
  fVar22 = *(float *)(phVar58 + 0x24);
  fVar23 = *(float *)(phVar58 + 0x28);
  fVar24 = *(float *)(phVar68 + 0x40);
  fVar25 = *(float *)(phVar68 + 0x44);
  fVar26 = *(float *)(phVar68 + 0x48);
  auVar106 = *(undefined1 (*) [16])phVar58;
  *(float *)*pauVar61 = fVar85;
  fVar85 = auVar106._12_4_ * fVar107 -
           (fVar83 * fVar20 + fVar17 * fVar23 + (fVar14 - fVar26) * auVar106._8_4_ +
           fVar75 * fVar19 + fVar16 * fVar22 + (fVar13 - fVar25) * auVar106._4_4_ +
           fVar86 * fVar18 + fVar15 * fVar21 + (fVar84 - fVar24) * auVar106._0_4_) * fVar70;
LAB_012e7393:
  *(float *)(*pauVar61 + 4) = fVar85;
  param_2 = param_2 + 4;
  pauVar61 = (undefined1 (*) [16])(*pauVar61 + (int)local_1fc);
  hVar51 = *phVar59;
  phVar58 = phVar59;
  goto switchD_012e7325_caseD_4;
switchD_012e7325_caseD_2c:
  hVar51 = phVar58[0x70];
  param_2 = param_2 + 8;
  phVar58 = phVar58 + 0x70;
  goto switchD_012e7325_caseD_4;
switchD_012e7325_caseD_0:
  *(int *)param_3 = local_168;
  return;
}


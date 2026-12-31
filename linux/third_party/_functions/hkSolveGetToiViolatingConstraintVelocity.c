// _hkSolveGetToiViolatingConstraintVelocity  Linux 0x12e8f20

undefined4
hkSolveGetToiViolatingConstraintVelocity
          (undefined8 param_1,char *param_2,long param_3,int param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  float *pfVar37;
  float *pfVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 *puVar44;
  int iVar45;
  undefined1 *puVar46;
  ulong uVar47;
  ulong uVar48;
  float *pfVar49;
  undefined1 *puVar50;
  float fVar51;
  float fVar52;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 local_118;
  undefined1 local_117;
  undefined4 local_114;
  undefined4 local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined1 local_97;
  undefined4 local_94;
  undefined4 local_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  iVar45 = 0;
  if (*param_2 == '\0') {
    return 0;
  }
  puVar50 = (undefined1 *)((ulong)*(ushort *)(param_2 + 4) * 0x80 + param_3);
  puVar46 = (undefined1 *)(param_3 + (ulong)*(ushort *)(param_2 + 6) * 0x80);
  pfVar49 = (float *)(param_2 + 0x20);
  uVar48 = (ulong)(byte)param_2[0x20];
  uVar47 = (ulong)(byte)param_2[0x20];
switchD_012e8f6d_caseD_4:
  do {
  } while (0x1f < (byte)uVar47);
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar48) {
  case 0:
  case 1:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    goto LAB_012e8f79;
  case 2:
    pfVar49 = (float *)((long)pfVar49 + *(long *)(pfVar49 + 2));
    uVar47 = (ulong)*(byte *)pfVar49;
    uVar48 = (ulong)*(byte *)pfVar49;
    goto switchD_012e8f6d_caseD_4;
  default:
    uVar48 = uVar47;
    do {
      pfVar49 = (float *)((long)pfVar49 + (ulong)(byte)hkpJacobianSchema::s_schemaSize[uVar48]);
      uVar48 = (ulong)*(byte *)pfVar49;
    } while ((uint)*(byte *)pfVar49 == (uint)uVar47);
    goto LAB_012e923b;
  case 4:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
    goto switchD_012e8f6d_caseD_4;
  case 5:
  case 6:
    if (param_4 <= iVar45) {
      return iVar45;
    }
    fVar51 = *(float *)(puVar50 + 0x28) * pfVar49[6] + *(float *)(puVar46 + 0x28) * pfVar49[10] +
             (*(float *)(puVar50 + 0x18) - *(float *)(puVar46 + 0x18)) * pfVar49[2] +
             *(float *)(puVar50 + 0x24) * pfVar49[5] + *(float *)(puVar46 + 0x24) * pfVar49[9] +
             (*(float *)(puVar50 + 0x14) - *(float *)(puVar46 + 0x14)) * pfVar49[1] +
             *(float *)(puVar50 + 0x20) * pfVar49[4] + *(float *)(puVar46 + 0x20) * pfVar49[8] +
             (*(float *)(puVar50 + 0x10) - *(float *)(puVar46 + 0x10)) * *pfVar49;
    break;
  case 7:
    if (param_4 <= iVar45) {
      return iVar45;
    }
    iVar45 = iVar45 + 1;
    *param_5 = *(float *)(puVar50 + 0x28) * pfVar49[6] + *(float *)(puVar46 + 0x28) * pfVar49[10] +
               (*(float *)(puVar50 + 0x18) - *(float *)(puVar46 + 0x18)) * pfVar49[2] +
               *(float *)(puVar50 + 0x24) * pfVar49[5] + *(float *)(puVar46 + 0x24) * pfVar49[9] +
               (*(float *)(puVar50 + 0x14) - *(float *)(puVar46 + 0x14)) * pfVar49[1] +
               *(float *)(puVar50 + 0x20) * pfVar49[4] + *(float *)(puVar46 + 0x20) * pfVar49[8] +
               (*(float *)(puVar50 + 0x10) - *(float *)(puVar46 + 0x10)) * *pfVar49;
    param_5 = param_5 + 1;
    pfVar1 = pfVar49 + 0x10;
    uVar47 = (ulong)*(byte *)pfVar1;
    pfVar49 = pfVar49 + 0x10;
    uVar48 = (ulong)*(byte *)pfVar1;
    goto switchD_012e8f6d_caseD_4;
  case 0x10:
    if (param_4 <= iVar45 + 2) {
      return iVar45;
    }
    fVar51 = pfVar49[7];
    iVar45 = iVar45 + 3;
    fVar56 = *(float *)(puVar50 + 0x60);
    fVar58 = *(float *)(puVar50 + 100);
    fVar62 = *(float *)(puVar50 + 0x68);
    fVar67 = *(float *)(puVar50 + 0x6c);
    fVar39 = *(float *)(puVar50 + 0x18);
    fVar40 = *(float *)(puVar46 + 0x18);
    fVar52 = pfVar49[5] * fVar51 * *(float *)(puVar50 + 0x20) -
             *(float *)(puVar50 + 0x24) * pfVar49[4] * fVar51;
    fVar57 = pfVar49[6] * fVar51 * *(float *)(puVar50 + 0x24) -
             *(float *)(puVar50 + 0x28) * pfVar49[5] * fVar51;
    fVar59 = pfVar49[4] * fVar51 * *(float *)(puVar50 + 0x28) -
             *(float *)(puVar50 + 0x20) * pfVar49[6] * fVar51;
    fVar66 = fVar56 * fVar57;
    fVar68 = fVar58 * fVar59;
    fVar69 = fVar62 * fVar52;
    fVar63 = fVar51 * pfVar49[9] * *(float *)(puVar46 + 0x20) -
             *(float *)(puVar46 + 0x24) * fVar51 * pfVar49[8];
    fVar64 = fVar51 * pfVar49[10] * *(float *)(puVar46 + 0x24) -
             *(float *)(puVar46 + 0x28) * fVar51 * pfVar49[9];
    fVar65 = fVar51 * pfVar49[8] * *(float *)(puVar46 + 0x28) -
             *(float *)(puVar46 + 0x20) * fVar51 * pfVar49[10];
    fVar51 = *(float *)(puVar46 + 0x60);
    fVar41 = *(float *)(puVar46 + 100);
    fVar42 = *(float *)(puVar46 + 0x68);
    fVar43 = *(float *)(puVar46 + 0x6c);
    fVar60 = (fVar67 * fVar67 - (float)0x3f000000) * fVar57 + (fVar69 + fVar68 + fVar66) * fVar56 +
             (fVar62 * fVar59 - fVar52 * fVar58) * fVar67;
    fVar61 = (fVar67 * fVar67 - (float)0x3f000000) * fVar59 + (fVar69 + fVar68 + fVar66) * fVar58 +
             (fVar56 * fVar52 - fVar57 * fVar62) * fVar67;
    fVar62 = (fVar67 * fVar67 - (float)0x3f000000) * fVar52 + (fVar69 + fVar68 + fVar66) * fVar62 +
             (fVar58 * fVar57 - fVar59 * fVar56) * fVar67;
    fVar67 = fVar51 * fVar64;
    fVar52 = fVar41 * fVar65;
    fVar57 = fVar42 * fVar63;
    fVar56 = (fVar43 * fVar43 - (float)0x3f000000) * fVar64 + (fVar57 + fVar52 + fVar67) * fVar51 +
             (fVar42 * fVar65 - fVar63 * fVar41) * fVar43;
    fVar58 = (fVar43 * fVar43 - (float)0x3f000000) * fVar65 + (fVar57 + fVar52 + fVar67) * fVar41 +
             (fVar51 * fVar63 - fVar64 * fVar42) * fVar43;
    fVar51 = (fVar43 * fVar43 - (float)0x3f000000) * fVar63 + (fVar57 + fVar52 + fVar67) * fVar42 +
             (fVar41 * fVar64 - fVar65 * fVar51) * fVar43;
    *(ulong *)param_5 =
         CONCAT44(((*(float *)(puVar50 + 0x14) - *(float *)(puVar46 + 0x14)) + fVar61 + fVar61) -
                  (fVar58 + fVar58),
                  ((*(float *)(puVar50 + 0x10) - *(float *)(puVar46 + 0x10)) + fVar60 + fVar60) -
                  (fVar56 + fVar56));
    param_5[2] = ((fVar39 - fVar40) + fVar62 + fVar62) - (fVar51 + fVar51);
    param_5 = param_5 + 3;
    pfVar1 = pfVar49 + 0x10;
    uVar47 = (ulong)*(byte *)pfVar1;
    pfVar49 = pfVar49 + 0x10;
    uVar48 = (ulong)*(byte *)pfVar1;
    goto switchD_012e8f6d_caseD_4;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    if (param_4 <= iVar45) {
      return iVar45;
    }
    fVar51 = *(float *)(puVar50 + 0x20) * pfVar49[4] + *(float *)(puVar46 + 0x20) * pfVar49[8] +
             (*(float *)(puVar50 + 0x10) - *(float *)(puVar46 + 0x10)) * *pfVar49;
    fVar56 = *(float *)(puVar50 + 0x24) * pfVar49[5] + *(float *)(puVar46 + 0x24) * pfVar49[9] +
             (*(float *)(puVar50 + 0x14) - *(float *)(puVar46 + 0x14)) * pfVar49[1];
    fVar58 = *(float *)(puVar50 + 0x28) * pfVar49[6] + *(float *)(puVar46 + 0x28) * pfVar49[10] +
             (*(float *)(puVar50 + 0x18) - *(float *)(puVar46 + 0x18)) * pfVar49[2];
    auVar55._0_4_ = fVar58 + fVar56 + fVar51;
    auVar55._4_4_ = fVar58 + fVar56 + fVar51;
    auVar55._8_4_ = fVar58 + fVar56 + fVar51;
    auVar55._12_4_ = fVar58 + fVar56 + fVar51;
    auVar53 = minps(auVar55,ZEXT816(0));
    fVar51 = auVar53._0_4_;
    break;
  case 0x18:
  case 0x19:
    if (param_4 <= iVar45 + 1) {
      return iVar45;
    }
    iVar45 = iVar45 + 2;
    fVar51 = *(float *)(puVar50 + 0x20) * pfVar49[4] + *(float *)(puVar46 + 0x20) * pfVar49[8] +
             (*(float *)(puVar50 + 0x10) - *(float *)(puVar46 + 0x10)) * *pfVar49;
    fVar56 = *(float *)(puVar50 + 0x24) * pfVar49[5] + *(float *)(puVar46 + 0x24) * pfVar49[9] +
             (*(float *)(puVar50 + 0x14) - *(float *)(puVar46 + 0x14)) * pfVar49[1];
    fVar58 = *(float *)(puVar50 + 0x28) * pfVar49[6] + *(float *)(puVar46 + 0x28) * pfVar49[10] +
             (*(float *)(puVar50 + 0x18) - *(float *)(puVar46 + 0x18)) * pfVar49[2];
    auVar53._0_4_ = fVar58 + fVar56 + fVar51;
    auVar53._4_4_ = fVar58 + fVar56 + fVar51;
    auVar53._8_4_ = fVar58 + fVar56 + fVar51;
    auVar53._12_4_ = fVar58 + fVar56 + fVar51;
    auVar53 = minps(auVar53,ZEXT816(0));
    *param_5 = auVar53._0_4_;
    fVar51 = *(float *)(puVar50 + 0x20) * pfVar49[0x10] + *(float *)(puVar46 + 0x20) * pfVar49[0x14]
             + (*(float *)(puVar50 + 0x10) - *(float *)(puVar46 + 0x10)) * pfVar49[0xc];
    fVar56 = *(float *)(puVar50 + 0x24) * pfVar49[0x11] + *(float *)(puVar46 + 0x24) * pfVar49[0x15]
             + (*(float *)(puVar50 + 0x14) - *(float *)(puVar46 + 0x14)) * pfVar49[0xd];
    fVar58 = *(float *)(puVar50 + 0x28) * pfVar49[0x12] + *(float *)(puVar46 + 0x28) * pfVar49[0x16]
             + (*(float *)(puVar50 + 0x18) - *(float *)(puVar46 + 0x18)) * pfVar49[0xe];
    auVar54._0_4_ = fVar58 + fVar56 + fVar51;
    auVar54._4_4_ = fVar58 + fVar56 + fVar51;
    auVar54._8_4_ = fVar58 + fVar56 + fVar51;
    auVar54._12_4_ = fVar58 + fVar56 + fVar51;
    auVar53 = minps(auVar54,ZEXT816(0));
    param_5[1] = auVar53._0_4_;
    param_5 = param_5 + 2;
    pfVar1 = pfVar49 + 0x1c;
    uVar47 = (ulong)*(byte *)pfVar1;
    pfVar49 = pfVar49 + 0x1c;
    uVar48 = (ulong)*(byte *)pfVar1;
    goto switchD_012e8f6d_caseD_4;
  case 0x1f:
    pfVar1 = (float *)(puVar50 + 0x10);
    pfVar11 = (float *)(puVar50 + 0x14);
    pfVar12 = (float *)(puVar50 + 0x18);
    pfVar13 = (float *)(puVar50 + 0x1c);
    local_118 = *puVar50;
    local_c8 = *(float *)(puVar50 + 0x50);
    fStack_c4 = *(float *)(puVar50 + 0x54);
    fStack_c0 = *(float *)(puVar50 + 0x58);
    puVar14 = (undefined4 *)(puVar50 + 0x5c);
    pfVar2 = (float *)(puVar50 + 0x40);
    pfVar15 = (float *)(puVar50 + 0x44);
    pfVar16 = (float *)(puVar50 + 0x48);
    pfVar17 = (float *)(puVar50 + 0x4c);
    local_48 = *(float *)(puVar46 + 0x50);
    fStack_44 = *(float *)(puVar46 + 0x54);
    fStack_40 = *(float *)(puVar46 + 0x58);
    local_117 = puVar50[1];
    local_110 = *(undefined4 *)(puVar50 + 8);
    local_f8 = *(float *)(puVar50 + 0x20);
    fStack_f4 = *(float *)(puVar50 + 0x24);
    fStack_f0 = *(float *)(puVar50 + 0x28);
    local_e8 = *(undefined8 *)(puVar50 + 0x30);
    uStack_e0 = *(undefined8 *)(puVar50 + 0x38);
    uStack_ec = *(undefined4 *)(puVar50 + 0x2c);
    local_114 = *(undefined4 *)(puVar50 + 4);
    local_b8 = *(undefined8 *)(puVar50 + 0x60);
    uStack_b0 = *(undefined8 *)(puVar50 + 0x68);
    puVar3 = (undefined8 *)(puVar50 + 0x70);
    puVar44 = (undefined8 *)(puVar50 + 0x78);
    puVar50 = &local_118;
    pfVar4 = (float *)(puVar46 + 0x10);
    pfVar18 = (float *)(puVar46 + 0x14);
    pfVar19 = (float *)(puVar46 + 0x18);
    pfVar20 = (float *)(puVar46 + 0x1c);
    uStack_bc = *puVar14;
    local_a8 = *puVar3;
    uStack_a0 = *puVar44;
    local_98 = *puVar46;
    pfVar5 = (float *)(puVar46 + 0x40);
    pfVar21 = (float *)(puVar46 + 0x44);
    pfVar22 = (float *)(puVar46 + 0x48);
    pfVar23 = (float *)(puVar46 + 0x4c);
    local_97 = puVar46[1];
    local_90 = *(undefined4 *)(puVar46 + 8);
    local_78 = *(float *)(puVar46 + 0x20);
    fStack_74 = *(float *)(puVar46 + 0x24);
    fStack_70 = *(float *)(puVar46 + 0x28);
    local_68 = *(undefined8 *)(puVar46 + 0x30);
    uStack_60 = *(undefined8 *)(puVar46 + 0x38);
    uStack_6c = *(undefined4 *)(puVar46 + 0x2c);
    local_94 = *(undefined4 *)(puVar46 + 4);
    uStack_3c = *(undefined4 *)(puVar46 + 0x5c);
    fVar51 = *pfVar49;
    pfVar24 = pfVar49 + 1;
    pfVar25 = pfVar49 + 2;
    pfVar26 = pfVar49 + 3;
    local_38 = *(undefined8 *)(puVar46 + 0x60);
    uStack_30 = *(undefined8 *)(puVar46 + 0x68);
    puVar3 = (undefined8 *)(puVar46 + 0x70);
    puVar44 = (undefined8 *)(puVar46 + 0x78);
    puVar46 = &local_98;
    pfVar6 = pfVar49 + 4;
    pfVar27 = pfVar49 + 5;
    pfVar28 = pfVar49 + 6;
    pfVar29 = pfVar49 + 7;
    local_28 = *puVar3;
    uStack_20 = *puVar44;
    pfVar7 = pfVar49 + 8;
    pfVar30 = pfVar49 + 9;
    pfVar31 = pfVar49 + 10;
    pfVar32 = pfVar49 + 0xb;
    pfVar8 = pfVar49 + 0xc;
    pfVar33 = pfVar49 + 0xd;
    pfVar34 = pfVar49 + 0xe;
    pfVar35 = pfVar49 + 0xf;
    pfVar9 = pfVar49 + 0x18;
    pfVar10 = pfVar49 + 0x10;
    pfVar36 = pfVar49 + 0x11;
    pfVar37 = pfVar49 + 0x12;
    pfVar38 = pfVar49 + 0x13;
    uVar48 = (ulong)*(byte *)pfVar9;
    local_108 = *pfVar1 + local_f8 * fVar51 + fStack_f4 * *pfVar6 + fStack_f0 * *pfVar7;
    fStack_104 = *pfVar11 + local_f8 * *pfVar24 + fStack_f4 * *pfVar27 + fStack_f0 * *pfVar30;
    fStack_100 = *pfVar12 + local_f8 * *pfVar25 + fStack_f4 * *pfVar28 + fStack_f0 * *pfVar31;
    fStack_fc = *pfVar13 + local_f8 * *pfVar26 + fStack_f4 * *pfVar29 + fStack_f0 * *pfVar32;
    local_88 = *pfVar4 + local_78 * *pfVar8 + fStack_74 * *pfVar10 + fStack_70 * pfVar49[0x14];
    fStack_84 = *pfVar18 + local_78 * *pfVar33 + fStack_74 * *pfVar36 + fStack_70 * pfVar49[0x15];
    fStack_80 = *pfVar19 + local_78 * *pfVar34 + fStack_74 * *pfVar37 + fStack_70 * pfVar49[0x16];
    fStack_7c = *pfVar20 + local_78 * *pfVar35 + fStack_74 * *pfVar38 + fStack_70 * pfVar49[0x17];
    pfVar1 = pfVar49 + 0x14;
    pfVar4 = pfVar49 + 0x15;
    pfVar11 = pfVar49 + 0x16;
    pfVar12 = pfVar49 + 0x17;
    pfVar49 = pfVar49 + 0x18;
    local_d8 = *pfVar2 + local_c8 * fVar51 + fStack_c4 * *pfVar6 + fStack_c0 * *pfVar7;
    fStack_d4 = *pfVar15 + local_c8 * *pfVar24 + fStack_c4 * *pfVar27 + fStack_c0 * *pfVar30;
    fStack_d0 = *pfVar16 + local_c8 * *pfVar25 + fStack_c4 * *pfVar28 + fStack_c0 * *pfVar31;
    fStack_cc = *pfVar17 + local_c8 * *pfVar26 + fStack_c4 * *pfVar29 + fStack_c0 * *pfVar32;
    local_58 = *pfVar5 + local_48 * *pfVar8 + fStack_44 * *pfVar10 + fStack_40 * *pfVar1;
    fStack_54 = *pfVar21 + local_48 * *pfVar33 + fStack_44 * *pfVar36 + fStack_40 * *pfVar4;
    fStack_50 = *pfVar22 + local_48 * *pfVar34 + fStack_44 * *pfVar37 + fStack_40 * *pfVar11;
    fStack_4c = *pfVar23 + local_48 * *pfVar35 + fStack_44 * *pfVar38 + fStack_40 * *pfVar12;
    uVar47 = (ulong)*(byte *)pfVar9;
    goto switchD_012e8f6d_caseD_4;
  }
  iVar45 = iVar45 + 1;
  *param_5 = fVar51;
  param_5 = param_5 + 1;
  uVar48 = (ulong)*(byte *)(pfVar49 + 0xc);
  pfVar49 = pfVar49 + 0xc;
LAB_012e923b:
  uVar47 = uVar48;
  goto switchD_012e8f6d_caseD_4;
LAB_012e8f79:
  return iVar45;
}


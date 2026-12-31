// _hkExportImpulsesAndRhs  Windows 0x7ab840

void thunk_FUN_007a9790(int param_1,float *param_2,float *param_3,int param_4)

{
  char *pcVar1;
  float *pfVar2;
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
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  char cVar63;
  byte bVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  bool bVar68;
  undefined1 *puVar69;
  undefined1 *puVar70;
  int iVar71;
  uint uVar72;
  undefined1 *puVar73;
  float *pfVar74;
  int iVar75;
  float *pfVar76;
  float *pfVar77;
  float *pfStack_4d4;
  float *pfStack_4d0;
  int iStack_4cc;
  float *pfStack_4c8;
  float *pfStack_4c4;
  int iStack_4c0;
  int iStack_4b8;
  float *pfStack_4b4;
  float *pfStack_4ac;
  uint uStack_4a8;
  undefined1 *puStack_4a4;
  undefined1 *puStack_4a0;
  float *pfStack_49c;
  float fStack_498;
  float fStack_3c4;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 auStack_110 [16];
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [32];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [16];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 auStack_70 [32];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [60];
  
  fVar65 = *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x10c);
  fVar66 = *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x10c);
  pfStack_4d4 = param_2;
  pfStack_4d0 = (float *)0x0;
  uStack_4a8 = 0;
  fStack_498 = 0.0;
  fStack_3c4 = 0.0;
  fVar67 = (float)*(int *)(param_1 + 0x114) * *(float *)(param_1 + 0x10c);
  puStack_4a0 = (undefined1 *)0x0;
  puStack_4a4 = (undefined1 *)0x0;
  bVar68 = false;
  fVar3 = *(float *)(param_1 + 0x10c);
  pfStack_49c = param_3 + 4;
  pfVar74 = (float *)0x0;
  puVar70 = (undefined1 *)0x0;
  pfVar76 = param_3;
  puVar69 = (undefined1 *)0x0;
switchD_007a9855_caseD_4:
  cVar63 = *(char *)pfVar76;
  switch(cVar63) {
  case '\0':
    goto switchD_007a9855_caseD_0;
  case '\x01':
    uStack_4a8 = (uint)*(byte *)((int)pfVar76 + 1);
    pfStack_4d0 = (float *)pfVar76[2];
    puVar69 = (undefined1 *)((uint)*(ushort *)(pfVar76 + 1) * 0x80 + param_4);
    puVar70 = (undefined1 *)((uint)*(ushort *)((int)pfVar76 + 6) * 0x80 + param_4);
    fStack_3c4 = pfVar76[3];
    pfVar77 = pfVar76 + 4;
    if (pfStack_4d0 == (float *)0x0) {
      cVar63 = *(char *)pfVar77;
      while (('\x04' < cVar63 && (cVar63 < '\x1c'))) {
        param_2 = param_2 + (byte)(&DAT_0086ba20)[cVar63];
        pcVar1 = (char *)((int)pfVar77 + (uint)(byte)(&DAT_0086ba00)[cVar63]);
        pfVar77 = (float *)((int)pfVar77 + (uint)(byte)(&DAT_0086ba00)[cVar63]);
        pfStack_4d4 = param_2;
        cVar63 = *pcVar1;
      }
    }
    puStack_4a4 = puVar70;
    puStack_4a0 = puVar69;
    goto LAB_007a9843;
  case '\x02':
    goto switchD_007a9855_caseD_2;
  case '\x03':
    pfVar74 = (float *)((int)pfVar74 + (uint)*(byte *)(pfVar76 + 1) * (int)(short)uStack_4a8);
    pfVar76 = pfVar76 + 4;
    param_2 = pfStack_4d4;
    pfStack_4d0 = pfVar74;
  default:
    goto switchD_007a9855_caseD_4;
  case '\x05':
    pfVar77 = pfVar76 + 0xc;
    break;
  case '\x06':
    pfVar77 = pfVar76 + 0xc;
    if (pfVar76[0xb] * 0.99 < ABS(*param_2)) {
      bVar68 = true;
    }
    if (*(char *)pfVar77 != '\x06') {
      if (bVar68) {
        fStack_498 = (float)((int)fStack_498 + 1);
        *(undefined2 *)pfStack_49c = 0;
        *(undefined2 *)((int)pfStack_49c + 2) = 0;
        pfStack_49c[1] = fStack_3c4;
        pfStack_49c[2] = 0.0;
        bVar68 = false;
        param_2 = pfStack_4d4;
        pfStack_49c = pfStack_49c + 4;
      }
    }
    break;
  case '\a':
  case '\b':
    pfVar77 = pfVar76 + 0x10;
    break;
  case '\t':
    pfStack_4d4 = (float *)param_2[1];
    pfVar77 = pfVar76 + 0x10;
    goto LAB_007a9e32;
  case '\n':
    pfStack_4d4 = (float *)param_2[1];
    pfVar77 = pfVar76 + 0x14;
    pfVar76[3] = param_2[2] + pfVar76[3];
    cVar63 = *(char *)pfVar76;
LAB_007a9e32:
    bVar64 = (&DAT_0086ba20)[cVar63];
    fVar41 = pfVar76[4];
    fVar42 = *(float *)(puVar69 + 0x50);
    fVar43 = pfVar76[5];
    fVar44 = *(float *)(puVar69 + 0x54);
    fVar45 = pfVar76[6];
    fVar46 = *(float *)(puVar69 + 0x58);
    fVar47 = *(float *)(puVar69 + 0x40);
    fVar48 = *(float *)(puVar70 + 0x40);
    fVar49 = *(float *)(puVar69 + 0x44);
    fVar50 = *(float *)(puVar70 + 0x44);
    fVar51 = *(float *)(puVar69 + 0x48);
    fVar52 = *(float *)(puVar70 + 0x48);
    fVar53 = pfVar76[8];
    fVar54 = *(float *)(puVar70 + 0x50);
    fVar55 = pfVar76[9];
    fVar56 = *(float *)(puVar70 + 0x54);
    fVar57 = pfVar76[10];
    fVar58 = *(float *)(puVar70 + 0x58);
    fVar59 = *pfVar76;
    fVar60 = pfVar76[1];
    fVar61 = pfVar76[2];
    fVar62 = pfVar76[3];
    *pfVar74 = *param_2;
    fVar41 = fVar62 * fVar65 -
             (fVar59 * (fVar47 - fVar48) + fVar53 * fVar54 + fVar41 * fVar42 +
              fVar60 * (fVar49 - fVar50) + fVar55 * fVar56 + fVar43 * fVar44 +
             fVar61 * (fVar51 - fVar52) + fVar57 * fVar58 + fVar45 * fVar46) * fVar67;
LAB_007a9fab:
    pfStack_4c4 = param_2 + bVar64;
    fVar41 = fVar41 * (float)pfStack_4d4;
    pfStack_4d4 = pfStack_4c4;
    pfVar74[1] = fVar41;
    pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
    param_2 = pfStack_4c4;
    pfVar76 = pfVar77;
    pfStack_4d0 = pfVar74;
    goto switchD_007a9855_caseD_4;
  case '\v':
    fVar41 = pfVar76[8];
    fVar42 = *(float *)(puVar69 + 0x50);
    fVar43 = pfVar76[9];
    fVar44 = *(float *)(puVar69 + 0x54);
    fVar45 = pfVar76[10];
    fVar46 = *(float *)(puVar69 + 0x58);
    fVar47 = *(float *)(puVar70 + 0x50);
    fVar48 = pfVar76[0xc];
    fVar49 = pfVar76[0xd];
    fVar50 = *(float *)(puVar70 + 0x54);
    fVar51 = pfVar76[0xe];
    fVar52 = *(float *)(puVar70 + 0x58);
    fVar53 = *(float *)(puVar69 + 0x40);
    fVar54 = *pfVar76;
    fVar55 = *(float *)(puVar69 + 0x44);
    fVar56 = pfVar76[1];
    fVar57 = *(float *)(puVar69 + 0x48);
    fVar58 = pfVar76[2];
    fVar59 = pfVar76[4];
    fVar60 = *(float *)(puVar70 + 0x40);
    fVar61 = *(float *)(puVar70 + 0x44);
    fVar62 = pfVar76[5];
    fVar34 = *(float *)(puVar70 + 0x48);
    fVar35 = pfVar76[6];
    fVar36 = pfVar76[3];
    *pfVar74 = *param_2;
    pfVar74[1] = fVar36 * fVar65 -
                 (fVar41 * fVar42 + fVar47 * fVar48 + (fVar53 * fVar54 - fVar59 * fVar60) +
                  (fVar55 * fVar56 - fVar61 * fVar62) + fVar49 * fVar50 + fVar43 * fVar44 +
                 (fVar57 * fVar58 - fVar34 * fVar35) + fVar51 * fVar52 + fVar45 * fVar46) * fVar67;
    pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
    param_2 = param_2 + 1;
    pfVar76 = pfVar76 + 0x10;
    pfStack_4d4 = param_2;
    pfStack_4d0 = pfVar74;
    goto switchD_007a9855_caseD_4;
  case '\f':
    pfVar77 = pfVar76 + 8;
    goto LAB_007a9fd3;
  case '\r':
    pfVar77 = pfVar76 + 0xc;
LAB_007a9fd3:
    fVar41 = *pfVar76;
    fVar42 = *(float *)(puVar69 + 0x50);
    fVar43 = *(float *)(puVar69 + 0x54);
    fVar44 = pfVar76[1];
    fVar45 = *(float *)(puVar69 + 0x58);
    fVar46 = pfVar76[2];
    fVar47 = *(float *)(puVar70 + 0x50);
    fVar48 = pfVar76[4];
    fVar49 = pfVar76[5];
    fVar50 = *(float *)(puVar70 + 0x54);
    fVar51 = pfVar76[6];
    fVar52 = *(float *)(puVar70 + 0x58);
    fVar53 = pfVar76[7];
    *pfVar74 = *param_2;
    pfVar74[1] = fVar53 * fVar3 -
                 (fVar47 * fVar48 + fVar41 * fVar42 + fVar49 * fVar50 + fVar43 * fVar44 +
                 fVar51 * fVar52 + fVar45 * fVar46) * fVar67;
    pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
    param_2 = param_2 + 1;
    pfVar76 = pfVar77;
    pfStack_4d4 = param_2;
    pfStack_4d0 = pfVar74;
    goto switchD_007a9855_caseD_4;
  case '\x0e':
    pfStack_4d4 = (float *)param_2[1];
    pfVar77 = pfVar76 + 0xc;
    goto LAB_007aa0d8;
  case '\x0f':
    pfStack_4d4 = (float *)param_2[1];
    pfVar77 = pfVar76 + 0x10;
    pfVar76[7] = param_2[2] + pfVar76[7];
    cVar63 = *(char *)pfVar76;
LAB_007aa0d8:
    bVar64 = (&DAT_0086ba20)[cVar63];
    fVar41 = *(float *)(puVar69 + 0x50);
    fVar42 = *pfVar76;
    fVar43 = *(float *)(puVar69 + 0x54);
    fVar44 = pfVar76[1];
    fVar45 = *(float *)(puVar69 + 0x58);
    fVar46 = pfVar76[2];
    fVar47 = pfVar76[4];
    fVar48 = *(float *)(puVar70 + 0x50);
    fVar49 = pfVar76[5];
    fVar50 = *(float *)(puVar70 + 0x54);
    fVar51 = pfVar76[6];
    fVar52 = *(float *)(puVar70 + 0x58);
    fVar53 = pfVar76[7];
    *pfVar74 = *param_2;
    fVar41 = fVar53 * fVar3 -
             (fVar47 * fVar48 + fVar41 * fVar42 + fVar49 * fVar50 + fVar43 * fVar44 +
             fVar51 * fVar52 + fVar45 * fVar46) * fVar67;
    goto LAB_007a9fab;
  case '\x10':
  case '\x11':
    pfVar77 = pfVar76 + 0xc;
    break;
  case '\x12':
  case '\x13':
    pfVar77 = pfVar76 + 0xc;
    if (pfVar76[0xb] * 0.99 < *param_2) {
      fStack_498 = (float)((int)fStack_498 + 1);
      *(undefined2 *)pfStack_49c = 0;
      *(undefined2 *)((int)pfStack_49c + 2) = 1;
      pfStack_49c[1] = fStack_3c4;
      pfStack_49c[2] = (float)pfVar74;
      param_2 = pfStack_4d4;
      pfStack_49c = pfStack_49c + 4;
    }
    break;
  case '\x14':
  case '\x15':
    fVar41 = *(float *)(puVar69 + 0x50);
    fVar42 = pfVar76[4];
    fVar43 = pfVar76[5];
    fVar44 = *(float *)(puVar69 + 0x54);
    fVar45 = pfVar76[6];
    fVar46 = *(float *)(puVar69 + 0x58);
    fVar47 = *(float *)(puVar69 + 0x40);
    fVar48 = *(float *)(puVar70 + 0x40);
    fVar49 = *(float *)(puVar69 + 0x44);
    fVar50 = *(float *)(puVar70 + 0x44);
    fVar51 = *(float *)(puVar69 + 0x48);
    fVar52 = *(float *)(puVar70 + 0x48);
    fVar53 = pfVar76[8];
    fVar54 = *(float *)(puVar70 + 0x50);
    fVar55 = pfVar76[9];
    fVar56 = *(float *)(puVar70 + 0x54);
    fVar57 = pfVar76[10];
    fVar58 = *(float *)(puVar70 + 0x58);
    fVar59 = *pfVar76;
    fVar60 = pfVar76[1];
    fVar61 = pfVar76[2];
    fVar62 = pfVar76[3];
    fVar34 = pfVar76[0x10];
    fVar35 = *(float *)(puVar69 + 0x50);
    fVar36 = pfVar76[0x11];
    fVar37 = *(float *)(puVar69 + 0x54);
    fVar38 = pfVar76[0x12];
    fVar39 = *(float *)(puVar69 + 0x58);
    fVar40 = *(float *)(puVar69 + 0x40);
    fVar4 = *(float *)(puVar70 + 0x40);
    fVar5 = *(float *)(puVar69 + 0x44);
    fVar6 = *(float *)(puVar70 + 0x44);
    fVar7 = *(float *)(puVar69 + 0x48);
    fVar8 = *(float *)(puVar70 + 0x48);
    fVar9 = *(float *)(puVar70 + 0x50);
    fVar10 = pfVar76[0x14];
    fVar11 = pfVar76[0x15];
    fVar12 = *(float *)(puVar70 + 0x54);
    fVar13 = pfVar76[0x16];
    fVar14 = *(float *)(puVar70 + 0x58);
    fVar15 = pfVar76[0xc];
    fVar16 = pfVar76[0xd];
    fVar17 = pfVar76[0xe];
    fVar18 = pfVar76[0xf];
    *pfVar74 = *param_2;
    pfVar74[1] = fVar65 * fVar62 -
                 (fVar43 * fVar44 + fVar55 * fVar56 + fVar60 * (fVar49 - fVar50) +
                  fVar59 * (fVar47 - fVar48) + fVar53 * fVar54 + fVar41 * fVar42 +
                 fVar61 * (fVar51 - fVar52) + fVar57 * fVar58 + fVar45 * fVar46) * fVar67;
    pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
    *pfVar74 = param_2[1];
    pfVar74[1] = fVar65 * fVar18 -
                 ((fVar40 - fVar4) * fVar15 + fVar9 * fVar10 + fVar34 * fVar35 +
                  fVar16 * (fVar5 - fVar6) + fVar11 * fVar12 + fVar36 * fVar37 +
                 fVar17 * (fVar7 - fVar8) + fVar13 * fVar14 + fVar38 * fVar39) * fVar67;
    pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
    param_2 = param_2 + 2;
    pfVar76 = pfVar76 + 0x1c;
    pfStack_4d4 = param_2;
    pfStack_4d0 = pfVar74;
    goto switchD_007a9855_caseD_4;
  case '\x16':
    fVar41 = param_2[2];
    fVar42 = pfVar76[4];
    fVar43 = *(float *)(puVar69 + 0x50);
    fVar44 = pfVar76[5];
    fVar45 = *(float *)(puVar69 + 0x54);
    fVar46 = pfVar76[6];
    fVar47 = *(float *)(puVar69 + 0x58);
    fVar48 = *(float *)(puVar69 + 0x40);
    fVar49 = *(float *)(puVar70 + 0x40);
    fVar50 = *(float *)(puVar69 + 0x44);
    fVar51 = *(float *)(puVar70 + 0x44);
    fVar52 = *(float *)(puVar69 + 0x48);
    fVar53 = *(float *)(puVar70 + 0x48);
    fVar54 = *(float *)(puVar70 + 0x50);
    fVar55 = pfVar76[8];
    fVar56 = pfVar76[9];
    fVar57 = *(float *)(puVar70 + 0x54);
    fVar58 = pfVar76[10];
    fVar59 = *(float *)(puVar70 + 0x58);
    fVar60 = *pfVar76;
    fVar61 = pfVar76[1];
    fVar62 = pfVar76[2];
    fVar34 = pfVar76[3];
    fVar35 = pfVar76[0x10];
    fVar36 = *(float *)(puVar69 + 0x50);
    fVar37 = pfVar76[0x11];
    fVar38 = *(float *)(puVar69 + 0x54);
    fVar39 = pfVar76[0x12];
    fVar40 = *(float *)(puVar69 + 0x58);
    fVar4 = *(float *)(puVar69 + 0x40);
    fVar5 = *(float *)(puVar70 + 0x40);
    fVar6 = *(float *)(puVar69 + 0x44);
    fVar7 = *(float *)(puVar70 + 0x44);
    fVar8 = *(float *)(puVar69 + 0x48);
    fVar9 = *(float *)(puVar70 + 0x48);
    fVar10 = *(float *)(puVar70 + 0x50);
    fVar11 = pfVar76[0x14];
    pfStack_4d4 = param_2 + 3;
    fVar12 = pfVar76[0x15];
    fVar13 = *(float *)(puVar70 + 0x54);
    fVar14 = pfVar76[0x16];
    fVar15 = *(float *)(puVar70 + 0x58);
    fVar16 = pfVar76[0xc];
    fVar17 = pfVar76[0xd];
    fVar18 = pfVar76[0xe];
    fVar19 = pfVar76[0xf];
    pfVar77 = (float *)pfVar76[0x1a];
    fVar20 = param_2[1];
    *pfVar77 = *param_2;
    pfVar77[1] = fVar41 * (fVar34 * fVar66 -
                          (fVar61 * (fVar50 - fVar51) + fVar56 * fVar57 + fVar44 * fVar45 +
                           fVar60 * (fVar48 - fVar49) + fVar54 * fVar55 + fVar42 * fVar43 +
                          fVar62 * (fVar52 - fVar53) + fVar58 * fVar59 + fVar46 * fVar47) * fVar67);
    pfVar77[2] = fVar20;
    pfVar77[3] = fVar41 * (fVar19 * fVar66 -
                          (fVar17 * (fVar6 - fVar7) + fVar12 * fVar13 + fVar37 * fVar38 +
                           (fVar4 - fVar5) * fVar16 + fVar10 * fVar11 + fVar35 * fVar36 +
                          fVar18 * (fVar8 - fVar9) + fVar14 * fVar15 + fVar39 * fVar40) * fVar67);
    param_2 = pfStack_4d4;
    pfVar76 = pfVar76 + 0x1c;
    goto switchD_007a9855_caseD_4;
  case '\x17':
    pfVar77 = (float *)pfVar76[0x23];
    fVar41 = param_2[3];
    fVar42 = pfVar76[4];
    fVar43 = *(float *)(puVar69 + 0x50);
    fVar44 = pfVar76[5];
    fVar45 = *(float *)(puVar69 + 0x54);
    fVar46 = pfVar76[6];
    fVar47 = *(float *)(puVar69 + 0x58);
    fVar48 = *(float *)(puVar69 + 0x40);
    fVar49 = *(float *)(puVar70 + 0x40);
    fVar50 = *(float *)(puVar69 + 0x44);
    fVar51 = *(float *)(puVar70 + 0x44);
    fVar52 = *(float *)(puVar69 + 0x48);
    fVar53 = *(float *)(puVar70 + 0x48);
    fVar54 = pfVar76[8];
    fVar55 = *(float *)(puVar70 + 0x50);
    fVar56 = pfVar76[9];
    fVar57 = *(float *)(puVar70 + 0x54);
    fVar58 = pfVar76[10];
    fVar59 = *(float *)(puVar70 + 0x58);
    fVar60 = *pfVar76;
    fVar61 = pfVar76[1];
    fVar62 = pfVar76[2];
    fVar34 = pfVar76[0x10];
    fVar35 = *(float *)(puVar69 + 0x50);
    fVar36 = pfVar76[0x11];
    fVar37 = *(float *)(puVar69 + 0x54);
    fVar38 = pfVar76[0x12];
    fVar39 = *(float *)(puVar69 + 0x58);
    fVar40 = *(float *)(puVar69 + 0x40);
    fVar4 = *(float *)(puVar70 + 0x40);
    fVar5 = *(float *)(puVar69 + 0x44);
    fVar6 = *(float *)(puVar70 + 0x44);
    fVar7 = *(float *)(puVar69 + 0x48);
    fVar8 = *(float *)(puVar70 + 0x48);
    fVar9 = pfVar76[0x14];
    fVar10 = *(float *)(puVar70 + 0x50);
    fVar11 = pfVar76[0x15];
    fVar12 = *(float *)(puVar70 + 0x54);
    fVar13 = pfVar76[0x16];
    fVar14 = *(float *)(puVar70 + 0x58);
    fVar15 = pfVar76[0xc];
    fVar16 = pfVar76[0xd];
    fVar17 = pfVar76[0xe];
    fVar18 = pfVar76[0xf];
    fVar19 = *(float *)(puVar69 + 0x50);
    fVar20 = pfVar76[0x18];
    fVar21 = pfVar76[0x19];
    fVar22 = *(float *)(puVar69 + 0x54);
    fVar23 = pfVar76[0x1a];
    fVar24 = *(float *)(puVar69 + 0x58);
    fVar25 = *(float *)(puVar70 + 0x50);
    fVar26 = pfVar76[0x1c];
    fVar27 = *(float *)(puVar70 + 0x54);
    fVar28 = pfVar76[0x1d];
    fVar29 = *(float *)(puVar70 + 0x58);
    fVar30 = pfVar76[0x1e];
    fVar31 = pfVar76[0x1f];
    fVar32 = pfVar76[3];
    pfStack_4d4 = param_2 + 4;
    fVar33 = param_2[1];
    *pfVar77 = *param_2;
    pfVar77[1] = fVar41 * (fVar32 * fVar66 -
                          (fVar61 * (fVar50 - fVar51) + fVar56 * fVar57 + fVar44 * fVar45 +
                           fVar60 * (fVar48 - fVar49) + fVar54 * fVar55 + fVar42 * fVar43 +
                          fVar62 * (fVar52 - fVar53) + fVar58 * fVar59 + fVar46 * fVar47) * fVar67);
    pfVar77[2] = fVar33;
    pfVar77[3] = (fVar18 * fVar66 -
                 (fVar15 * (fVar40 - fVar4) + fVar9 * fVar10 + fVar34 * fVar35 +
                  fVar16 * (fVar5 - fVar6) + fVar11 * fVar12 + fVar36 * fVar37 +
                 fVar17 * (fVar7 - fVar8) + fVar13 * fVar14 + fVar38 * fVar39) * fVar67) * fVar41;
    pfVar77[4] = param_2[2];
    pfVar77[5] = fVar41 * (fVar31 * fVar66 -
                          (fVar25 * fVar26 + fVar19 * fVar20 + fVar27 * fVar28 + fVar21 * fVar22 +
                          fVar29 * fVar30 + fVar23 * fVar24) * fVar67);
    param_2 = pfStack_4d4;
    pfVar76 = pfVar76 + 0x24;
    goto switchD_007a9855_caseD_4;
  case '\x18':
    bVar64 = (&DAT_0086ba20)[cVar63];
    fVar41 = *pfVar76;
    fVar42 = *(float *)(puVar69 + 0x50);
    fVar43 = *(float *)(puVar69 + 0x54);
    fVar44 = pfVar76[1];
    fVar45 = *(float *)(puVar69 + 0x58);
    fVar46 = pfVar76[2];
    fVar47 = *(float *)(puVar70 + 0x50);
    fVar48 = pfVar76[4];
    fVar49 = pfVar76[5];
    fVar50 = *(float *)(puVar70 + 0x54);
    fVar51 = pfVar76[6];
    fVar52 = *(float *)(puVar70 + 0x58);
    fVar53 = pfVar76[7];
    fVar54 = param_2[2];
    fVar55 = *(float *)(puVar69 + 0x50);
    fVar56 = pfVar76[8];
    fVar57 = *(float *)(puVar69 + 0x54);
    fVar58 = pfVar76[9];
    fVar59 = *(float *)(puVar69 + 0x58);
    fVar60 = pfVar76[10];
    fVar61 = pfVar76[0xc];
    fVar62 = *(float *)(puVar70 + 0x50);
    fVar34 = pfVar76[0xd];
    fVar35 = *(float *)(puVar70 + 0x54);
    fVar36 = pfVar76[0xe];
    fVar37 = *(float *)(puVar70 + 0x58);
    fVar38 = pfVar76[0xf];
    pfVar77 = (float *)pfVar76[0x11];
    fVar39 = param_2[3];
    fVar40 = param_2[1];
    *pfVar77 = *param_2;
    pfVar77[1] = (fVar53 * fVar3 -
                 (fVar47 * fVar48 + fVar41 * fVar42 + fVar49 * fVar50 + fVar43 * fVar44 +
                 fVar51 * fVar52 + fVar45 * fVar46) * fVar67) * fVar54;
    pfVar77[2] = fVar40;
    pfVar77[3] = (fVar38 * fVar3 -
                 (fVar61 * fVar62 + fVar55 * fVar56 + fVar34 * fVar35 + fVar57 * fVar58 +
                 fVar36 * fVar37 + fVar59 * fVar60) * fVar67) * fVar39;
    param_2 = param_2 + bVar64;
    pfVar76 = pfVar76 + 0x14;
    pfStack_4d4 = param_2;
    goto switchD_007a9855_caseD_4;
  case '\x19':
    pfVar76 = pfVar76 + 8;
    goto switchD_007a9855_caseD_4;
  case '\x1a':
    pfVar77 = pfVar76 + 8;
    if (pfVar76[4] == 0.0) {
      FUN_006d7de0(puVar69);
      puVar73 = auStack_110;
      puVar69 = puVar73;
      puStack_4a0 = puVar73;
    }
    else {
      FUN_006d7de0(puVar70);
      puVar73 = auStack_90;
      puVar70 = puVar73;
      puStack_4a4 = puVar73;
    }
    *(float *)(puVar73 + 0x10) = *pfVar76 + *(float *)(puVar73 + 0x10);
    *(float *)(puVar73 + 0x14) = *(float *)(puVar73 + 0x14) + pfVar76[1];
    *(float *)(puVar73 + 0x18) = *(float *)(puVar73 + 0x18) + pfVar76[2];
    *(float *)(puVar73 + 0x1c) = *(float *)(puVar73 + 0x1c) + pfVar76[3];
    *(float *)(puVar73 + 0x40) = *pfVar76 + *(float *)(puVar73 + 0x40);
    *(float *)(puVar73 + 0x44) = *(float *)(puVar73 + 0x44) + pfVar76[1];
    *(float *)(puVar73 + 0x48) = *(float *)(puVar73 + 0x48) + pfVar76[2];
    *(float *)(puVar73 + 0x4c) = *(float *)(puVar73 + 0x4c) + pfVar76[3];
    goto LAB_007a9837;
  case '\x1b':
    pfVar77 = pfVar76 + 0x18;
    FUN_006d7de0(puVar69);
    puVar69 = auStack_110;
    FUN_006d7de0(puVar70);
    puVar70 = auStack_90;
    FUN_006462f0(pfVar76,auStack_f0);
    FUN_006462f0(pfVar76,auStack_c0);
    FUN_006462f0(pfVar76 + 0xc,auStack_70);
    FUN_006462f0(pfVar76 + 0xc,auStack_40);
    fStack_100 = fStack_150 + fStack_100;
    fStack_fc = fStack_14c + fStack_fc;
    fStack_f8 = fStack_148 + fStack_f8;
    fStack_f4 = fStack_144 + fStack_f4;
    fStack_d0 = fStack_130 + fStack_d0;
    fStack_cc = fStack_cc + fStack_12c;
    fStack_c8 = fStack_c8 + fStack_128;
    fStack_c4 = fStack_c4 + fStack_124;
    fStack_80 = fStack_120 + fStack_80;
    fStack_7c = fStack_11c + fStack_7c;
    fStack_78 = fStack_118 + fStack_78;
    fStack_74 = fStack_114 + fStack_74;
    fStack_50 = fStack_50 + fStack_140;
    fStack_4c = fStack_4c + fStack_13c;
    fStack_48 = fStack_48 + fStack_138;
    fStack_44 = fStack_44 + fStack_134;
    puStack_4a4 = puVar70;
    puStack_4a0 = puVar69;
LAB_007a9837:
    param_2 = pfStack_4d4;
LAB_007a9843:
    pfVar74 = pfStack_4d0;
    pfVar76 = pfVar77;
    goto switchD_007a9855_caseD_4;
  case '\x1d':
    pfStack_4c8 = pfVar76 + 4;
    uVar72 = (uint)*(ushort *)((int)pfVar76 + 2);
    if (pfVar74 != (float *)0x0) {
      pfStack_4b4 = (float *)0x0;
      if (*(short *)((int)pfVar76 + 2) == 0) goto switchD_007a9855_caseD_2;
      pfStack_4c4 = pfVar76 + 10;
      do {
        iVar71 = (int)pfVar76[uVar72 * 0x10 + (int)pfStack_4b4 + 5] + param_4;
        fVar41 = pfStack_4c4[-2];
        fVar42 = *(float *)(iVar71 + 0x50);
        iVar75 = (int)pfVar76[uVar72 * 0x10 + (int)pfStack_4b4 + 6] + param_4;
        fVar43 = *(float *)(iVar71 + 0x54);
        fVar44 = pfStack_4c4[-1];
        fVar45 = *(float *)(iVar71 + 0x58);
        fVar46 = *pfStack_4c4;
        fVar47 = *(float *)(iVar71 + 0x40);
        fVar48 = *(float *)(iVar75 + 0x40);
        fVar49 = *(float *)(iVar71 + 0x44);
        fVar50 = *(float *)(iVar75 + 0x44);
        fVar51 = *(float *)(iVar71 + 0x48);
        fVar52 = *(float *)(iVar75 + 0x48);
        fVar53 = pfStack_4c4[2];
        fVar54 = *(float *)(iVar75 + 0x50);
        fVar55 = *(float *)(iVar75 + 0x54);
        fVar56 = pfStack_4c4[3];
        fVar57 = *(float *)(iVar75 + 0x58);
        fVar58 = pfStack_4c4[4];
        fVar59 = *pfStack_4c8;
        fVar60 = pfStack_4c4[-5];
        fVar61 = pfStack_4c4[-4];
        fVar62 = pfStack_4c4[-3];
        *pfVar74 = *pfStack_4d4;
        pfStack_4c8 = pfStack_4c8 + 0xc;
        pfStack_4d4 = pfStack_4d4 + 1;
        pfStack_4c4 = pfStack_4c4 + 0xc;
        pfStack_4b4 = (float *)((int)pfStack_4b4 + 1);
        pfVar74[1] = fVar62 * fVar3 -
                     ((fVar47 - fVar48) * fVar59 + fVar53 * fVar54 + fVar41 * fVar42 +
                      fVar60 * (fVar49 - fVar50) + fVar55 * fVar56 + fVar43 * fVar44 +
                     fVar61 * (fVar51 - fVar52) + fVar57 * fVar58 + fVar45 * fVar46) * fVar67;
        pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
      } while ((int)pfStack_4b4 < (int)(uint)*(ushort *)((int)pfVar76 + 2));
      param_2 = pfStack_4d4;
      pfVar76 = (float *)((int)pfVar76 + (int)pfVar76[1]);
      pfStack_4d0 = pfVar74;
      goto switchD_007a9855_caseD_4;
    }
LAB_007ab316:
    param_2 = param_2 + uVar72;
    pfStack_4d4 = param_2;
    goto switchD_007a9855_caseD_2;
  case '\x1e':
    uVar72 = (uint)*(ushort *)((int)pfVar76 + 2);
    if (pfVar74 == (float *)0x0) {
      uVar72 = uVar72 * 3;
      goto LAB_007ab316;
    }
    iStack_4b8 = 0;
    if (*(short *)((int)pfVar76 + 2) != 0) {
      pfStack_4b4 = pfVar76 + 4;
      do {
        iVar71 = (int)pfVar76[uVar72 * 0x4c + iStack_4b8 + 8] + param_4;
        pfStack_4ac = (float *)0x3;
        iVar75 = (int)pfVar76[uVar72 * 0x4c + iStack_4b8 + 9] + param_4;
        pfVar77 = pfStack_4b4 + 6;
        do {
          fVar41 = pfVar77[-2];
          fVar42 = *(float *)(iVar71 + 0x50);
          fVar43 = pfVar77[-1];
          fVar44 = *(float *)(iVar71 + 0x54);
          fVar45 = *pfVar77;
          fVar46 = *(float *)(iVar71 + 0x58);
          fVar47 = *(float *)(iVar71 + 0x40);
          fVar48 = *(float *)(iVar75 + 0x40);
          fVar49 = *(float *)(iVar71 + 0x44);
          fVar50 = *(float *)(iVar75 + 0x44);
          fVar51 = *(float *)(iVar71 + 0x48);
          fVar52 = *(float *)(iVar75 + 0x48);
          fVar53 = pfVar77[2];
          fVar54 = *(float *)(iVar75 + 0x50);
          fVar55 = pfVar77[3];
          fVar56 = *(float *)(iVar75 + 0x54);
          fVar57 = pfVar77[4];
          fVar58 = *(float *)(iVar75 + 0x58);
          pfVar2 = pfStack_4b4 + 0xc;
          fVar59 = *pfStack_4b4;
          param_2 = pfStack_4d4 + 1;
          fVar60 = pfVar77[-5];
          fVar61 = pfVar77[-4];
          fVar62 = pfVar77[-3];
          *pfVar74 = *pfStack_4d4;
          pfVar74[1] = fVar62 * fVar3 -
                       ((fVar47 - fVar48) * fVar59 + fVar53 * fVar54 + fVar41 * fVar42 +
                        fVar60 * (fVar49 - fVar50) + fVar55 * fVar56 + fVar43 * fVar44 +
                       fVar61 * (fVar51 - fVar52) + fVar57 * fVar58 + fVar45 * fVar46) * fVar67;
          pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
          pfVar77 = pfVar77 + 0xc;
          pfStack_4ac = (float *)((int)pfStack_4ac + -1);
          pfStack_4d4 = param_2;
          pfStack_4b4 = pfVar2;
        } while (pfStack_4ac != (float *)0x0);
        iStack_4b8 = iStack_4b8 + 1;
      } while (iStack_4b8 < (int)(uint)*(ushort *)((int)pfVar76 + 2));
      pfVar76 = (float *)((int)pfVar76 + (int)pfVar76[1]);
      pfStack_4d0 = pfVar74;
      goto switchD_007a9855_caseD_4;
    }
switchD_007a9855_caseD_2:
    pfVar76 = (float *)((int)pfVar76 + (int)pfVar76[1]);
    goto switchD_007a9855_caseD_4;
  case '\x1f':
    if (*(short *)(pfVar76 + 1) != 0) {
      iStack_4cc = 0;
      iVar71 = 0;
      do {
        iVar75 = (uint)*(ushort *)(pfVar76 + 1) * 0x4f4 + iStack_4cc;
        iStack_4cc = iStack_4cc + 0x40;
        *(undefined1 *)(iVar71 + (int)pfVar76[2]) = *(undefined1 *)(iVar75 + 0x44 + (int)pfVar76);
        iVar71 = iVar71 + 1;
      } while (iVar71 < (int)(uint)*(ushort *)(pfVar76 + 1));
      pfVar74 = pfStack_4d0;
      param_2 = pfStack_4d4;
    }
    uVar72 = (uint)*(ushort *)(pfVar76 + 1);
    if (pfVar74 == (float *)0x0) {
      param_2 = param_2 + uVar72 * 6;
      pfStack_4d4 = param_2;
LAB_007ab792:
      pfVar76 = (float *)((int)pfVar76 + (int)pfVar76[4]);
    }
    else {
      iStack_4cc = 0;
      if (*(short *)(pfVar76 + 1) == 0) goto LAB_007ab792;
      pfVar74 = pfVar76 + 0xe;
      pfStack_4c4 = pfVar76 + (uint)*(ushort *)(pfVar76 + 1) * 0x24 + 0xe;
      do {
        iVar75 = (int)pfVar76[uVar72 * 0x13c + iStack_4cc + 0x10] + param_4;
        iVar71 = (int)pfVar76[uVar72 * 0x13c + iStack_4cc + 0x11] + param_4;
        pfStack_4b4 = (float *)0x0;
        iStack_4c0 = 0;
        pfStack_4ac = pfStack_4d4;
        pfStack_4c8 = pfStack_4d0 + 7;
        do {
          fVar41 = pfVar74[-2];
          fVar42 = *(float *)(iVar75 + 0x50);
          fVar43 = *(float *)(iVar75 + 0x54);
          fVar44 = pfVar74[-1];
          fVar45 = *(float *)(iVar75 + 0x58);
          fVar46 = *pfVar74;
          fVar47 = *(float *)(iVar75 + 0x40);
          fVar48 = *(float *)(iVar71 + 0x40);
          fVar49 = *(float *)(iVar75 + 0x44);
          fVar50 = *(float *)(iVar71 + 0x44);
          fVar51 = *(float *)(iVar75 + 0x48);
          fVar52 = *(float *)(iVar71 + 0x48);
          fVar53 = pfVar74[2];
          fVar54 = *(float *)(iVar71 + 0x50);
          fVar55 = *(float *)(iVar71 + 0x54);
          fVar56 = pfVar74[3];
          fVar57 = *(float *)(iVar71 + 0x58);
          fVar58 = pfVar74[4];
          fVar59 = pfVar74[-6];
          fVar60 = pfVar74[-5];
          fVar61 = pfVar74[-4];
          fVar62 = pfVar74[-3];
          *pfStack_4d0 = *pfStack_4ac;
          pfStack_4d0[1] =
               fVar62 * fVar3 -
               (fVar60 * (fVar49 - fVar50) + fVar55 * fVar56 + fVar43 * fVar44 +
                fVar59 * (fVar47 - fVar48) + fVar53 * fVar54 + fVar41 * fVar42 +
               fVar61 * (fVar51 - fVar52) + fVar57 * fVar58 + fVar45 * fVar46) * fVar67;
          fVar41 = pfStack_4c4[1] * fVar3 -
                   (pfStack_4c4[-1] * *(float *)(iVar71 + 0x54) +
                    pfStack_4c4[-5] * *(float *)(iVar75 + 0x54) +
                    pfStack_4c4[-2] * *(float *)(iVar71 + 0x50) +
                    pfStack_4c4[-6] * *(float *)(iVar75 + 0x50) +
                   *(float *)(iVar71 + 0x58) * *pfStack_4c4 +
                   pfStack_4c4[-4] * *(float *)(iVar75 + 0x58)) * fVar67;
          pfStack_4c8[-1] = pfStack_4ac[3];
          *pfStack_4c8 = fVar41;
          pfVar77 = pfVar76 + iStack_4cc * 0x10 + (uint)*(ushort *)(pfVar76 + 1) * 0x13d + 0x11;
          if ((*(byte *)pfVar77 >> ((byte)iStack_4c0 & 0x1f) & 3) == 3) {
            fVar42 = (((*(float *)((int)pfVar77 + (int)pfStack_4b4 + 8) / pfStack_4c4[-3]) *
                      *(float *)(param_1 + 0x10c)) /
                     *(float *)((int)pfVar77 + (int)pfStack_4b4 + 0x10)) * 1.5;
            if (fVar41 <= fVar42) {
              fVar41 = fVar42;
            }
            *pfStack_4c8 = fVar41;
          }
          if ((*(byte *)pfVar77 >> ((byte)iStack_4c0 & 0x1f) & 3) == 1) {
            fVar42 = (((*(float *)((int)pfVar77 + (int)pfStack_4b4 + 4) / pfStack_4c4[-3]) *
                      *(float *)(param_1 + 0x10c)) /
                     *(float *)((int)pfVar77 + (int)pfStack_4b4 + 0x10)) * 1.5;
            if (fVar41 < fVar42) {
              *pfStack_4c8 = fVar41;
            }
            else {
              *pfStack_4c8 = fVar42;
            }
          }
          pfStack_4c4 = pfStack_4c4 + 8;
          pfStack_4ac = pfStack_4ac + 1;
          pfStack_4b4 = (float *)((int)pfStack_4b4 + 0x14);
          pfStack_4c8 = pfStack_4c8 + 2;
          iStack_4c0 = iStack_4c0 + 2;
          pfVar74 = pfVar74 + 0xc;
        } while (iStack_4c0 < 6);
        pfStack_4d0 = (float *)((int)pfStack_4d0 + uStack_4a8 * 6);
        pfStack_4d4 = pfStack_4d4 + 6;
        iStack_4cc = iStack_4cc + 1;
      } while (iStack_4cc < (int)(uint)*(ushort *)(pfVar76 + 1));
      pfVar74 = pfStack_4d0;
      param_2 = pfStack_4d4;
      puVar70 = puStack_4a4;
      pfVar76 = (float *)((int)pfVar76 + (int)pfVar76[4]);
      puVar69 = puStack_4a0;
    }
    goto switchD_007a9855_caseD_4;
  }
  fVar41 = *(float *)(puVar69 + 0x50);
  fVar42 = pfVar76[4];
  fVar43 = pfVar76[5];
  fVar44 = *(float *)(puVar69 + 0x54);
  fVar45 = pfVar76[6];
  fVar46 = *(float *)(puVar69 + 0x58);
  fVar47 = *(float *)(puVar69 + 0x40);
  fVar48 = *(float *)(puVar70 + 0x40);
  fVar49 = *(float *)(puVar69 + 0x44);
  fVar50 = *(float *)(puVar70 + 0x44);
  fVar51 = *(float *)(puVar69 + 0x48);
  fVar52 = *(float *)(puVar70 + 0x48);
  fVar53 = pfVar76[8];
  fVar54 = *(float *)(puVar70 + 0x50);
  fVar55 = pfVar76[9];
  fVar56 = *(float *)(puVar70 + 0x54);
  fVar57 = pfVar76[10];
  fVar58 = *(float *)(puVar70 + 0x58);
  fVar59 = *pfVar76;
  fVar60 = pfVar76[1];
  fVar61 = pfVar76[2];
  fVar62 = pfVar76[3];
  *pfVar74 = *param_2;
  pfVar74[1] = fVar62 * fVar65 -
               (fVar59 * (fVar47 - fVar48) + fVar53 * fVar54 + fVar41 * fVar42 +
                fVar60 * (fVar49 - fVar50) + fVar55 * fVar56 + fVar43 * fVar44 +
               fVar61 * (fVar51 - fVar52) + fVar57 * fVar58 + fVar45 * fVar46) * fVar67;
  pfVar74 = (float *)((int)pfVar74 + uStack_4a8);
  param_2 = param_2 + 1;
  pfVar76 = pfVar77;
  pfStack_4d4 = param_2;
  pfStack_4d0 = pfVar74;
  goto switchD_007a9855_caseD_4;
switchD_007a9855_caseD_0:
  *param_3 = fStack_498;
  return;
}


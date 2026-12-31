// _hkAgentMachine_processTransformedShapes  Linux 0x1228880

long * hkAgentMachine_processTransformedShapes
                 (long *param_1,long *param_2,float *param_3,undefined8 param_4,undefined1 *param_5)

{
  float *pfVar1;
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
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar16 = *param_1;
  if (*(char *)(lVar16 + 0xc) == '\x0e') {
    plVar15 = param_1;
    param_1 = param_2;
    while( true ) {
      pfVar1 = (float *)plVar15[2];
      fVar2 = *(float *)(lVar16 + 0x70);
      fVar3 = *(float *)(lVar16 + 0x74);
      fVar4 = *(float *)(lVar16 + 0x78);
      fVar5 = *pfVar1;
      fVar6 = pfVar1[1];
      fVar7 = pfVar1[2];
      fVar8 = pfVar1[3];
      fVar18 = pfVar1[4];
      fVar20 = pfVar1[5];
      fVar22 = pfVar1[6];
      fVar9 = pfVar1[7];
      fVar10 = pfVar1[8];
      fVar11 = pfVar1[9];
      fVar12 = pfVar1[10];
      fVar13 = pfVar1[0xb];
      fVar17 = fVar2 * fVar5 + fVar3 * fVar18 + fVar4 * fVar10;
      fVar19 = fVar2 * fVar6 + fVar3 * fVar20 + fVar4 * fVar11;
      fVar21 = fVar2 * fVar7 + fVar3 * fVar22 + fVar4 * fVar12;
      fVar23 = fVar2 * fVar8 + fVar3 * fVar9 + fVar4 * fVar13;
      param_3[0xc] = fVar17;
      param_3[0xd] = fVar19;
      param_3[0xe] = fVar21;
      param_3[0xf] = fVar23;
      fVar2 = *(float *)(lVar16 + 0x60);
      fVar3 = *(float *)(lVar16 + 100);
      fVar4 = *(float *)(lVar16 + 0x68);
      param_3[8] = fVar2 * fVar5 + fVar3 * fVar18 + fVar4 * fVar10;
      param_3[9] = fVar2 * fVar6 + fVar3 * fVar20 + fVar4 * fVar11;
      param_3[10] = fVar2 * fVar7 + fVar3 * fVar22 + fVar4 * fVar12;
      param_3[0xb] = fVar2 * fVar8 + fVar3 * fVar9 + fVar4 * fVar13;
      fVar2 = *(float *)(lVar16 + 0x50);
      fVar3 = *(float *)(lVar16 + 0x54);
      fVar4 = *(float *)(lVar16 + 0x58);
      param_3[4] = fVar2 * fVar5 + fVar3 * fVar18 + fVar4 * fVar10;
      param_3[5] = fVar2 * fVar6 + fVar3 * fVar20 + fVar4 * fVar11;
      param_3[6] = fVar2 * fVar7 + fVar3 * fVar22 + fVar4 * fVar12;
      param_3[7] = fVar2 * fVar8 + fVar3 * fVar9 + fVar4 * fVar13;
      fVar2 = *(float *)(lVar16 + 0x40);
      fVar3 = *(float *)(lVar16 + 0x44);
      fVar4 = *(float *)(lVar16 + 0x48);
      *param_3 = fVar2 * fVar5 + fVar3 * fVar18 + fVar4 * fVar10;
      param_3[1] = fVar2 * fVar6 + fVar3 * fVar20 + fVar4 * fVar11;
      param_3[2] = fVar2 * fVar7 + fVar3 * fVar22 + fVar4 * fVar12;
      param_3[3] = fVar2 * fVar8 + fVar3 * fVar9 + fVar4 * fVar13;
      fVar2 = pfVar1[0xd];
      fVar3 = pfVar1[0xe];
      fVar4 = pfVar1[0xf];
      param_3[0xc] = fVar17 + pfVar1[0xc];
      param_3[0xd] = fVar19 + fVar2;
      param_3[0xe] = fVar21 + fVar3;
      param_3[0xf] = fVar23 + fVar4;
      uVar14 = *(undefined8 *)(pfVar1 + 0x12);
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(pfVar1 + 0x10);
      *(undefined8 *)(param_3 + 0x12) = uVar14;
      uVar14 = *(undefined8 *)(pfVar1 + 0x16);
      *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(pfVar1 + 0x14);
      *(undefined8 *)(param_3 + 0x16) = uVar14;
      fVar2 = pfVar1[0x18];
      fVar3 = pfVar1[0x19];
      fVar4 = pfVar1[0x1a];
      fVar5 = pfVar1[0x1b];
      fVar6 = *(float *)(lVar16 + 0x30);
      fVar7 = *(float *)(lVar16 + 0x34);
      fVar8 = *(float *)(lVar16 + 0x38);
      fVar18 = *(float *)(lVar16 + 0x3c);
      param_3[0x18] = (fVar8 * fVar3 - fVar4 * fVar7) + fVar5 * fVar6 + fVar18 * fVar2;
      param_3[0x19] = (fVar6 * fVar4 - fVar2 * fVar8) + fVar5 * fVar7 + fVar18 * fVar3;
      param_3[0x1a] = (fVar7 * fVar2 - fVar3 * fVar6) + fVar5 * fVar8 + fVar18 * fVar4;
      param_3[0x1b] = fVar18 * fVar5 - (fVar8 * fVar4 + fVar7 * fVar3 + fVar6 * fVar2);
      fVar2 = pfVar1[0x1c];
      fVar3 = pfVar1[0x1d];
      fVar4 = pfVar1[0x1e];
      fVar5 = pfVar1[0x1f];
      fVar6 = *(float *)(lVar16 + 0x30);
      fVar7 = *(float *)(lVar16 + 0x34);
      fVar8 = *(float *)(lVar16 + 0x38);
      fVar18 = *(float *)(lVar16 + 0x3c);
      param_3[0x1c] = (fVar8 * fVar3 - fVar4 * fVar7) + fVar5 * fVar6 + fVar18 * fVar2;
      param_3[0x1d] = (fVar6 * fVar4 - fVar2 * fVar8) + fVar5 * fVar7 + fVar18 * fVar3;
      param_3[0x1e] = (fVar7 * fVar2 - fVar3 * fVar6) + fVar5 * fVar8 + fVar18 * fVar4;
      param_3[0x1f] = fVar18 * fVar5 - (fVar8 * fVar4 + fVar7 * fVar3 + fVar6 * fVar2);
      fVar2 = *(float *)(lVar16 + 0x50);
      fVar3 = *(float *)(lVar16 + 0x54);
      fVar4 = *(float *)(lVar16 + 0x58);
      fVar5 = *(float *)(lVar16 + 0x60);
      fVar6 = *(float *)(lVar16 + 100);
      fVar7 = *(float *)(lVar16 + 0x68);
      fVar8 = *(float *)(lVar16 + 0x6c);
      fVar18 = pfVar1[0x20] - *(float *)(lVar16 + 0x70);
      fVar20 = pfVar1[0x21] - *(float *)(lVar16 + 0x74);
      fVar22 = pfVar1[0x22] - *(float *)(lVar16 + 0x78);
      param_3[0x20] =
           fVar18 * *(float *)(lVar16 + 0x40) + *(float *)(lVar16 + 0x44) * fVar20 +
           *(float *)(lVar16 + 0x48) * fVar22;
      param_3[0x21] = fVar18 * fVar2 + fVar3 * fVar20 + fVar4 * fVar22;
      param_3[0x22] = fVar18 * fVar5 + fVar6 * fVar20 + fVar7 * fVar22;
      param_3[0x23] = fVar18 * fVar6 + fVar8 * fVar20 + fVar8 * fVar22;
      uVar14 = *(undefined8 *)(pfVar1 + 0x26);
      *(undefined8 *)(param_3 + 0x24) = *(undefined8 *)(pfVar1 + 0x24);
      *(undefined8 *)(param_3 + 0x26) = uVar14;
      param_3[0x28] = pfVar1[0x28];
      param_1[3] = (long)plVar15;
      param_1[2] = (long)param_3;
      param_3 = param_3 + 0x2c;
      lVar16 = *(long *)(lVar16 + 0x20);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = lVar16;
      *param_5 = 8;
      if (*(char *)(lVar16 + 0xc) != '\x0e') break;
      plVar15 = param_1;
      param_1 = param_1 + 4;
    }
  }
  return param_1;
}


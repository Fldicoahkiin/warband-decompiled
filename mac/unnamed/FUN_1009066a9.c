// FUN_1009066a9  macOS 0x1009066a9

void FUN_1009066a9(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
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
  
  param_3[2] = 0.0;
  param_3[0] = 0.0;
  param_3[1] = 0.0;
  if ((param_1 != 0.0) || (NAN(param_1))) {
    fVar27 = (*param_2 + 1.0) / param_1;
    fVar24 = (param_2[1] + 1.0) / param_1;
    param_1 = (param_2[2] + 1.0) / param_1;
    fVar20 = (float)_floorf(fVar27);
    uVar19 = (uint)fVar20;
    fVar27 = fVar27 - (float)(int)uVar19;
    fVar20 = (float)_floorf(fVar24);
    fVar24 = fVar24 - (float)(int)fVar20;
    fVar21 = (float)_floorf(param_1);
    iVar10 = (int)fVar21;
    param_1 = param_1 - (float)iVar10;
    fVar34 = fVar27 + -1.0;
    fVar33 = fVar24 + -1.0;
    fVar36 = param_1 + -1.0;
    fVar29 = fVar27 * fVar27;
    fVar39 = fVar24 * fVar24;
    fVar37 = param_1 * param_1;
    fVar21 = fVar34 * fVar34;
    fVar31 = fVar33 * fVar33;
    fVar30 = (fVar29 + fVar29) * fVar27 + (1.0 - fVar29 * 3.0);
    fVar40 = (fVar39 + fVar39) * fVar24 + (1.0 - fVar39 * 3.0);
    fVar38 = (fVar37 + fVar37) * param_1 + (1.0 - fVar37 * 3.0);
    fVar25 = (1.0 - fVar21 * 3.0) - (fVar21 + fVar21) * fVar34;
    fVar21 = fVar36 * fVar36;
    fVar35 = (1.0 - fVar31 * 3.0) - (fVar31 + fVar31) * fVar33;
    fVar26 = (1.0 - fVar21 * 3.0) - (fVar21 + fVar21) * fVar36;
    cVar8 = (char)(int)fVar20;
    fVar32 = fVar30 * fVar40;
    fVar23 = fVar32 * fVar38;
    cVar9 = (char)iVar10;
    uVar12 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)((&DAT_100b4dec0)[(byte)((&DAT_100b4dec0)[uVar19 & 0xff] + cVar8)]
                                 + cVar9)];
    fVar20 = *(float *)(&DAT_100b4dfc4 + uVar12 * 0xc);
    fVar21 = *(float *)(&DAT_100b4dfc8 + uVar12 * 0xc);
    fVar32 = fVar32 * fVar26;
    uVar16 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)(cVar9 + '\x01' +
                                 (&DAT_100b4dec0)[(byte)((&DAT_100b4dec0)[uVar19 & 0xff] + cVar8)])]
    ;
    fVar29 = *(float *)(&DAT_100b4dfc4 + uVar16 * 0xc);
    fVar31 = *(float *)(&DAT_100b4dfc8 + uVar16 * 0xc);
    fVar30 = fVar30 * fVar35;
    fVar28 = fVar38 * fVar30;
    uVar15 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)((&DAT_100b4dec0)
                                  [(byte)(cVar8 + '\x01' + (&DAT_100b4dec0)[uVar19 & 0xff])] + cVar9
                                 )];
    fVar37 = *(float *)(&DAT_100b4dfc4 + uVar15 * 0xc);
    fVar39 = *(float *)(&DAT_100b4dfc8 + uVar15 * 0xc);
    fVar30 = fVar30 * fVar26;
    uVar13 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)(cVar9 + '\x01' +
                                 (&DAT_100b4dec0)
                                 [(byte)(cVar8 + '\x01' + (&DAT_100b4dec0)[uVar19 & 0xff])])];
    fVar1 = *(float *)(&DAT_100b4dfc4 + uVar13 * 0xc);
    fVar2 = *(float *)(&DAT_100b4dfc8 + uVar13 * 0xc);
    fVar40 = fVar40 * fVar25;
    fVar22 = fVar40 * fVar38;
    uVar14 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)((&DAT_100b4dec0)
                                  [(byte)((&DAT_100b4dec0)[(byte)((char)uVar19 + 1)] + cVar8)] +
                                 cVar9)];
    fVar3 = *(float *)(&DAT_100b4dfc4 + uVar14 * 0xc);
    fVar4 = *(float *)(&DAT_100b4dfc8 + uVar14 * 0xc);
    fVar40 = fVar40 * fVar26;
    uVar17 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)(cVar9 + '\x01' +
                                 (&DAT_100b4dec0)
                                 [(byte)((&DAT_100b4dec0)[(byte)((char)uVar19 + 1)] + cVar8)])];
    fVar5 = *(float *)(&DAT_100b4dfc4 + uVar17 * 0xc);
    fVar6 = *(float *)(&DAT_100b4dfc8 + uVar17 * 0xc);
    fVar35 = fVar35 * fVar25;
    fVar38 = fVar38 * fVar35;
    uVar18 = (ulong)(byte)(&DAT_100b4dec0)
                          [iVar10 + (uint)(byte)(&DAT_100b4dec0)
                                                [(byte)(cVar8 + '\x01' +
                                                       (&DAT_100b4dec0)[(byte)((char)uVar19 + 1)])]
                           & 0xff];
    fVar25 = *(float *)(&DAT_100b4dfc4 + uVar18 * 0xc);
    fVar7 = *(float *)(&DAT_100b4dfc8 + uVar18 * 0xc);
    fVar35 = fVar35 * fVar26;
    uVar11 = (ulong)(byte)(&DAT_100b4dec0)
                          [(byte)(cVar9 + '\x01' +
                                 (&DAT_100b4dec0)
                                 [(byte)(cVar8 + '\x01' + (&DAT_100b4dec0)[(byte)((char)uVar19 + 1)]
                                        )])];
    *param_3 = fVar34 * *(float *)(&DAT_100b4dfc0 + uVar11 * 0xc) * fVar35 +
               *(float *)(&DAT_100b4dfc0 + uVar18 * 0xc) * fVar34 * fVar38 +
               *(float *)(&DAT_100b4dfc0 + uVar17 * 0xc) * fVar34 * fVar40 +
               *(float *)(&DAT_100b4dfc0 + uVar14 * 0xc) * fVar34 * fVar22 +
               fVar27 * *(float *)(&DAT_100b4dfc0 + uVar13 * 0xc) * fVar30 +
               *(float *)(&DAT_100b4dfc0 + uVar15 * 0xc) * fVar27 * fVar28 +
               *(float *)(&DAT_100b4dfc0 + uVar16 * 0xc) * fVar27 * fVar32 +
               *(float *)(&DAT_100b4dfc0 + uVar12 * 0xc) * fVar27 * fVar23 + 0.0;
    param_3[1] = fVar33 * *(float *)(&DAT_100b4dfc4 + uVar11 * 0xc) * fVar35 +
                 fVar25 * fVar33 * fVar38 +
                 fVar24 * fVar5 * fVar40 +
                 fVar3 * fVar24 * fVar22 +
                 fVar1 * fVar33 * fVar30 +
                 fVar37 * fVar33 * fVar28 +
                 fVar29 * fVar24 * fVar32 + fVar20 * fVar24 * fVar23 + 0.0;
    param_3[2] = fVar36 * *(float *)(&DAT_100b4dfc8 + uVar11 * 0xc) * fVar35 +
                 param_1 * fVar7 * fVar38 +
                 fVar6 * fVar36 * fVar40 +
                 fVar4 * param_1 * fVar22 +
                 fVar2 * fVar36 * fVar30 +
                 fVar39 * param_1 * fVar28 +
                 fVar31 * fVar36 * fVar32 + fVar21 * param_1 * fVar23 + 0.0;
  }
  return;
}


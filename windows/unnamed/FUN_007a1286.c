// FUN_007a1286  Windows 0x7a1286

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_007a1286(undefined4 param_1,char *param_2)

{
  float fVar1;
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
  char cVar15;
  code *pcVar16;
  float *pfVar17;
  float fVar18;
  int iVar19;
  char *pcVar20;
  undefined4 uVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  uint uVar29;
  uint uVar30;
  int unaff_EBP;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  uint uVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  uint uVar41;
  uint uVar42;
  float10 fVar43;
  float fStack00000010;
  float *pfStack00000014;
  float *pfStack00000018;
  float *pfStack0000001c;
  float *pfStack00000020;
  undefined1 uStack00000024;
  undefined1 uStack00000025;
  undefined1 uStack00000026;
  undefined1 uStack00000027;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  undefined1 uStack0000002a;
  undefined1 uStack0000002b;
  undefined1 uStack0000002c;
  undefined1 uStack0000002d;
  undefined1 uStack0000002e;
  undefined1 uStack0000002f;
  float in_stack_00000030;
  int iStack00000034;
  undefined4 in_stack_00000038;
  int in_stack_0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000a8;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float fStack000000d0;
  float fStack000000d4;
  float fStack000000d8;
  float fStack000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  float in_stack_000000f0;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float in_stack_00000100;
  float in_stack_00000104;
  float in_stack_00000108;
  float in_stack_00000110;
  float in_stack_00000114;
  float in_stack_00000118;
  float in_stack_00000120;
  float in_stack_00000124;
  float in_stack_00000128;
  float in_stack_00000130;
  float in_stack_00000134;
  float in_stack_00000138;
  float in_stack_00000140;
  float in_stack_00000144;
  float in_stack_00000148;
  float in_stack_00000150;
  float in_stack_00000154;
  float in_stack_00000158;
  float in_stack_00000160;
  float in_stack_00000164;
  float in_stack_00000168;
  float in_stack_0000016c;
  undefined1 uStack00000178;
  float fStack0000017c;
  float in_stack_00000180;
  float in_stack_00000184;
  float in_stack_00000188;
  float in_stack_0000018c;
  float fStack00000190;
  float fStack00000194;
  float fStack00000198;
  float fStack0000019c;
  float in_stack_000001a0;
  float in_stack_000001a4;
  float in_stack_000001a8;
  float in_stack_000001ac;
  float in_stack_000001b0;
  float in_stack_000001b4;
  float in_stack_000001b8;
  float in_stack_000001bc;
  float in_stack_000001c0;
  float in_stack_000001c4;
  float in_stack_000001c8;
  float in_stack_000001cc;
  float in_stack_000001d0;
  float in_stack_000001d4;
  float in_stack_000001d8;
  float in_stack_000001dc;
  float in_stack_000001e0;
  float in_stack_000001e4;
  float in_stack_000001e8;
  float in_stack_000001ec;
  float in_stack_000001f0;
  float in_stack_000001f4;
  float in_stack_000005f0;
  float in_stack_000005f4;
  float in_stack_000005f8;
  float in_stack_000005fc;
  float in_stack_00000790;
  float in_stack_00000794;
  float in_stack_00000798;
  float in_stack_0000079c;
  float in_stack_000007a0;
  float in_stack_000007a4;
  float in_stack_000007a8;
  float in_stack_000007ac;
  float in_stack_000007b0;
  float in_stack_000007b4;
  float in_stack_000007b8;
  float in_stack_000007bc;
  float in_stack_000007c0;
  float in_stack_000007c4;
  float in_stack_000007c8;
  float in_stack_000007cc;
  
code_r0x007a1286:
  pfVar28 = (float *)(param_2 + 0x48);
  do {
    pfStack00000014 = (float *)(*(undefined4 **)(unaff_EBP + 8) + (int)pfVar28[-0x11] * 7 + 0x19);
    fVar13 = *pfStack00000014;
    fVar14 = pfStack00000014[1];
    fStack00000190 = ABS(pfVar28[-0xe]) * fVar13 + ABS(pfVar28[-10]) * fVar14;
    fStack00000194 = fVar14 * ABS(pfVar28[-9]) + ABS(pfVar28[-0xd]) * fVar13;
    fStack00000198 = fVar14 * ABS(pfVar28[-8]) + ABS(pfVar28[-0xc]) * fVar13;
    fStack0000019c = ABS(pfVar28[-0xb]) * fVar13 + ABS(pfVar28[-7]) * fVar14;
    pfStack00000020 = (float *)**(undefined4 **)(unaff_EBP + 8);
    if (1e+06 <= ABS(pfVar28[-0xe])) {
      uVar29 = 0;
    }
    else {
      uVar29 = 8;
    }
    if (1e+06 <= ABS(pfVar28[-0xd])) {
      uVar41 = 0;
    }
    else {
      uVar41 = 4;
    }
    if (1e+06 <= ABS(pfVar28[-0xc])) {
      uVar35 = 0;
    }
    else {
      uVar35 = 2;
    }
    if (1e+06 <= ABS(pfVar28[-10])) {
      uVar36 = 0;
    }
    else {
      uVar36 = 8;
    }
    if (1e+06 <= ABS(pfVar28[-9])) {
      uVar30 = 0;
    }
    else {
      uVar30 = 4;
    }
    if (1e+06 <= ABS(pfVar28[-8])) {
      uVar42 = 0;
    }
    else {
      uVar42 = 2;
    }
    pfStack0000001c =
         (float *)((uVar36 | ABS(pfVar28[-7]) < 1e+06 | uVar42 | uVar30) &
                  (ABS(pfVar28[-0xb]) < 1e+06 | uVar35 | uVar41 | uVar29));
    if (pfVar28[-0xe] == pfVar28[-0xe]) {
      bVar37 = 8;
    }
    else {
      bVar37 = 0;
    }
    if (pfVar28[-0xd] == pfVar28[-0xd]) {
      bVar34 = 4;
    }
    else {
      bVar34 = 0;
    }
    if (pfVar28[-0xc] == pfVar28[-0xc]) {
      bVar25 = 2;
    }
    else {
      bVar25 = 0;
    }
    bVar22 = 8;
    if (pfVar28[-10] != pfVar28[-10]) {
      bVar22 = 0;
    }
    if (pfVar28[-9] == pfVar28[-9]) {
      bVar38 = 4;
    }
    else {
      bVar38 = 0;
    }
    if (pfVar28[-8] == pfVar28[-8]) {
      bVar31 = 2;
    }
    else {
      bVar31 = 0;
    }
    if ((byte)((bVar22 | bVar31 | bVar38) & (bVar37 | bVar25 | bVar34) & (byte)pfStack0000001c) !=
        0xe) {
      pfVar28[-0xe] = DAT_02dad200;
      pfVar28[-0xd] = DAT_02dad204;
      pfVar28[-0xc] = DAT_02dad208;
      pfVar28[-0xb] = DAT_02dad20c;
      pfVar28[-10] = DAT_02dad200;
      pfVar28[-9] = DAT_02dad204;
      pfVar28[-8] = DAT_02dad208;
      pfVar28[-7] = DAT_02dad20c;
    }
    bVar37 = 8;
    if ((float)pfStack00000020 < fStack00000190) {
      bVar37 = 0;
    }
    if ((NAN(fStack00000194) || NAN((float)pfStack00000020)) ||
        fStack00000194 < (float)pfStack00000020 == (fStack00000194 == (float)pfStack00000020)) {
      bVar34 = 0;
    }
    else {
      bVar34 = 4;
    }
    if ((NAN(fStack00000198) || NAN((float)pfStack00000020)) ||
        fStack00000198 < (float)pfStack00000020 == (fStack00000198 == (float)pfStack00000020)) {
      bVar25 = 0;
    }
    else {
      bVar25 = 2;
    }
    if ((byte)(bVar25 | bVar34 | bVar37) == 0xe) {
      fVar13 = pfStack00000014[3];
      bVar37 = 8;
      if (fVar13 < fStack00000190) {
        bVar37 = 0;
      }
      if ((NAN(fStack00000194) || NAN(fVar13)) ||
          fStack00000194 < fVar13 == (fStack00000194 == fVar13)) {
        bVar34 = 0;
      }
      else {
        bVar34 = 4;
      }
      if ((NAN(fStack00000198) || NAN(fVar13)) ||
          fStack00000198 < fVar13 == (fStack00000198 == fVar13)) {
        bVar25 = 0;
      }
      else {
        bVar25 = 2;
      }
      if ((byte)(bVar25 | bVar34 | bVar37) == 0xe) {
        pfVar28[-7] = 0.0;
        pfVar28[-8] = 0.0;
        pfVar28[-9] = 0.0;
        pfVar28[-10] = 0.0;
        pfVar28[-0xb] = 0.0;
        pfVar28[-0xc] = 0.0;
        pfVar28[-0xd] = 0.0;
        pfVar28[-0xe] = 0.0;
      }
      else {
        fVar13 = pfStack00000014[2];
        pfVar28[-10] = fVar13 * pfVar28[-10];
        pfVar28[-9] = fVar13 * pfVar28[-9];
        pfVar28[-8] = fVar13 * pfVar28[-8];
        pfVar28[-7] = fVar13 * pfVar28[-7];
        fVar13 = pfStack00000014[2];
        pfVar28[-0xe] = fVar13 * pfVar28[-0xe];
        pfVar28[-0xd] = fVar13 * pfVar28[-0xd];
        pfVar28[-0xc] = fVar13 * pfVar28[-0xc];
        pfVar28[-0xb] = fVar13 * pfVar28[-0xb];
      }
    }
    fVar13 = pfVar28[-0x10];
    iVar19 = *(int *)(unaff_EBP + 8);
    fStack00000040 = pfVar28[-0xe] - pfVar28[-2];
    fStack00000044 = pfVar28[-0xd] - pfVar28[-1];
    fStack00000048 = pfVar28[-0xc] - *pfVar28;
    fStack0000004c = pfVar28[-0xb] - pfVar28[1];
    fStack000000d0 = pfVar28[-10] - pfVar28[2];
    fStack000000d4 = pfVar28[-9] - pfVar28[3];
    fStack000000d8 = pfVar28[-8] - pfVar28[4];
    fStack000000dc = pfVar28[-7] - pfVar28[5];
    fVar14 = *(float *)(iVar19 + 0x30);
    pfVar28[-2] = pfVar28[-2] + fStack00000040 * fVar14;
    pfVar28[-1] = pfVar28[-1] + fStack00000044 * fVar14;
    *pfVar28 = *pfVar28 + fStack00000048 * fVar14;
    pfVar28[1] = pfVar28[1] + fStack0000004c * fVar14;
    fVar14 = *(float *)(iVar19 + 0x30);
    pfVar28[2] = fVar14 * fStack000000d0 + pfVar28[2];
    pfVar28[3] = fVar14 * fStack000000d4 + pfVar28[3];
    pfVar28[4] = pfVar28[4] + fStack000000d8 * fVar14;
    fStack00000010 = pfVar28[5] + fStack000000dc * fVar14;
    pfVar28[5] = fStack00000010;
    if (in_stack_00000038._3_1_ == '\0') {
      fStack000000d0 = fStack000000d0 + pfVar28[2];
      fStack000000d4 = fStack000000d4 + pfVar28[3];
      fStack000000d8 = fStack000000d8 + pfVar28[4];
      fStack000000dc = fStack000000dc + fStack00000010;
      fStack00000040 = pfVar28[-2] + fStack00000040 + fVar13 * in_stack_000005f0;
      fStack00000044 = pfVar28[-1] + fStack00000044 + fVar13 * in_stack_000005f4;
      fStack00000048 = fStack00000048 + *pfVar28 + fVar13 * in_stack_000005f8;
      fStack0000004c = pfVar28[1] + fStack0000004c + fVar13 * in_stack_000005fc;
    }
    else {
      pfVar28[-2] = pfVar28[-2] * in_stack_00000030;
      pfVar28[-1] = in_stack_00000030 * pfVar28[-1];
      *pfVar28 = *pfVar28 * in_stack_00000030;
      pfVar28[1] = pfVar28[1] * in_stack_00000030;
      pfVar28[2] = in_stack_00000030 * pfVar28[2];
      pfVar28[3] = in_stack_00000030 * pfVar28[3];
      pfVar28[4] = pfVar28[4] * in_stack_00000030;
      pfVar28[5] = in_stack_00000030 * pfVar28[5];
    }
    param_2 = param_2 + 0x80;
    pfVar28[-0xe] = fStack00000040;
    pfVar28[-0xd] = fStack00000044;
    pfVar28[-0xc] = fStack00000048;
    pfVar28[-0xb] = fStack0000004c;
    pfVar28[-10] = fStack000000d0;
    pfVar28[-9] = fStack000000d4;
    pfVar28[-8] = fStack000000d8;
    pfVar28[-7] = fStack000000dc;
    if (*param_2 != '\0') goto LAB_007a1259;
    pfVar28 = pfVar28 + 0x20;
  } while (param_2 != (char *)0xffffffff);
LAB_007a1262:
  do {
    do {
      in_stack_0000003c = in_stack_0000003c + 1;
      if (*(int *)(*(int *)(unaff_EBP + 8) + 0x114) <= in_stack_0000003c) {
        return 1;
      }
      fStack0000017c = 1.0;
      iStack00000034 = *(int *)(*(int *)(unaff_EBP + 8) + 0x118);
      _uStack00000178 = in_stack_0000003c;
      do {
        pfVar28 = *(float **)(unaff_EBP + 0xc);
        pfStack00000018 = *(float **)(unaff_EBP + 0x14);
        if (*(char *)pfVar28 != '\0') {
LAB_0079a8a8:
          uVar29 = (uint)*(ushort *)(pfVar28 + 1) * 0x80 + *(int *)(unaff_EBP + 0x10);
          uVar41 = (uint)*(ushort *)((int)pfVar28 + 6) * 0x80 + *(int *)(unaff_EBP + 0x10);
code_r0x0079a8bd:
          pfVar27 = pfVar28 + 4;
          pfVar26 = pfStack00000018;
LAB_0079a8c0:
          pfStack00000018 = pfVar26;
          pfVar28 = pfVar27;
          pfVar26 = pfStack00000018;
          switch(*(undefined1 *)pfVar28) {
          case 0:
            goto LAB_007a0a9f;
          case 1:
            goto LAB_0079a8a8;
          case 2:
            goto code_r0x007a0a5c;
          case 3:
            goto code_r0x0079a8bd;
          default:
            pcVar16 = (code *)swi(3);
            uVar21 = (*pcVar16)();
            return uVar21;
          case 5:
            pfStack00000014 = pfVar28 + 6;
            do {
              in_stack_000000c0 =
                   *(float *)(uVar41 + 0x20) * pfStack00000014[2] +
                   pfStack00000014[-2] * *(float *)(uVar29 + 0x20) +
                   *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
              in_stack_000000c4 =
                   *(float *)(uVar41 + 0x24) * pfStack00000014[3] +
                   *(float *)(uVar29 + 0x24) * pfStack00000014[-1] +
                   pfStack00000014[-5] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
              in_stack_000000c8 =
                   *(float *)(uVar41 + 0x28) * pfStack00000014[4] +
                   *(float *)(uVar29 + 0x28) * *pfStack00000014 +
                   pfStack00000014[-4] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
              fVar9 = (pfStack00000014[-3] -
                      (in_stack_000000c0 + in_stack_000000c4 + in_stack_000000c8)) *
                      pfStack00000014[1];
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar1 = *(float *)(uVar29 + 0x3c) * fVar9;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar10 = *(float *)(uVar41 + 0x3c) * fVar9;
              fVar4 = pfStack00000014[-5];
              fVar5 = pfStack00000014[-4];
              fVar6 = *pfVar28;
              fVar7 = pfStack00000014[-5];
              fVar8 = pfStack00000014[-4];
              *(float *)(uVar29 + 0x10) = fVar1 * *pfVar28 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar4 * fVar1 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar1 * fVar5;
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar10 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar10;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar10 * fVar8;
              fVar4 = pfStack00000014[-1];
              fVar5 = *pfStack00000014;
              fVar6 = pfStack00000014[2];
              fVar7 = pfStack00000014[3];
              fVar8 = pfStack00000014[4];
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   fVar9 * fVar13 * pfStack00000014[-2] + *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) = *(float *)(uVar29 + 0x24) + fVar4 * fVar14 * fVar9;
              *(float *)(uVar29 + 0x28) = fVar5 * fVar11 * fVar9 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) = fVar9 * fVar12 * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar7 * fVar2 * fVar9;
              *(float *)(uVar41 + 0x28) = *(float *)(uVar41 + 0x28) + fVar8 * fVar3 * fVar9;
              *pfStack00000018 = fVar9 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack0000002e,pfStack00000014 + 6);
              pfStack00000014 = pfStack00000014 + 0xc;
              pfVar28 = pfVar28 + 0xc;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\x05');
            goto LAB_0079a8c0;
          case 6:
            pfStack0000001c = pfVar28 + 6;
            do {
              in_stack_000000e0 =
                   *(float *)(uVar41 + 0x20) * pfStack0000001c[2] +
                   *(float *)(uVar29 + 0x20) * pfStack0000001c[-2] +
                   (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10)) * *pfVar28;
              in_stack_000000e4 =
                   *(float *)(uVar41 + 0x24) * pfStack0000001c[3] +
                   *(float *)(uVar29 + 0x24) * pfStack0000001c[-1] +
                   pfStack0000001c[-5] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
              in_stack_000000e8 =
                   *(float *)(uVar41 + 0x28) * pfStack0000001c[4] +
                   *(float *)(uVar29 + 0x28) * *pfStack0000001c +
                   pfStack0000001c[-4] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
              pfStack00000020 = (float *)(pfStack0000001c[5] - *pfStack00000018);
              pfVar27 = (float *)((0.0 - pfStack0000001c[5]) - *pfStack00000018);
              pfStack00000014 =
                   (float *)((pfStack0000001c[-3] -
                             (in_stack_000000e0 + in_stack_000000e4 + in_stack_000000e8)) *
                            pfStack0000001c[1]);
              if ((float)pfStack00000014 < (float)pfVar27) {
                pfStack00000014 = pfVar27;
              }
              if ((float)pfStack00000020 < (float)pfStack00000014) {
                pfStack00000014 = pfStack00000020;
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar1 = (float)pfStack00000014 * *(float *)(uVar29 + 0x3c);
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar9 = (float)pfStack00000014 * *(float *)(uVar41 + 0x3c);
              fVar4 = pfStack0000001c[-5];
              fVar5 = pfStack0000001c[-4];
              fVar6 = *pfVar28;
              fVar7 = pfStack0000001c[-5];
              fVar8 = pfStack0000001c[-4];
              *(float *)(uVar29 + 0x10) = fVar1 * *pfVar28 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = *(float *)(uVar29 + 0x14) + fVar4 * fVar1;
              *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar1 * fVar5;
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar9 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar9;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar9 * fVar8;
              fVar4 = pfStack0000001c[-1];
              fVar5 = *pfStack0000001c;
              fVar6 = pfStack0000001c[2];
              fVar7 = pfStack0000001c[3];
              fVar8 = pfStack0000001c[4];
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   (float)pfStack00000014 * fVar13 * pfStack0000001c[-2] + *(float *)(uVar29 + 0x20)
              ;
              *(float *)(uVar29 + 0x24) =
                   *(float *)(uVar29 + 0x24) + fVar4 * (float)pfStack00000014 * fVar14;
              *(float *)(uVar29 + 0x28) =
                   *(float *)(uVar29 + 0x28) + fVar5 * fVar11 * (float)pfStack00000014;
              *(float *)(uVar41 + 0x20) =
                   fVar12 * (float)pfStack00000014 * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) =
                   fVar7 * (float)pfStack00000014 * fVar2 + *(float *)(uVar41 + 0x24);
              *(float *)(uVar41 + 0x28) =
                   *(float *)(uVar41 + 0x28) + fVar8 * fVar3 * (float)pfStack00000014;
              *pfStack00000018 = (float)pfStack00000014 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack00000027,pfStack0000001c + 6);
              pfStack0000001c = pfStack0000001c + 0xc;
              pfVar28 = pfVar28 + 0xc;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\x06');
            goto LAB_0079a8c0;
          case 7:
            pfStack00000014 = pfVar28 + 6;
            do {
              fVar14 = pfStack00000014[6] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
              fVar13 = pfStack00000014[7];
              fVar9 = (pfStack00000014[6] * pfStack00000014[-3] -
                      (fVar14 * (*(float *)(uVar41 + 0x50) * pfStack00000014[2] +
                                 *(float *)(uVar29 + 0x50) * pfStack00000014[-2] +
                                *pfVar28 * (*(float *)(uVar29 + 0x40) - *(float *)(uVar41 + 0x40)))
                       + fVar13 * ((*(float *)(uVar41 + 0x20) - *(float *)(uVar41 + 0x50)) *
                                   pfStack00000014[2] +
                                   (*(float *)(uVar29 + 0x20) - *(float *)(uVar29 + 0x50)) *
                                   pfStack00000014[-2] +
                                  *pfVar28 *
                                  ((*(float *)(uVar29 + 0x10) - *(float *)(uVar29 + 0x40)) -
                                  (*(float *)(uVar41 + 0x10) - *(float *)(uVar41 + 0x40)))) +
                       fVar14 * (*(float *)(uVar41 + 0x54) * pfStack00000014[3] +
                                 *(float *)(uVar29 + 0x54) * pfStack00000014[-1] +
                                (*(float *)(uVar29 + 0x44) - *(float *)(uVar41 + 0x44)) *
                                pfStack00000014[-5]) +
                       fVar13 * ((*(float *)(uVar41 + 0x24) - *(float *)(uVar41 + 0x54)) *
                                 pfStack00000014[3] +
                                 (*(float *)(uVar29 + 0x24) - *(float *)(uVar29 + 0x54)) *
                                 pfStack00000014[-1] +
                                ((*(float *)(uVar29 + 0x14) - *(float *)(uVar29 + 0x44)) -
                                (*(float *)(uVar41 + 0x14) - *(float *)(uVar41 + 0x44))) *
                                pfStack00000014[-5]) +
                      fVar14 * (*(float *)(uVar41 + 0x58) * pfStack00000014[4] +
                                *(float *)(uVar29 + 0x58) * *pfStack00000014 +
                               (*(float *)(uVar29 + 0x48) - *(float *)(uVar41 + 0x48)) *
                               pfStack00000014[-4]) +
                      fVar13 * ((*(float *)(uVar41 + 0x28) - *(float *)(uVar41 + 0x58)) *
                                pfStack00000014[4] +
                                (*(float *)(uVar29 + 0x28) - *(float *)(uVar29 + 0x58)) *
                                *pfStack00000014 +
                               ((*(float *)(uVar29 + 0x18) - *(float *)(uVar29 + 0x48)) -
                               (*(float *)(uVar41 + 0x18) - *(float *)(uVar41 + 0x48))) *
                               pfStack00000014[-4]))) * pfStack00000014[1];
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar1 = *(float *)(uVar29 + 0x3c) * fVar9;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar10 = *(float *)(uVar41 + 0x3c) * fVar9;
              fVar4 = pfStack00000014[-5];
              fVar5 = pfStack00000014[-4];
              fVar6 = *pfVar28;
              fVar7 = pfStack00000014[-5];
              fVar8 = pfStack00000014[-4];
              *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + fVar1 * *pfVar28;
              *(float *)(uVar29 + 0x14) = fVar1 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar1 * fVar5;
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar10 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar10 * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar10 * fVar8;
              fVar4 = pfStack00000014[-1];
              fVar5 = *pfStack00000014;
              fVar6 = pfStack00000014[2];
              fVar7 = pfStack00000014[3];
              fVar8 = pfStack00000014[4];
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   fVar9 * fVar13 * pfStack00000014[-2] + *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) = *(float *)(uVar29 + 0x24) + fVar14 * fVar9 * fVar4;
              *(float *)(uVar29 + 0x28) = fVar9 * fVar11 * fVar5 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) = *(float *)(uVar41 + 0x20) + fVar12 * fVar9 * fVar6;
              *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar2 * fVar9 * fVar7;
              *(float *)(uVar41 + 0x28) = *(float *)(uVar41 + 0x28) + fVar9 * fVar3 * fVar8;
              *pfStack00000018 = fVar9 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack00000024,pfStack00000014 + 10);
              pfStack00000014 = pfStack00000014 + 0x10;
              pfVar28 = pfVar28 + 0x10;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\a');
            goto LAB_0079a8c0;
          case 8:
            pfStack00000014 = pfVar28 + 6;
            do {
              in_stack_00000120 =
                   *(float *)(uVar41 + 0x20) * pfStack00000014[2] +
                   pfStack00000014[-2] * *(float *)(uVar29 + 0x20) +
                   *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
              in_stack_00000124 =
                   *(float *)(uVar41 + 0x24) * pfStack00000014[3] +
                   *(float *)(uVar29 + 0x24) * pfStack00000014[-1] +
                   pfStack00000014[-5] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
              in_stack_00000128 =
                   *(float *)(uVar41 + 0x28) * pfStack00000014[4] +
                   *(float *)(uVar29 + 0x28) * *pfStack00000014 +
                   pfStack00000014[-4] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
              fVar13 = pfStack00000014[-3] -
                       (in_stack_00000120 + in_stack_00000124 + in_stack_00000128);
              pfStack0000001c = (float *)-*pfStack00000018;
              fVar14 = (fVar13 - pfStack00000014[6]) * pfStack00000014[1];
              if ((float)pfStack0000001c < fVar14) {
                fVar11 = *(float *)(uVar29 + 0x30);
                fVar12 = *(float *)(uVar29 + 0x34);
                fVar2 = *(float *)(uVar29 + 0x38);
                fVar10 = *(float *)(uVar29 + 0x3c) * fVar14;
                fVar3 = *(float *)(uVar41 + 0x30);
                fVar4 = *(float *)(uVar41 + 0x34);
                fVar5 = *(float *)(uVar41 + 0x38);
                fVar18 = *(float *)(uVar41 + 0x3c) * fVar14;
                fVar6 = pfStack00000014[-5];
                fVar7 = pfStack00000014[-4];
                fVar8 = *pfVar28;
                fVar9 = pfStack00000014[-5];
                fVar1 = pfStack00000014[-4];
                *(float *)(uVar29 + 0x10) = fVar10 * *pfVar28 + *(float *)(uVar29 + 0x10);
                *(float *)(uVar29 + 0x14) = *(float *)(uVar29 + 0x14) + fVar6 * fVar10;
                *(float *)(uVar29 + 0x18) = fVar10 * fVar7 + *(float *)(uVar29 + 0x18);
                *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar18 * fVar8;
                *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar9 * fVar18;
                *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar18 * fVar1;
                fVar6 = pfStack00000014[-1];
                fVar7 = *pfStack00000014;
                fVar8 = pfStack00000014[2];
                fVar9 = pfStack00000014[3];
                fVar1 = pfStack00000014[4];
                fVar10 = *pfStack00000018;
                *(float *)(uVar29 + 0x20) =
                     fVar11 * fVar14 * pfStack00000014[-2] + *(float *)(uVar29 + 0x20);
                *(float *)(uVar29 + 0x24) = fVar6 * fVar12 * fVar14 + *(float *)(uVar29 + 0x24);
                *(float *)(uVar29 + 0x28) = *(float *)(uVar29 + 0x28) + fVar7 * fVar2 * fVar14;
                *(float *)(uVar41 + 0x20) = fVar14 * fVar3 * fVar8 + *(float *)(uVar41 + 0x20);
                *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar9 * fVar4 * fVar14;
                *(float *)(uVar41 + 0x28) = *(float *)(uVar41 + 0x28) + fVar1 * fVar5 * fVar14;
                *pfStack00000018 = fVar10 + fVar14;
              }
              fStack00000010 = (fVar13 - pfStack00000014[7]) * pfStack00000014[1];
              if (fStack00000010 < (float)pfStack0000001c) {
                fVar13 = *(float *)(uVar29 + 0x30);
                fVar14 = *(float *)(uVar29 + 0x34);
                fVar11 = *(float *)(uVar29 + 0x38);
                fVar9 = *(float *)(uVar29 + 0x3c) * fStack00000010;
                fVar12 = *(float *)(uVar41 + 0x30);
                fVar2 = *(float *)(uVar41 + 0x34);
                fVar3 = *(float *)(uVar41 + 0x38);
                fVar1 = *(float *)(uVar41 + 0x3c) * fStack00000010;
                fVar4 = pfStack00000014[-5];
                fVar5 = pfStack00000014[-4];
                fVar6 = *pfVar28;
                fVar7 = pfStack00000014[-5];
                fVar8 = pfStack00000014[-4];
                *(float *)(uVar29 + 0x10) = fVar9 * *pfVar28 + *(float *)(uVar29 + 0x10);
                *(float *)(uVar29 + 0x14) = fVar4 * fVar9 + *(float *)(uVar29 + 0x14);
                *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar9 * fVar5;
                *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
                *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar1;
                *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
                fVar4 = pfStack00000014[-1];
                fVar5 = *pfStack00000014;
                fVar6 = pfStack00000014[2];
                fVar7 = pfStack00000014[3];
                fVar8 = pfStack00000014[4];
                fVar9 = *pfStack00000018;
                *(float *)(uVar29 + 0x20) =
                     fStack00000010 * fVar13 * pfStack00000014[-2] + *(float *)(uVar29 + 0x20);
                *(float *)(uVar29 + 0x24) =
                     *(float *)(uVar29 + 0x24) + fVar4 * fVar14 * fStack00000010;
                *(float *)(uVar29 + 0x28) =
                     fVar5 * fVar11 * fStack00000010 + *(float *)(uVar29 + 0x28);
                *(float *)(uVar41 + 0x20) =
                     fStack00000010 * fVar12 * fVar6 + *(float *)(uVar41 + 0x20);
                *(float *)(uVar41 + 0x24) =
                     *(float *)(uVar41 + 0x24) + fVar7 * fVar2 * fStack00000010;
                *(float *)(uVar41 + 0x28) =
                     *(float *)(uVar41 + 0x28) + fVar8 * fVar3 * fStack00000010;
                *pfStack00000018 = fStack00000010 + fVar9;
                fStack00000010 = fVar9;
              }
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack0000002a,pfStack00000014 + 10);
              pfStack00000014 = pfStack00000014 + 0x10;
              pfVar28 = pfVar28 + 0x10;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\b');
            goto LAB_0079a8c0;
          case 9:
            pfStack0000001c = pfVar28 + 6;
            do {
              in_stack_00000100 =
                   pfStack0000001c[2] * *(float *)(uVar41 + 0x20) +
                   pfStack0000001c[-2] * *(float *)(uVar29 + 0x20) +
                   *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
              in_stack_00000104 =
                   *(float *)(uVar41 + 0x24) * pfStack0000001c[3] +
                   *(float *)(uVar29 + 0x24) * pfStack0000001c[-1] +
                   pfStack0000001c[-5] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
              in_stack_00000108 =
                   *(float *)(uVar41 + 0x28) * pfStack0000001c[4] +
                   *(float *)(uVar29 + 0x28) * *pfStack0000001c +
                   pfStack0000001c[-4] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
              pfStack00000014 =
                   (float *)((pfStack0000001c[-3] -
                             (in_stack_00000100 + in_stack_00000104 + in_stack_00000108)) *
                            pfStack0000001c[1]);
              if (ABS((float)pfStack00000014) <= pfStack0000001c[6]) {
                pfStack00000018[1] = 1.0;
              }
              else {
                fVar13 = pfStack0000001c[6] / ABS((float)pfStack00000014);
                pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
                pfStack00000018[1] = fVar13;
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack00000014;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfStack00000014;
              fVar4 = pfStack0000001c[-5];
              fVar5 = pfStack0000001c[-4];
              fVar6 = *pfVar28;
              fVar7 = pfStack0000001c[-5];
              fVar8 = pfStack0000001c[-4];
              *(float *)(uVar29 + 0x10) = fVar9 * *pfVar28 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar4 * fVar9 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar9 * fVar5;
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar1;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
              fVar4 = pfStack0000001c[-1];
              fVar5 = *pfStack0000001c;
              fVar6 = pfStack0000001c[2];
              fVar7 = pfStack0000001c[3];
              fVar8 = pfStack0000001c[4];
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   (float)pfStack00000014 * fVar13 * pfStack0000001c[-2] + *(float *)(uVar29 + 0x20)
              ;
              *(float *)(uVar29 + 0x24) =
                   *(float *)(uVar29 + 0x24) + fVar4 * fVar14 * (float)pfStack00000014;
              *(float *)(uVar29 + 0x28) =
                   fVar5 * (float)pfStack00000014 * fVar11 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) =
                   (float)pfStack00000014 * fVar12 * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) =
                   *(float *)(uVar41 + 0x24) + fVar7 * fVar2 * (float)pfStack00000014;
              *(float *)(uVar41 + 0x28) =
                   *(float *)(uVar41 + 0x28) + fVar8 * (float)pfStack00000014 * fVar3;
              *pfStack00000018 = (float)pfStack00000014 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack00000029,pfStack0000001c + 10);
              pfStack0000001c = pfStack0000001c + 0x10;
              pfVar28 = pfVar28 + 0x10;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\t');
            goto LAB_0079a8c0;
          case 10:
            pfStack00000020 = pfVar28 + 0xd;
            do {
              fVar14 = pfStack00000020[1] * fStack0000017c + pfStack00000018[2];
              pfStack00000018[2] = fVar14;
              fVar11 = pfStack00000020[2] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
              fVar13 = pfStack00000020[3];
              pfStack0000001c =
                   (float *)((pfStack00000020[2] * (pfStack00000020[-10] + fVar14) -
                             (fVar11 * (pfStack00000020[-5] * *(float *)(uVar41 + 0x50) +
                                        pfStack00000020[-9] * *(float *)(uVar29 + 0x50) +
                                       *pfVar28 *
                                       (*(float *)(uVar29 + 0x40) - *(float *)(uVar41 + 0x40))) +
                              fVar13 * (pfStack00000020[-5] *
                                        (*(float *)(uVar41 + 0x20) - *(float *)(uVar41 + 0x50)) +
                                        pfStack00000020[-9] *
                                        (*(float *)(uVar29 + 0x20) - *(float *)(uVar29 + 0x50)) +
                                       *pfVar28 *
                                       ((*(float *)(uVar29 + 0x10) - *(float *)(uVar29 + 0x40)) -
                                       (*(float *)(uVar41 + 0x10) - *(float *)(uVar41 + 0x40)))) +
                              fVar11 * (pfStack00000020[-4] * *(float *)(uVar41 + 0x54) +
                                        pfStack00000020[-8] * *(float *)(uVar29 + 0x54) +
                                       pfStack00000020[-0xc] *
                                       (*(float *)(uVar29 + 0x44) - *(float *)(uVar41 + 0x44))) +
                              fVar13 * (pfStack00000020[-4] *
                                        (*(float *)(uVar41 + 0x24) - *(float *)(uVar41 + 0x54)) +
                                        pfStack00000020[-8] *
                                        (*(float *)(uVar29 + 0x24) - *(float *)(uVar29 + 0x54)) +
                                       pfStack00000020[-0xc] *
                                       ((*(float *)(uVar29 + 0x14) - *(float *)(uVar29 + 0x44)) -
                                       (*(float *)(uVar41 + 0x14) - *(float *)(uVar41 + 0x44)))) +
                             fVar11 * (pfStack00000020[-3] * *(float *)(uVar41 + 0x58) +
                                       pfStack00000020[-7] * *(float *)(uVar29 + 0x58) +
                                      pfStack00000020[-0xb] *
                                      (*(float *)(uVar29 + 0x48) - *(float *)(uVar41 + 0x48))) +
                             fVar13 * (pfStack00000020[-3] *
                                       (*(float *)(uVar41 + 0x28) - *(float *)(uVar41 + 0x58)) +
                                       pfStack00000020[-7] *
                                       (*(float *)(uVar29 + 0x28) - *(float *)(uVar29 + 0x58)) +
                                      pfStack00000020[-0xb] *
                                      ((*(float *)(uVar29 + 0x18) - *(float *)(uVar29 + 0x48)) -
                                      (*(float *)(uVar41 + 0x18) - *(float *)(uVar41 + 0x48)))))) *
                            pfStack00000020[-6]);
              if ((float)pfStack0000001c <= pfStack00000020[-1]) {
                if (*pfStack00000020 <= (float)pfStack0000001c) {
                  pfStack00000018[1] = 1.0;
                }
                else {
                  pfStack00000018[1] = *pfStack00000020 / (float)pfStack0000001c;
                  pfStack0000001c = (float *)*pfStack00000020;
                }
              }
              else {
                pfStack00000018[1] = pfStack00000020[-1] / (float)pfStack0000001c;
                pfStack0000001c = (float *)pfStack00000020[-1];
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar1 = (float)pfStack0000001c * *(float *)(uVar29 + 0x3c);
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar9 = (float)pfStack0000001c * *(float *)(uVar41 + 0x3c);
              fVar4 = pfStack00000020[-0xc];
              fVar5 = pfStack00000020[-0xb];
              fVar6 = *pfVar28;
              fVar7 = pfStack00000020[-0xc];
              fVar8 = pfStack00000020[-0xb];
              *(float *)(uVar29 + 0x10) = fVar1 * *pfVar28 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = *(float *)(uVar29 + 0x14) + fVar4 * fVar1;
              *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar1 * fVar5;
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar9 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar9;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar9 * fVar8;
              fVar4 = pfStack00000020[-8];
              fVar5 = pfStack00000020[-7];
              fVar6 = pfStack00000020[-5];
              fVar7 = pfStack00000020[-4];
              fVar8 = pfStack00000020[-3];
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) + pfStack00000020[-9] * (float)pfStack0000001c * fVar13
              ;
              *(float *)(uVar29 + 0x24) =
                   *(float *)(uVar29 + 0x24) + fVar4 * (float)pfStack0000001c * fVar14;
              *(float *)(uVar29 + 0x28) =
                   *(float *)(uVar29 + 0x28) + fVar5 * (float)pfStack0000001c * fVar11;
              *(float *)(uVar41 + 0x20) =
                   fVar6 * (float)pfStack0000001c * fVar12 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) =
                   *(float *)(uVar41 + 0x24) + fVar7 * (float)pfStack0000001c * fVar2;
              *(float *)(uVar41 + 0x28) =
                   fVar8 * (float)pfStack0000001c * fVar3 + *(float *)(uVar41 + 0x28);
              *pfStack00000018 = (float)pfStack0000001c + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack00000025,pfStack00000020 + 7);
              pfStack00000020 = pfStack00000020 + 0x14;
              pfVar28 = pfVar28 + 0x14;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\n');
            goto LAB_0079a8c0;
          case 0xb:
            in_stack_00000140 =
                 (*(float *)(uVar29 + 0x10) * *pfVar28 - pfVar28[4] * *(float *)(uVar41 + 0x10)) +
                 *(float *)(uVar41 + 0x20) * pfVar28[0xc] + *(float *)(uVar29 + 0x20) * pfVar28[8];
            in_stack_00000144 =
                 (*(float *)(uVar29 + 0x14) * pfVar28[1] - *(float *)(uVar41 + 0x14) * pfVar28[5]) +
                 *(float *)(uVar41 + 0x24) * pfVar28[0xd] + *(float *)(uVar29 + 0x24) * pfVar28[9];
            in_stack_00000148 =
                 (*(float *)(uVar29 + 0x18) * pfVar28[2] - *(float *)(uVar41 + 0x18) * pfVar28[6]) +
                 *(float *)(uVar41 + 0x28) * pfVar28[0xe] + *(float *)(uVar29 + 0x28) * pfVar28[10];
            fVar9 = (pfVar28[3] - (in_stack_00000140 + in_stack_00000144 + in_stack_00000148)) *
                    pfVar28[0xb];
            fVar13 = *(float *)(uVar29 + 0x30);
            fVar14 = *(float *)(uVar29 + 0x34);
            fVar11 = *(float *)(uVar29 + 0x38);
            fVar1 = *(float *)(uVar29 + 0x3c) * fVar9;
            fVar12 = *(float *)(uVar41 + 0x30);
            fVar2 = *(float *)(uVar41 + 0x34);
            fVar3 = *(float *)(uVar41 + 0x38);
            fVar10 = *(float *)(uVar41 + 0x3c) * fVar9;
            fVar4 = pfVar28[1];
            fVar5 = pfVar28[2];
            fVar6 = pfVar28[4];
            fVar7 = pfVar28[5];
            fVar8 = pfVar28[6];
            *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + fVar1 * *pfVar28;
            *(float *)(uVar29 + 0x14) = *(float *)(uVar29 + 0x14) + fVar4 * fVar1;
            *(float *)(uVar29 + 0x18) = fVar1 * fVar5 + *(float *)(uVar29 + 0x18);
            *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar10 * fVar6;
            *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar10;
            *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar10 * fVar8;
            fVar4 = pfVar28[9];
            fVar5 = pfVar28[10];
            fVar6 = pfVar28[0xc];
            fVar7 = pfVar28[0xd];
            fVar8 = pfVar28[0xe];
            fStack00000010 = *pfStack00000018;
            *(float *)(uVar29 + 0x20) = *(float *)(uVar29 + 0x20) + pfVar28[8] * fVar9 * fVar13;
            *(float *)(uVar29 + 0x24) = fVar4 * fVar14 * fVar9 + *(float *)(uVar29 + 0x24);
            *(float *)(uVar29 + 0x28) = *(float *)(uVar29 + 0x28) + fVar5 * fVar11 * fVar9;
            *(float *)(uVar41 + 0x20) = fVar9 * fVar12 * fVar6 + *(float *)(uVar41 + 0x20);
            *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar7 * fVar2 * fVar9;
            *(float *)(uVar41 + 0x28) = *(float *)(uVar41 + 0x28) + fVar8 * fVar3 * fVar9;
            *pfStack00000018 = fVar9 + fStack00000010;
            pfVar27 = pfVar28 + 0x10;
            pfVar26 = pfStack00000018 + 1;
            goto LAB_0079a8c0;
          case 0xc:
            pfStack00000014 = pfVar28 + 6;
            do {
              fVar6 = (pfStack00000014[1] -
                      (*(float *)(uVar41 + 0x20) * pfStack00000014[-2] +
                       *pfVar28 * *(float *)(uVar29 + 0x20) +
                       *(float *)(uVar41 + 0x24) * pfStack00000014[-1] +
                       *(float *)(uVar29 + 0x24) * pfStack00000014[-5] +
                      *(float *)(uVar41 + 0x28) * *pfStack00000014 +
                      *(float *)(uVar29 + 0x28) * pfStack00000014[-4])) * pfStack00000014[-3];
              fVar13 = *(float *)(uVar41 + 0x30);
              fVar14 = *(float *)(uVar41 + 0x34);
              fVar11 = *(float *)(uVar41 + 0x38);
              fVar12 = pfStack00000014[-5];
              fVar2 = pfStack00000014[-4];
              fVar3 = pfStack00000014[-2];
              fVar4 = pfStack00000014[-1];
              fVar5 = *pfStack00000014;
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   *pfVar28 * fVar6 * *(float *)(uVar29 + 0x30) + *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) =
                   *(float *)(uVar29 + 0x24) + fVar12 * *(float *)(uVar29 + 0x34) * fVar6;
              *(float *)(uVar29 + 0x28) =
                   *(float *)(uVar29 + 0x28) + fVar2 * *(float *)(uVar29 + 0x38) * fVar6;
              *(float *)(uVar41 + 0x20) = fVar6 * fVar13 * fVar3 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar4 * fVar14 * fVar6;
              *(float *)(uVar41 + 0x28) = fVar5 * fVar11 * fVar6 + *(float *)(uVar41 + 0x28);
              *pfStack00000018 = fVar6 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack0000002c,pfStack00000014 + 2);
              pfStack00000014 = pfStack00000014 + 8;
              pfVar28 = pfVar28 + 8;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\f');
            goto LAB_0079a8c0;
          case 0xd:
            pfStack00000014 = pfVar28 + 6;
            do {
              fVar14 = pfStack00000014[4] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
              fVar13 = *(float *)(*(int *)(unaff_EBP + 8) + 8);
              fVar13 = pfStack00000014[4] * pfStack00000014[1] -
                       (fVar14 * (*(float *)(uVar41 + 0x50) * pfStack00000014[-2] +
                                 *(float *)(uVar29 + 0x50) * *pfVar28) +
                        fVar13 * ((*(float *)(uVar41 + 0x20) - *(float *)(uVar41 + 0x50)) *
                                  pfStack00000014[-2] +
                                 (*(float *)(uVar29 + 0x20) - *(float *)(uVar29 + 0x50)) * *pfVar28)
                        + fVar14 * (pfStack00000014[-1] * *(float *)(uVar41 + 0x54) +
                                   pfStack00000014[-5] * *(float *)(uVar29 + 0x54)) +
                          fVar13 * (pfStack00000014[-1] *
                                    (*(float *)(uVar41 + 0x24) - *(float *)(uVar41 + 0x54)) +
                                   pfStack00000014[-5] *
                                   (*(float *)(uVar29 + 0x24) - *(float *)(uVar29 + 0x54))) +
                       fVar14 * (*pfStack00000014 * *(float *)(uVar41 + 0x58) +
                                pfStack00000014[-4] * *(float *)(uVar29 + 0x58)) +
                       fVar13 * (*pfStack00000014 *
                                 (*(float *)(uVar41 + 0x28) - *(float *)(uVar41 + 0x58)) +
                                pfStack00000014[-4] *
                                (*(float *)(uVar29 + 0x28) - *(float *)(uVar29 + 0x58))));
              pfStack0000001c = (float *)-*pfStack00000018;
              fVar14 = (fVar13 - pfStack00000014[2]) * pfStack00000014[-3];
              if (fVar14 <= (float)pfStack0000001c) {
                fStack00000010 = (fVar13 - pfStack00000014[3]) * pfStack00000014[-3];
                if (fStack00000010 < (float)pfStack0000001c) {
                  fVar13 = *(float *)(uVar41 + 0x30);
                  fVar14 = *(float *)(uVar41 + 0x34);
                  fVar11 = *(float *)(uVar41 + 0x38);
                  fVar12 = pfStack00000014[-5];
                  fVar2 = pfStack00000014[-4];
                  fVar3 = pfStack00000014[-2];
                  fVar4 = pfStack00000014[-1];
                  fVar5 = *pfStack00000014;
                  fVar6 = *pfStack00000018;
                  *(float *)(uVar29 + 0x20) =
                       *(float *)(uVar29 + 0x20) +
                       *pfVar28 * fStack00000010 * *(float *)(uVar29 + 0x30);
                  *(float *)(uVar29 + 0x24) =
                       *(float *)(uVar29 + 0x24) +
                       fVar12 * *(float *)(uVar29 + 0x34) * fStack00000010;
                  *(float *)(uVar29 + 0x28) =
                       *(float *)(uVar29 + 0x28) +
                       fVar2 * *(float *)(uVar29 + 0x38) * fStack00000010;
                  *(float *)(uVar41 + 0x20) =
                       *(float *)(uVar41 + 0x20) + fVar3 * fVar13 * fStack00000010;
                  *(float *)(uVar41 + 0x24) =
                       fVar4 * fVar14 * fStack00000010 + *(float *)(uVar41 + 0x24);
                  *(float *)(uVar41 + 0x28) =
                       *(float *)(uVar41 + 0x28) + fVar5 * fVar11 * fStack00000010;
                  *pfStack00000018 = fStack00000010 + fVar6;
                  fStack00000010 = fVar6;
                }
              }
              else {
                fVar13 = *(float *)(uVar41 + 0x30);
                fVar11 = *(float *)(uVar41 + 0x34);
                fVar12 = *(float *)(uVar41 + 0x38);
                fVar2 = pfStack00000014[-5];
                fVar3 = pfStack00000014[-4];
                fVar4 = pfStack00000014[-2];
                fVar5 = pfStack00000014[-1];
                fVar6 = *pfStack00000014;
                fStack00000010 = *pfStack00000018;
                *(float *)(uVar29 + 0x20) =
                     fVar14 * *(float *)(uVar29 + 0x30) * *pfVar28 + *(float *)(uVar29 + 0x20);
                *(float *)(uVar29 + 0x24) =
                     *(float *)(uVar29 + 0x24) + fVar2 * *(float *)(uVar29 + 0x34) * fVar14;
                *(float *)(uVar29 + 0x28) =
                     *(float *)(uVar29 + 0x28) + fVar3 * *(float *)(uVar29 + 0x38) * fVar14;
                *(float *)(uVar41 + 0x20) = *(float *)(uVar41 + 0x20) + fVar4 * fVar14 * fVar13;
                *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar5 * fVar11 * fVar14;
                *(float *)(uVar41 + 0x28) = fVar6 * fVar12 * fVar14 + *(float *)(uVar41 + 0x28);
                *pfStack00000018 = fVar14 + fStack00000010;
              }
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack0000002d,pfStack00000014 + 6);
              pfStack00000014 = pfStack00000014 + 0xc;
              pfVar28 = pfVar28 + 0xc;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\r');
            goto LAB_0079a8c0;
          case 0xe:
            pfStack00000020 = pfVar28 + 6;
            do {
              pfStack00000014 =
                   (float *)((pfStack00000020[1] -
                             (pfStack00000020[-2] * *(float *)(uVar41 + 0x20) +
                              *(float *)(uVar29 + 0x20) * *pfVar28 +
                              *(float *)(uVar41 + 0x24) * pfStack00000020[-1] +
                              *(float *)(uVar29 + 0x24) * pfStack00000020[-5] +
                             *(float *)(uVar41 + 0x28) * *pfStack00000020 +
                             *(float *)(uVar29 + 0x28) * pfStack00000020[-4])) * pfStack00000020[-3]
                            );
              if (ABS((float)pfStack00000014) <= pfStack00000020[2]) {
                pfStack00000018[1] = 1.0;
              }
              else {
                fVar13 = pfStack00000020[2] / ABS((float)pfStack00000014);
                pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
                pfStack00000018[1] = fVar13;
              }
              fVar13 = *(float *)(uVar41 + 0x30);
              fVar14 = *(float *)(uVar41 + 0x34);
              fVar11 = *(float *)(uVar41 + 0x38);
              fVar12 = pfStack00000020[-5];
              fVar2 = pfStack00000020[-4];
              fVar3 = pfStack00000020[-2];
              fVar4 = pfStack00000020[-1];
              fVar5 = *pfStack00000020;
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) +
                   *(float *)(uVar29 + 0x30) * (float)pfStack00000014 * *pfVar28;
              *(float *)(uVar29 + 0x24) =
                   *(float *)(uVar29 + 0x24) +
                   fVar12 * (float)pfStack00000014 * *(float *)(uVar29 + 0x34);
              *(float *)(uVar29 + 0x28) =
                   *(float *)(uVar29 + 0x28) +
                   fVar2 * *(float *)(uVar29 + 0x38) * (float)pfStack00000014;
              *(float *)(uVar41 + 0x20) =
                   fVar13 * (float)pfStack00000014 * fVar3 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) =
                   *(float *)(uVar41 + 0x24) + fVar4 * fVar14 * (float)pfStack00000014;
              *(float *)(uVar41 + 0x28) =
                   (float)pfStack00000014 * fVar11 * fVar5 + *(float *)(uVar41 + 0x28);
              *pfStack00000018 = (float)pfStack00000014 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack0000002b,pfStack00000020 + 6);
              pfStack00000020 = pfStack00000020 + 0xc;
              pfVar28 = pfVar28 + 0xc;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\x0e');
            goto LAB_0079a8c0;
          case 0xf:
            pfStack0000001c = pfVar28 + 9;
            do {
              fVar14 = pfStack0000001c[1] * fStack0000017c + pfStack00000018[2];
              pfStack00000018[2] = fVar14;
              fVar11 = pfStack0000001c[2] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
              fVar13 = pfStack0000001c[3];
              pfStack00000020 =
                   (float *)((pfStack0000001c[2] * (pfStack0000001c[-2] + fVar14) -
                             (fVar11 * (pfStack0000001c[-5] * *(float *)(uVar41 + 0x50) +
                                       *pfVar28 * *(float *)(uVar29 + 0x50)) +
                              fVar13 * (pfStack0000001c[-5] *
                                        (*(float *)(uVar41 + 0x20) - *(float *)(uVar41 + 0x50)) +
                                       *pfVar28 *
                                       (*(float *)(uVar29 + 0x20) - *(float *)(uVar29 + 0x50))) +
                              fVar11 * (pfStack0000001c[-4] * *(float *)(uVar41 + 0x54) +
                                       pfStack0000001c[-8] * *(float *)(uVar29 + 0x54)) +
                              fVar13 * (pfStack0000001c[-4] *
                                        (*(float *)(uVar41 + 0x24) - *(float *)(uVar41 + 0x54)) +
                                       pfStack0000001c[-8] *
                                       (*(float *)(uVar29 + 0x24) - *(float *)(uVar29 + 0x54))) +
                             fVar11 * (pfStack0000001c[-3] * *(float *)(uVar41 + 0x58) +
                                      pfStack0000001c[-7] * *(float *)(uVar29 + 0x58)) +
                             fVar13 * (pfStack0000001c[-3] *
                                       (*(float *)(uVar41 + 0x28) - *(float *)(uVar41 + 0x58)) +
                                      pfStack0000001c[-7] *
                                      (*(float *)(uVar29 + 0x28) - *(float *)(uVar29 + 0x58))))) *
                            pfStack0000001c[-6]);
              if ((float)pfStack00000020 <= pfStack0000001c[-1]) {
                if (*pfStack0000001c <= (float)pfStack00000020) {
                  pfStack00000018[1] = 1.0;
                }
                else {
                  pfStack00000018[1] = *pfStack0000001c / (float)pfStack00000020;
                  pfStack00000020 = (float *)*pfStack0000001c;
                }
              }
              else {
                pfStack00000018[1] = pfStack0000001c[-1] / (float)pfStack00000020;
                pfStack00000020 = (float *)pfStack0000001c[-1];
              }
              fVar13 = *(float *)(uVar41 + 0x30);
              fVar14 = *(float *)(uVar41 + 0x34);
              fVar11 = *(float *)(uVar41 + 0x38);
              fVar12 = pfStack0000001c[-8];
              fVar2 = pfStack0000001c[-7];
              fVar3 = pfStack0000001c[-5];
              fVar4 = pfStack0000001c[-4];
              fVar5 = pfStack0000001c[-3];
              fStack00000010 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   *pfVar28 * *(float *)(uVar29 + 0x30) * (float)pfStack00000020 +
                   *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) =
                   *(float *)(uVar29 + 0x24) +
                   fVar12 * (float)pfStack00000020 * *(float *)(uVar29 + 0x34);
              *(float *)(uVar29 + 0x28) =
                   *(float *)(uVar29 + 0x28) +
                   fVar2 * (float)pfStack00000020 * *(float *)(uVar29 + 0x38);
              *(float *)(uVar41 + 0x20) =
                   *(float *)(uVar41 + 0x20) + fVar3 * fVar13 * (float)pfStack00000020;
              *(float *)(uVar41 + 0x24) =
                   fVar4 * (float)pfStack00000020 * fVar14 + *(float *)(uVar41 + 0x24);
              *(float *)(uVar41 + 0x28) =
                   *(float *)(uVar41 + 0x28) + fVar5 * (float)pfStack00000020 * fVar11;
              *pfStack00000018 = (float)pfStack00000020 + fStack00000010;
              iVar19 = FUN_007a7d20(pfVar28);
              pfStack00000018 = pfStack00000018 + iVar19;
              pcVar20 = (char *)FUN_007a7d10(&uStack0000002f,pfStack0000001c + 7);
              pfStack0000001c = pfStack0000001c + 0x10;
              pfVar28 = pfVar28 + 0x10;
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
            } while (*pcVar20 == '\x0f');
            goto LAB_0079a8c0;
          case 0x10:
          case 0x11:
            pfVar26 = pfVar28 + 6;
            do {
              in_stack_00000130 =
                   *(float *)(uVar41 + 0x20) * pfVar26[2] + *(float *)(uVar29 + 0x20) * pfVar26[-2]
                   + *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
              in_stack_00000134 =
                   *(float *)(uVar29 + 0x24) * pfVar26[-1] + *(float *)(uVar41 + 0x24) * pfVar26[3]
                   + pfVar26[-5] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
              in_stack_00000138 =
                   (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18)) * pfVar26[-4] +
                   *(float *)(uVar41 + 0x28) * pfVar26[4] + *(float *)(uVar29 + 0x28) * *pfVar26;
              pfStack0000001c = (float *)(0.0 - *pfStack00000018);
              pfVar17 = (float *)((pfVar26[-3] -
                                  (in_stack_00000134 + in_stack_00000130 + in_stack_00000138)) *
                                 pfVar26[1]);
              if ((float)pfVar17 < (float)pfStack0000001c) {
                pfVar17 = pfStack0000001c;
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar1 = (float)pfVar17 * *(float *)(uVar29 + 0x3c);
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar9 = (float)pfVar17 * *(float *)(uVar41 + 0x3c);
              fVar4 = pfVar26[-5];
              fVar5 = pfVar26[-4];
              fVar6 = *pfVar28;
              fVar7 = pfVar26[-5];
              fVar8 = pfVar26[-4];
              *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + fVar1 * *pfVar28;
              *(float *)(uVar29 + 0x14) = fVar1 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar1 * fVar5 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar9 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar9 * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar9 * fVar8;
              fVar4 = pfVar26[-1];
              fVar5 = *pfVar26;
              fVar6 = pfVar26[2];
              fVar7 = pfVar26[3];
              fVar8 = pfVar26[4];
              pfVar27 = pfVar28 + 0xc;
              pfStack00000014 = (float *)*pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) + (float)pfVar17 * fVar13 * pfVar26[-2];
              *(float *)(uVar29 + 0x24) =
                   (float)pfVar17 * fVar14 * fVar4 + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   fVar11 * (float)pfVar17 * fVar5 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) =
                   fVar12 * (float)pfVar17 * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) = (float)pfVar17 * fVar2 * fVar7 + *(float *)(uVar41 + 0x24)
              ;
              *(float *)(uVar41 + 0x28) = fVar3 * (float)pfVar17 * fVar8 + *(float *)(uVar41 + 0x28)
              ;
              *pfStack00000018 = (float)pfVar17 + (float)pfStack00000014;
              pfStack00000018 = pfStack00000018 + (byte)(&DAT_0086ba20)[*(char *)pfVar28];
              pfVar17 = pfVar26 + 6;
              pfVar26 = pfVar26 + 0xc;
              pfVar28 = pfVar27;
            } while (*(char *)pfVar17 == '\x10');
            pfVar26 = pfStack00000018;
            goto LAB_0079a8c0;
          case 0x12:
          case 0x13:
            pfVar26 = pfVar28 + 6;
            do {
              in_stack_000000b0 =
                   *(float *)(uVar41 + 0x20) * pfVar26[2] + pfVar26[-2] * *(float *)(uVar29 + 0x20)
                   + *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
              in_stack_000000b4 =
                   *(float *)(uVar41 + 0x24) * pfVar26[3] + *(float *)(uVar29 + 0x24) * pfVar26[-1]
                   + (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14)) * pfVar26[-5];
              in_stack_000000b8 =
                   *(float *)(uVar41 + 0x28) * pfVar26[4] + *(float *)(uVar29 + 0x28) * *pfVar26 +
                   (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18)) * pfVar26[-4];
              pfVar27 = (float *)(0.0 - *pfStack00000018);
              pfStack00000020 = (float *)(pfVar26[5] - *pfStack00000018);
              pfStack0000001c =
                   (float *)((pfVar26[-3] -
                             (in_stack_000000b4 + in_stack_000000b0 + in_stack_000000b8)) *
                            pfVar26[1]);
              if ((float)pfStack0000001c < (float)pfVar27) {
                pfStack0000001c = pfVar27;
              }
              if ((float)pfStack00000020 < (float)pfStack0000001c) {
                pfStack0000001c = pfStack00000020;
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack0000001c;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfStack0000001c;
              fVar4 = pfVar26[-5];
              fVar5 = pfVar26[-4];
              fVar6 = *pfVar28;
              fVar7 = pfVar26[-5];
              fVar8 = pfVar26[-4];
              *(float *)(uVar29 + 0x10) = fVar9 * *pfVar28 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar9 * fVar5 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar1 * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
              fVar4 = pfVar26[-1];
              fVar5 = *pfVar26;
              fVar6 = pfVar26[2];
              fVar7 = pfVar26[3];
              fVar8 = pfVar26[4];
              pfStack00000014 = (float *)*pfStack00000018;
              pfVar27 = pfVar28 + 0xc;
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) + fVar13 * (float)pfStack0000001c * pfVar26[-2];
              *(float *)(uVar29 + 0x24) =
                   fVar14 * (float)pfStack0000001c * fVar4 + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   (float)pfStack0000001c * fVar11 * fVar5 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) =
                   fVar12 * (float)pfStack0000001c * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) =
                   fVar2 * (float)pfStack0000001c * fVar7 + *(float *)(uVar41 + 0x24);
              *(float *)(uVar41 + 0x28) =
                   (float)pfStack0000001c * fVar3 * fVar8 + *(float *)(uVar41 + 0x28);
              *pfStack00000018 = (float)pfStack0000001c + (float)pfStack00000014;
              pfStack00000018 = pfStack00000018 + (byte)(&DAT_0086ba20)[*(char *)pfVar28];
              pfVar17 = pfVar26 + 6;
              pfVar26 = pfVar26 + 0xc;
              pfVar28 = pfVar27;
            } while (*(char *)pfVar17 == '\x12');
            pfVar26 = pfStack00000018;
            goto LAB_0079a8c0;
          case 0x14:
          case 0x15:
            in_stack_000000f0 =
                 *(float *)(uVar41 + 0x20) * pfVar28[8] + *(float *)(uVar29 + 0x20) * pfVar28[4] +
                 (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10)) * *pfVar28;
            in_stack_000000f4 =
                 *(float *)(uVar41 + 0x24) * pfVar28[9] + *(float *)(uVar29 + 0x24) * pfVar28[5] +
                 (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14)) * pfVar28[1];
            in_stack_000000f8 =
                 *(float *)(uVar41 + 0x28) * pfVar28[10] + *(float *)(uVar29 + 0x28) * pfVar28[6] +
                 (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18)) * pfVar28[2];
            fVar13 = pfVar28[3] - (in_stack_000000f0 + in_stack_000000f4 + in_stack_000000f8);
            in_stack_00000090 =
                 *(float *)(uVar29 + 0x20) * pfVar28[0x10] +
                 *(float *)(uVar41 + 0x20) * pfVar28[0x14] +
                 (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10)) * pfVar28[0xc];
            in_stack_00000094 =
                 *(float *)(uVar41 + 0x24) * pfVar28[0x15] +
                 *(float *)(uVar29 + 0x24) * pfVar28[0x11] +
                 pfVar28[0xd] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
            in_stack_00000098 =
                 *(float *)(uVar41 + 0x28) * pfVar28[0x16] +
                 *(float *)(uVar29 + 0x28) * pfVar28[0x12] +
                 pfVar28[0xe] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
            fVar14 = pfVar28[0xf] - (in_stack_00000090 + in_stack_00000094 + in_stack_00000098);
            fVar11 = fVar13 * pfVar28[0xb] + fVar14 * pfVar28[0x18];
            pfStack0000001c = (float *)(pfVar28[0x18] * fVar13 + pfVar28[0x17] * fVar14);
            if (fVar11 <= -*pfStack00000018) {
              pfVar27 = (float *)(pfVar28[0x13] * fVar14);
              if (-pfStack00000018[1] < (float)pfVar27) {
                fVar13 = *(float *)(uVar29 + 0x30);
                fVar14 = *(float *)(uVar29 + 0x34);
                fVar11 = *(float *)(uVar29 + 0x38);
                fVar1 = *(float *)(uVar29 + 0x3c) * (float)pfVar27;
                fVar12 = *(float *)(uVar41 + 0x30);
                fVar2 = *(float *)(uVar41 + 0x34);
                fVar3 = *(float *)(uVar41 + 0x38);
                fVar9 = *(float *)(uVar41 + 0x3c) * (float)pfVar27;
                fVar4 = pfVar28[0xd];
                fVar5 = pfVar28[0xe];
                fVar6 = pfVar28[0xc];
                fVar7 = pfVar28[0xd];
                fVar8 = pfVar28[0xe];
                *(float *)(uVar29 + 0x10) = fVar1 * pfVar28[0xc] + *(float *)(uVar29 + 0x10);
                *(float *)(uVar29 + 0x14) = fVar1 * fVar4 + *(float *)(uVar29 + 0x14);
                *(float *)(uVar29 + 0x18) = fVar1 * fVar5 + *(float *)(uVar29 + 0x18);
                *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar9 * fVar6;
                *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar9 * fVar7;
                *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar9 * fVar8;
                fVar4 = pfVar28[0x11];
                fVar5 = pfVar28[0x12];
                fVar6 = pfVar28[0x14];
                fVar7 = pfVar28[0x15];
                fVar3 = pfVar28[0x16] * fVar3 * (float)pfVar27;
                pfStack00000014 = (float *)pfStack00000018[1];
                *(float *)(uVar29 + 0x20) =
                     *(float *)(uVar29 + 0x20) + pfVar28[0x10] * (float)pfVar27 * fVar13;
                *(float *)(uVar29 + 0x24) =
                     fVar4 * fVar14 * (float)pfVar27 + *(float *)(uVar29 + 0x24);
                *(float *)(uVar29 + 0x28) =
                     fVar5 * fVar11 * (float)pfVar27 + *(float *)(uVar29 + 0x28);
                *(float *)(uVar41 + 0x20) =
                     (float)pfVar27 * fVar12 * fVar6 + *(float *)(uVar41 + 0x20);
                *(float *)(uVar41 + 0x24) =
                     fVar7 * fVar2 * (float)pfVar27 + *(float *)(uVar41 + 0x24);
                goto LAB_0079b324;
              }
LAB_0079af74:
              pfStack0000001c = (float *)(fVar13 * pfVar28[7]);
              if (0.0 - *pfStack00000018 <= (float)pfStack0000001c) {
                pfVar27 = pfStack0000001c;
              }
              else {
                pfVar27 = (float *)(0.0 - *pfStack00000018);
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfVar27;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfVar27;
              fVar4 = pfVar28[1];
              fVar5 = pfVar28[2];
              fVar6 = *pfVar28;
              fVar7 = pfVar28[1];
              fVar8 = pfVar28[2];
              *(float *)(uVar29 + 0x10) = fVar9 * *pfVar28 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar9 * fVar5 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar1 * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
              fVar4 = pfVar28[5];
              fVar5 = pfVar28[6];
              fVar6 = pfVar28[8];
              fVar7 = pfVar28[9];
              fVar8 = pfVar28[10];
              pfStack00000014 = (float *)*pfStack00000018;
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) + (float)pfVar27 * fVar13 * pfVar28[4];
              *(float *)(uVar29 + 0x24) =
                   fVar4 * fVar14 * (float)pfVar27 + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   fVar5 * fVar11 * (float)pfVar27 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) =
                   (float)pfVar27 * fVar12 * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) = fVar7 * fVar2 * (float)pfVar27 + *(float *)(uVar41 + 0x24)
              ;
              *(float *)(uVar41 + 0x28) = fVar8 * fVar3 * (float)pfVar27 + *(float *)(uVar41 + 0x28)
              ;
              *pfStack00000018 = (float)pfVar27 + (float)pfStack00000014;
            }
            else {
              if ((float)pfStack0000001c <= -pfStack00000018[1]) goto LAB_0079af74;
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar12 = *(float *)(uVar29 + 0x38);
              in_stack_000001ac = *(float *)(uVar29 + 0x3c) * fVar11;
              fVar2 = *(float *)(uVar41 + 0x30);
              fVar3 = *(float *)(uVar41 + 0x34);
              fVar4 = *(float *)(uVar41 + 0x38);
              in_stack_000001cc = *(float *)(uVar41 + 0x3c) * fVar11;
              fVar5 = pfVar28[1];
              fVar6 = pfVar28[2];
              fVar7 = *pfVar28;
              fVar8 = pfVar28[1];
              fVar9 = pfVar28[2];
              *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + in_stack_000001ac * *pfVar28;
              *(float *)(uVar29 + 0x14) = in_stack_000001ac * fVar5 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = in_stack_000001ac * fVar6 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - in_stack_000001cc * fVar7;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - in_stack_000001cc * fVar8;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - in_stack_000001cc * fVar9;
              in_stack_000001a0 = pfVar28[4] * fVar11 * fVar13;
              in_stack_000001a4 = pfVar28[5] * fVar14 * fVar11;
              in_stack_000001a8 = pfVar28[6] * fVar12 * fVar11;
              in_stack_000001c0 = fVar11 * fVar2 * pfVar28[8];
              in_stack_000001c4 = pfVar28[9] * fVar3 * fVar11;
              in_stack_000001c8 = pfVar28[10] * fVar4 * fVar11;
              fVar13 = *pfStack00000018;
              *(float *)(uVar29 + 0x20) = *(float *)(uVar29 + 0x20) + in_stack_000001a0;
              *(float *)(uVar29 + 0x24) = in_stack_000001a4 + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) = in_stack_000001a8 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) = *(float *)(uVar41 + 0x20) + in_stack_000001c0;
              *(float *)(uVar41 + 0x24) = in_stack_000001c4 + *(float *)(uVar41 + 0x24);
              *(float *)(uVar41 + 0x28) = in_stack_000001c8 + *(float *)(uVar41 + 0x28);
              *pfStack00000018 = fVar13 + fVar11;
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack0000001c;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              in_stack_000001ec = *(float *)(uVar41 + 0x3c) * (float)pfStack0000001c;
              fVar4 = pfVar28[0xd];
              fVar5 = pfVar28[0xe];
              fVar6 = pfVar28[0xc];
              fVar7 = pfVar28[0xd];
              fVar8 = pfVar28[0xe];
              *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + fVar9 * pfVar28[0xc];
              *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar9 * fVar5 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - in_stack_000001ec * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - in_stack_000001ec * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - in_stack_000001ec * fVar8;
              fVar4 = pfVar28[0x11];
              fVar5 = pfVar28[0x12];
              in_stack_000001e0 = pfVar28[0x14] * fVar12 * (float)pfStack0000001c;
              in_stack_000001e4 = pfVar28[0x15] * fVar2 * (float)pfStack0000001c;
              fVar3 = pfVar28[0x16] * fVar3 * (float)pfStack0000001c;
              pfStack00000014 = (float *)pfStack00000018[1];
              *(float *)(uVar29 + 0x20) =
                   pfVar28[0x10] * (float)pfStack0000001c * fVar13 + *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) =
                   fVar4 * fVar14 * (float)pfStack0000001c + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   fVar5 * fVar11 * (float)pfStack0000001c + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) = *(float *)(uVar41 + 0x20) + in_stack_000001e0;
              *(float *)(uVar41 + 0x24) = in_stack_000001e4 + *(float *)(uVar41 + 0x24);
              pfVar27 = pfStack0000001c;
              in_stack_000001e8 = fVar3;
LAB_0079b324:
              *(float *)(uVar41 + 0x28) = fVar3 + *(float *)(uVar41 + 0x28);
              pfStack00000018[1] = (float)pfVar27 + (float)pfStack00000014;
            }
            pfVar26 = pfStack00000018 + 2;
            pfVar27 = pfVar28 + 0x1c;
            if (*(char *)pfVar27 != '\x14') goto LAB_0079a8c0;
            in_stack_00000110 =
                 *(float *)(uVar41 + 0x20) * pfVar28[0x24] +
                 *(float *)(uVar29 + 0x20) * pfVar28[0x20] +
                 (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10)) * *pfVar27;
            in_stack_00000114 =
                 *(float *)(uVar41 + 0x24) * pfVar28[0x25] +
                 *(float *)(uVar29 + 0x24) * pfVar28[0x21] +
                 (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14)) * pfVar28[0x1d];
            in_stack_00000118 =
                 *(float *)(uVar41 + 0x28) * pfVar28[0x26] +
                 *(float *)(uVar29 + 0x28) * pfVar28[0x22] +
                 (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18)) * pfVar28[0x1e];
            fVar13 = pfVar28[0x1f] - (in_stack_00000114 + in_stack_00000110 + in_stack_00000118);
            in_stack_00000060 =
                 *(float *)(uVar41 + 0x20) * pfVar28[0x30] +
                 *(float *)(uVar29 + 0x20) * pfVar28[0x2c] +
                 (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10)) * pfVar28[0x28];
            in_stack_00000064 =
                 *(float *)(uVar41 + 0x24) * pfVar28[0x31] +
                 *(float *)(uVar29 + 0x24) * pfVar28[0x2d] +
                 pfVar28[0x29] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
            in_stack_00000068 =
                 *(float *)(uVar41 + 0x28) * pfVar28[0x32] +
                 *(float *)(uVar29 + 0x28) * pfVar28[0x2e] +
                 pfVar28[0x2a] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
            fVar14 = pfVar28[0x2b] - (in_stack_00000064 + in_stack_00000060 + in_stack_00000068);
            fVar11 = fVar13 * pfVar28[0x27] + fVar14 * pfVar28[0x34];
            pfStack0000001c = (float *)(pfVar28[0x34] * fVar13 + pfVar28[0x33] * fVar14);
            if (fVar11 <= -*pfVar26) {
              pfVar17 = (float *)(pfVar28[0x2f] * fVar14);
              if (-pfStack00000018[3] < (float)pfVar17) {
                fVar13 = *(float *)(uVar29 + 0x30);
                fVar14 = *(float *)(uVar29 + 0x34);
                fVar11 = *(float *)(uVar29 + 0x38);
                fVar1 = *(float *)(uVar29 + 0x3c) * (float)pfVar17;
                fVar12 = *(float *)(uVar41 + 0x30);
                fVar2 = *(float *)(uVar41 + 0x34);
                fVar3 = *(float *)(uVar41 + 0x38);
                fVar9 = *(float *)(uVar41 + 0x3c) * (float)pfVar17;
                fVar4 = pfVar28[0x29];
                fVar5 = pfVar28[0x2a];
                fVar6 = pfVar28[0x28];
                fVar7 = pfVar28[0x29];
                fVar8 = pfVar28[0x2a];
                *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + fVar1 * pfVar28[0x28];
                *(float *)(uVar29 + 0x14) = fVar1 * fVar4 + *(float *)(uVar29 + 0x14);
                *(float *)(uVar29 + 0x18) = fVar1 * fVar5 + *(float *)(uVar29 + 0x18);
                *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar9 * fVar6;
                *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar9 * fVar7;
                *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar9 * fVar8;
                fVar4 = pfVar28[0x2d];
                fVar5 = pfVar28[0x2e];
                fVar6 = pfVar28[0x30];
                fVar7 = pfVar28[0x31];
                fVar3 = pfVar28[0x32] * fVar3 * (float)pfVar17;
                pfStack00000014 = (float *)pfStack00000018[3];
                *(float *)(uVar29 + 0x20) =
                     pfVar28[0x2c] * (float)pfVar17 * fVar13 + *(float *)(uVar29 + 0x20);
                *(float *)(uVar29 + 0x24) =
                     fVar4 * fVar14 * (float)pfVar17 + *(float *)(uVar29 + 0x24);
                *(float *)(uVar29 + 0x28) =
                     fVar5 * fVar11 * (float)pfVar17 + *(float *)(uVar29 + 0x28);
                *(float *)(uVar41 + 0x20) =
                     *(float *)(uVar41 + 0x20) + fVar6 * fVar12 * (float)pfVar17;
                *(float *)(uVar41 + 0x24) =
                     fVar7 * fVar2 * (float)pfVar17 + *(float *)(uVar41 + 0x24);
                goto LAB_0079c463;
              }
LAB_0079c0af:
              pfStack0000001c = (float *)(fVar13 * pfVar28[0x23]);
              if (0.0 - *pfVar26 <= (float)pfStack0000001c) {
                pfVar17 = pfStack0000001c;
              }
              else {
                pfVar17 = (float *)(0.0 - *pfVar26);
              }
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfVar17;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfVar17;
              fVar4 = pfVar28[0x1d];
              fVar5 = pfVar28[0x1e];
              fVar6 = *pfVar27;
              fVar7 = pfVar28[0x1d];
              fVar8 = pfVar28[0x1e];
              *(float *)(uVar29 + 0x10) = fVar9 * *pfVar27 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar9 * fVar5 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar1 * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
              fVar4 = pfVar28[0x21];
              fVar5 = pfVar28[0x22];
              fVar6 = pfVar28[0x24];
              fVar7 = pfVar28[0x25];
              fVar8 = pfVar28[0x26];
              pfStack00000014 = (float *)*pfVar26;
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) + pfVar28[0x20] * (float)pfVar17 * fVar13;
              *(float *)(uVar29 + 0x24) =
                   fVar4 * fVar14 * (float)pfVar17 + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   fVar5 * fVar11 * (float)pfVar17 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) =
                   *(float *)(uVar41 + 0x20) + fVar6 * (float)pfVar17 * fVar12;
              *(float *)(uVar41 + 0x24) = fVar7 * fVar2 * (float)pfVar17 + *(float *)(uVar41 + 0x24)
              ;
              *(float *)(uVar41 + 0x28) = fVar8 * fVar3 * (float)pfVar17 + *(float *)(uVar41 + 0x28)
              ;
              *pfVar26 = (float)pfVar17 + (float)pfStack00000014;
            }
            else {
              if ((float)pfStack0000001c <= -pfStack00000018[3]) goto LAB_0079c0af;
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar12 = *(float *)(uVar29 + 0x38);
              fVar1 = *(float *)(uVar29 + 0x3c) * fVar11;
              fVar2 = *(float *)(uVar41 + 0x30);
              fVar3 = *(float *)(uVar41 + 0x34);
              fVar4 = *(float *)(uVar41 + 0x38);
              fVar10 = *(float *)(uVar41 + 0x3c) * fVar11;
              fVar5 = pfVar28[0x1d];
              fVar6 = pfVar28[0x1e];
              fVar7 = *pfVar27;
              fVar8 = pfVar28[0x1d];
              fVar9 = pfVar28[0x1e];
              *(float *)(uVar29 + 0x10) = fVar1 * *pfVar27 + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar1 * fVar5 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar1 * fVar6 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar10 * fVar7;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar10 * fVar8;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar10 * fVar9;
              fVar5 = pfVar28[0x21];
              fVar6 = pfVar28[0x22];
              fVar7 = pfVar28[0x24];
              fVar8 = pfVar28[0x25];
              fVar9 = pfVar28[0x26];
              fVar1 = *pfVar26;
              *(float *)(uVar29 + 0x20) =
                   fVar11 * fVar13 * pfVar28[0x20] + *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) = fVar5 * fVar14 * fVar11 + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) = fVar6 * fVar12 * fVar11 + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) = fVar2 * fVar11 * fVar7 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) = fVar8 * fVar3 * fVar11 + *(float *)(uVar41 + 0x24);
              *(float *)(uVar41 + 0x28) = fVar9 * fVar4 * fVar11 + *(float *)(uVar41 + 0x28);
              *pfVar26 = fVar1 + fVar11;
              fVar13 = *(float *)(uVar29 + 0x30);
              fVar14 = *(float *)(uVar29 + 0x34);
              fVar11 = *(float *)(uVar29 + 0x38);
              fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack0000001c;
              fVar12 = *(float *)(uVar41 + 0x30);
              fVar2 = *(float *)(uVar41 + 0x34);
              fVar3 = *(float *)(uVar41 + 0x38);
              fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfStack0000001c;
              fVar4 = pfVar28[0x29];
              fVar5 = pfVar28[0x2a];
              fVar6 = pfVar28[0x28];
              fVar7 = pfVar28[0x29];
              fVar8 = pfVar28[0x2a];
              *(float *)(uVar29 + 0x10) = fVar9 * pfVar28[0x28] + *(float *)(uVar29 + 0x10);
              *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
              *(float *)(uVar29 + 0x18) = fVar9 * fVar5 + *(float *)(uVar29 + 0x18);
              *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
              *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar1 * fVar7;
              *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
              fVar4 = pfVar28[0x2d];
              fVar5 = pfVar28[0x2e];
              fVar6 = pfVar28[0x30];
              fVar7 = pfVar28[0x31];
              fVar3 = pfVar28[0x32] * fVar3 * (float)pfStack0000001c;
              pfStack00000014 = (float *)pfStack00000018[3];
              *(float *)(uVar29 + 0x20) =
                   fVar13 * (float)pfStack0000001c * pfVar28[0x2c] + *(float *)(uVar29 + 0x20);
              *(float *)(uVar29 + 0x24) =
                   fVar4 * fVar14 * (float)pfStack0000001c + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   fVar5 * fVar11 * (float)pfStack0000001c + *(float *)(uVar29 + 0x28);
              *(float *)(uVar41 + 0x20) =
                   fVar12 * (float)pfStack0000001c * fVar6 + *(float *)(uVar41 + 0x20);
              *(float *)(uVar41 + 0x24) =
                   fVar7 * fVar2 * (float)pfStack0000001c + *(float *)(uVar41 + 0x24);
              pfVar17 = pfStack0000001c;
LAB_0079c463:
              *(float *)(uVar41 + 0x28) = fVar3 + *(float *)(uVar41 + 0x28);
              pfStack00000018[3] = (float)pfVar17 + (float)pfStack00000014;
            }
            pfStack00000018 = pfStack00000018 + 4;
            pfVar28 = pfVar28 + 0x38;
            pfVar27 = pfVar28;
            pfVar26 = pfStack00000018;
            if (*(char *)pfVar28 != '\x17') goto LAB_0079a8c0;
            break;
          case 0x16:
LAB_0079cfcc:
            in_stack_00000080 =
                 pfVar28[8] * *(float *)(uVar41 + 0x20) + *(float *)(uVar29 + 0x20) * pfVar28[4] +
                 *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
            in_stack_00000084 =
                 *(float *)(uVar41 + 0x24) * pfVar28[9] + *(float *)(uVar29 + 0x24) * pfVar28[5] +
                 pfVar28[1] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
            in_stack_00000088 =
                 *(float *)(uVar41 + 0x28) * pfVar28[10] + *(float *)(uVar29 + 0x28) * pfVar28[6] +
                 pfVar28[2] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
            fVar13 = pfVar28[3] - (in_stack_00000080 + in_stack_00000084 + in_stack_00000088);
            in_stack_000000a0 =
                 *(float *)(uVar41 + 0x20) * pfVar28[0x14] +
                 *(float *)(uVar29 + 0x20) * pfVar28[0x10] +
                 pfVar28[0xc] * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
            in_stack_000000a4 =
                 *(float *)(uVar41 + 0x24) * pfVar28[0x15] +
                 *(float *)(uVar29 + 0x24) * pfVar28[0x11] +
                 pfVar28[0xd] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
            in_stack_000000a8 =
                 *(float *)(uVar41 + 0x28) * pfVar28[0x16] +
                 *(float *)(uVar29 + 0x28) * pfVar28[0x12] +
                 pfVar28[0xe] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
            fVar14 = pfVar28[0xf] - (in_stack_000000a0 + in_stack_000000a4 + in_stack_000000a8);
            pfStack00000020 = (float *)(pfVar28[0x19] * pfVar28[0x19]);
            pfStack00000014 = (float *)(fVar13 * pfVar28[0xb] + fVar14 * pfVar28[0x18]);
            pfStack0000001c = (float *)(fVar13 * pfVar28[0x18] + pfVar28[0x17] * fVar14);
            fStack00000010 =
                 (float)pfStack0000001c * (float)pfStack0000001c +
                 (float)pfStack00000014 * (float)pfStack00000014;
            if (fStack00000010 <= (float)pfStack00000020) {
              pfStack00000018[2] = 1.0;
            }
            else {
              fStack00000010 = (float)pfStack00000020 / fStack00000010;
              fVar43 = (float10)FUN_00623ff0();
              fVar13 = (float)fVar43;
              pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
              pfStack0000001c = (float *)(fVar13 * (float)pfStack0000001c);
              pfStack00000018[2] = fVar13;
            }
            fVar13 = *(float *)(uVar29 + 0x30);
            fVar14 = *(float *)(uVar29 + 0x34);
            fVar11 = *(float *)(uVar29 + 0x38);
            fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack00000014;
            fVar12 = *(float *)(uVar41 + 0x30);
            fVar2 = *(float *)(uVar41 + 0x34);
            fVar3 = *(float *)(uVar41 + 0x38);
            fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfStack00000014;
            fVar4 = pfVar28[1];
            fVar5 = pfVar28[2];
            fVar6 = *pfVar28;
            fVar7 = pfVar28[1];
            fVar8 = pfVar28[2];
            *(float *)(uVar29 + 0x10) = fVar9 * *pfVar28 + *(float *)(uVar29 + 0x10);
            *(float *)(uVar29 + 0x14) = fVar4 * fVar9 + *(float *)(uVar29 + 0x14);
            *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar9 * fVar5;
            *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
            *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar7 * fVar1;
            *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
            in_stack_000001f0 = pfVar28[4] * (float)pfStack00000014 * fVar13;
            in_stack_000001f4 = pfVar28[5] * fVar14 * (float)pfStack00000014;
            fVar13 = pfVar28[6];
            fVar14 = pfVar28[8];
            fVar4 = pfVar28[9];
            fVar5 = pfVar28[10];
            fVar6 = *pfStack00000018;
            *(float *)(uVar29 + 0x20) = *(float *)(uVar29 + 0x20) + in_stack_000001f0;
            *(float *)(uVar29 + 0x24) = *(float *)(uVar29 + 0x24) + in_stack_000001f4;
            *(float *)(uVar29 + 0x28) =
                 fVar13 * fVar11 * (float)pfStack00000014 + *(float *)(uVar29 + 0x28);
            *(float *)(uVar41 + 0x20) =
                 *(float *)(uVar41 + 0x20) + fVar14 * (float)pfStack00000014 * fVar12;
            *(float *)(uVar41 + 0x24) =
                 *(float *)(uVar41 + 0x24) + fVar4 * fVar2 * (float)pfStack00000014;
            *(float *)(uVar41 + 0x28) =
                 *(float *)(uVar41 + 0x28) + fVar5 * fVar3 * (float)pfStack00000014;
            *pfStack00000018 = fVar6 + (float)pfStack00000014;
            fVar13 = *(float *)(uVar29 + 0x30);
            fVar14 = *(float *)(uVar29 + 0x34);
            fVar11 = *(float *)(uVar29 + 0x38);
            fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack0000001c;
            fVar12 = *(float *)(uVar41 + 0x30);
            fVar2 = *(float *)(uVar41 + 0x34);
            fVar3 = *(float *)(uVar41 + 0x38);
            fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfStack0000001c;
            fVar4 = pfVar28[0xd];
            fVar5 = pfVar28[0xe];
            fVar6 = pfVar28[0xc];
            fVar7 = pfVar28[0xd];
            fVar8 = pfVar28[0xe];
            *(float *)(uVar29 + 0x10) = *(float *)(uVar29 + 0x10) + fVar9 * pfVar28[0xc];
            *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
            *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + fVar9 * fVar5;
            *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
            *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar1 * fVar7;
            *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
            fVar4 = pfVar28[0x11];
            fVar5 = pfVar28[0x12];
            fVar6 = pfVar28[0x14];
            fVar7 = pfVar28[0x15];
            fVar8 = pfVar28[0x16];
            fStack00000010 = pfStack00000018[1];
            *(float *)(uVar29 + 0x20) =
                 *(float *)(uVar29 + 0x20) + fVar13 * (float)pfStack0000001c * pfVar28[0x10];
            *(float *)(uVar29 + 0x24) =
                 *(float *)(uVar29 + 0x24) + fVar4 * fVar14 * (float)pfStack0000001c;
            *(float *)(uVar29 + 0x28) =
                 fVar5 * fVar11 * (float)pfStack0000001c + *(float *)(uVar29 + 0x28);
            *(float *)(uVar41 + 0x20) =
                 *(float *)(uVar41 + 0x20) + (float)pfStack0000001c * fVar12 * fVar6;
            *(float *)(uVar41 + 0x24) =
                 *(float *)(uVar41 + 0x24) + fVar7 * fVar2 * (float)pfStack0000001c;
            *(float *)(uVar41 + 0x28) =
                 *(float *)(uVar41 + 0x28) + fVar8 * fVar3 * (float)pfStack0000001c;
            pfStack00000018[1] = (float)pfStack0000001c + fStack00000010;
            pfStack00000018 = pfStack00000018 + 3;
            pcVar20 = (char *)FUN_007a7d10(&uStack00000028,pfVar28 + 0x1c);
            cVar15 = *pcVar20;
            pfVar28 = pfVar28 + 0x1c;
            goto joined_r0x0079d6db;
          case 0x17:
            break;
          case 0x18:
            pfStack0000001c = (float *)0x0;
            pfVar27 = pfVar28;
            do {
              fVar13 = (pfVar27[7] -
                       (pfVar27[4] * *(float *)(uVar41 + 0x20) +
                        *(float *)(uVar29 + 0x20) * *pfVar27 +
                        *(float *)(uVar41 + 0x24) * pfVar27[5] +
                        *(float *)(uVar29 + 0x24) * pfVar27[1] +
                       *(float *)(uVar41 + 0x28) * pfVar27[6] +
                       *(float *)(uVar29 + 0x28) * pfVar27[2])) * pfVar27[3];
              if (ABS(fVar13) <= pfVar28[0x10]) {
                pfStack00000018[(int)pfStack0000001c + 2] = 1.0;
              }
              else {
                fVar14 = pfVar28[0x10] / ABS(fVar13);
                fVar13 = fVar14 * fVar13;
                pfStack00000018[(int)pfStack0000001c + 2] = fVar14;
              }
              fVar14 = *(float *)(uVar41 + 0x30);
              fVar11 = *(float *)(uVar41 + 0x34);
              fVar12 = *(float *)(uVar41 + 0x38);
              fVar2 = *pfVar27;
              fVar3 = pfVar27[1];
              fVar4 = pfVar27[2];
              fVar5 = pfVar27[4];
              fVar6 = pfVar27[5];
              fVar7 = pfVar27[6];
              pfVar27 = pfVar28 + 8;
              pfStack00000014 = (float *)pfStack00000018[(int)pfStack0000001c];
              *(float *)(uVar29 + 0x20) =
                   *(float *)(uVar29 + 0x20) + fVar13 * *(float *)(uVar29 + 0x30) * fVar2;
              *(float *)(uVar29 + 0x24) =
                   fVar3 * fVar13 * *(float *)(uVar29 + 0x34) + *(float *)(uVar29 + 0x24);
              *(float *)(uVar29 + 0x28) =
                   *(float *)(uVar29 + 0x28) + fVar4 * fVar13 * *(float *)(uVar29 + 0x38);
              *(float *)(uVar41 + 0x20) = *(float *)(uVar41 + 0x20) + fVar13 * fVar14 * fVar5;
              *(float *)(uVar41 + 0x24) = *(float *)(uVar41 + 0x24) + fVar6 * fVar13 * fVar11;
              *(float *)(uVar41 + 0x28) = *(float *)(uVar41 + 0x28) + fVar7 * fVar13 * fVar12;
              pfStack00000018[(int)pfStack0000001c] = fVar13 + (float)pfStack00000014;
              pfStack0000001c = (float *)((int)pfStack0000001c + 1);
            } while ((int)pfStack0000001c < 2);
            iVar19 = FUN_007a7d20(pfVar28);
            pfStack00000018 = pfStack00000018 + iVar19;
            pfVar28 = pfVar28 + 0x14;
            pcVar20 = (char *)FUN_007a7d10(&uStack00000026,pfVar28);
            if (*pcVar20 != '\x17') {
              pfVar27 = pfVar28;
              pfVar26 = pfStack00000018;
              if (*pcVar20 == '\x16') goto LAB_0079cfcc;
              goto LAB_0079a8c0;
            }
            break;
          case 0x19:
            *(float *)(uVar29 + 0x30) = *pfVar28;
            *(float *)(uVar29 + 0x34) = pfVar28[1];
            *(float *)(uVar29 + 0x38) = pfVar28[2];
            *(float *)(uVar29 + 0x3c) = pfVar28[3];
            *(float *)(uVar41 + 0x30) = pfVar28[4];
            *(float *)(uVar41 + 0x34) = pfVar28[5];
            *(float *)(uVar41 + 0x38) = pfVar28[6];
            *(float *)(uVar41 + 0x3c) = pfVar28[7];
            pfVar27 = pfVar28 + 8;
            goto LAB_0079a8c0;
          case 0x1a:
            fStack00000010 = *(float *)(*(int *)(unaff_EBP + 8) + 0x30) * (float)in_stack_0000003c;
            uVar35 = (uVar29 ^ uVar41) & -(int)pfVar28[4] ^ uVar29;
            fVar13 = *pfVar28;
            fVar14 = pfVar28[1];
            fVar11 = pfVar28[2];
            fVar12 = pfVar28[3];
            *(float *)(uVar35 + 0x10) = *pfVar28 + *(float *)(uVar35 + 0x10);
            *(float *)(uVar35 + 0x14) = *(float *)(uVar35 + 0x14) + pfVar28[1];
            *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + pfVar28[2];
            *(float *)(uVar35 + 0x1c) = *(float *)(uVar35 + 0x1c) + pfVar28[3];
            *(float *)(uVar35 + 0x10) = fStack00000010 * fVar13 + *(float *)(uVar35 + 0x10);
            *(float *)(uVar35 + 0x14) = fStack00000010 * fVar14 + *(float *)(uVar35 + 0x14);
            *(float *)(uVar35 + 0x18) = fStack00000010 * fVar11 + *(float *)(uVar35 + 0x18);
            *(float *)(uVar35 + 0x1c) = fStack00000010 * fVar12 + *(float *)(uVar35 + 0x1c);
            *(float *)(uVar35 + 0x40) = *(float *)(uVar35 + 0x40) + fStack00000010 * fVar13;
            *(float *)(uVar35 + 0x44) = *(float *)(uVar35 + 0x44) + fStack00000010 * fVar14;
            *(float *)(uVar35 + 0x48) = fStack00000010 * fVar11 + *(float *)(uVar35 + 0x48);
            *(float *)(uVar35 + 0x4c) = fStack00000010 * fVar12 + *(float *)(uVar35 + 0x4c);
            pfVar27 = pfVar28 + 8;
            goto LAB_0079a8c0;
          case 0x1b:
            FUN_006462f0(pfVar28,uVar29 + 0x20);
            FUN_006462f0(pfVar28 + 0xc,uVar41 + 0x20);
            FUN_006462f0(pfVar28,uVar29 + 0x50);
            FUN_006462f0(pfVar28 + 0xc,uVar41 + 0x50);
            *(float *)(uVar29 + 0x10) = in_stack_000007b0 + *(float *)(uVar29 + 0x10);
            *(float *)(uVar29 + 0x14) = *(float *)(uVar29 + 0x14) + in_stack_000007b4;
            *(float *)(uVar29 + 0x18) = *(float *)(uVar29 + 0x18) + in_stack_000007b8;
            *(float *)(uVar29 + 0x1c) = in_stack_000007bc + *(float *)(uVar29 + 0x1c);
            *(float *)(uVar29 + 0x40) = in_stack_000007a0 + *(float *)(uVar29 + 0x40);
            *(float *)(uVar29 + 0x44) = *(float *)(uVar29 + 0x44) + in_stack_000007a4;
            *(float *)(uVar29 + 0x48) = in_stack_000007a8 + *(float *)(uVar29 + 0x48);
            *(float *)(uVar29 + 0x4c) = *(float *)(uVar29 + 0x4c) + in_stack_000007ac;
            *(float *)(uVar41 + 0x10) = in_stack_000007c0 + *(float *)(uVar41 + 0x10);
            *(float *)(uVar41 + 0x14) = in_stack_000007c4 + *(float *)(uVar41 + 0x14);
            *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) + in_stack_000007c8;
            *(float *)(uVar41 + 0x1c) = *(float *)(uVar41 + 0x1c) + in_stack_000007cc;
            *(float *)(uVar41 + 0x40) = *(float *)(uVar41 + 0x40) + in_stack_00000790;
            *(float *)(uVar41 + 0x44) = *(float *)(uVar41 + 0x44) + in_stack_00000794;
            *(float *)(uVar41 + 0x48) = *(float *)(uVar41 + 0x48) + in_stack_00000798;
            *(float *)(uVar41 + 0x4c) = *(float *)(uVar41 + 0x4c) + in_stack_0000079c;
            pfVar27 = pfVar28 + 0x18;
            pfVar26 = pfStack00000018;
            goto LAB_0079a8c0;
          case 0x1d:
            FUN_00790920(*(undefined4 *)(unaff_EBP + 8),&uStack00000178,
                         *(undefined4 *)(unaff_EBP + 0x10),pfVar28,pfStack00000018);
            pfVar27 = (float *)((int)pfVar28 + (int)pfVar28[1]);
            pfVar26 = pfStack00000018 + *(ushort *)((int)pfVar28 + 2);
            goto LAB_0079a8c0;
          case 0x1e:
            FUN_00790ff0(*(undefined4 *)(unaff_EBP + 8),&uStack00000178,
                         *(undefined4 *)(unaff_EBP + 0x10),pfVar28,pfStack00000018);
            pfStack00000018 = pfStack00000018 + (uint)*(ushort *)((int)pfVar28 + 2) * 3;
code_r0x007a0a5c:
            pfVar27 = (float *)((int)pfVar28 + (int)pfVar28[1]);
            pfVar26 = pfStack00000018;
            goto LAB_0079a8c0;
          case 0x1f:
            goto LAB_007a0a64;
          }
          in_stack_00000150 =
               *(float *)(uVar41 + 0x20) * pfVar28[8] + *(float *)(uVar29 + 0x20) * pfVar28[4] +
               *pfVar28 * (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10));
          in_stack_00000154 =
               *(float *)(uVar41 + 0x24) * pfVar28[9] + *(float *)(uVar29 + 0x24) * pfVar28[5] +
               (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14)) * pfVar28[1];
          in_stack_00000158 =
               *(float *)(uVar41 + 0x28) * pfVar28[10] + *(float *)(uVar29 + 0x28) * pfVar28[6] +
               (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18)) * pfVar28[2];
          fVar13 = pfVar28[3] - (in_stack_00000154 + in_stack_00000150 + in_stack_00000158);
          in_stack_00000070 =
               *(float *)(uVar41 + 0x20) * pfVar28[0x14] + *(float *)(uVar29 + 0x20) * pfVar28[0x10]
               + (*(float *)(uVar29 + 0x10) - *(float *)(uVar41 + 0x10)) * pfVar28[0xc];
          in_stack_00000074 =
               *(float *)(uVar41 + 0x24) * pfVar28[0x15] + *(float *)(uVar29 + 0x24) * pfVar28[0x11]
               + pfVar28[0xd] * (*(float *)(uVar29 + 0x14) - *(float *)(uVar41 + 0x14));
          in_stack_00000078 =
               *(float *)(uVar41 + 0x28) * pfVar28[0x16] + *(float *)(uVar29 + 0x28) * pfVar28[0x12]
               + pfVar28[0xe] * (*(float *)(uVar29 + 0x18) - *(float *)(uVar41 + 0x18));
          fVar14 = pfVar28[0xf] - (in_stack_00000074 + in_stack_00000070 + in_stack_00000078);
          pfStack00000020 =
               (float *)(pfVar28[0x1b] *
                        (pfVar28[0x1f] -
                        (*(float *)(uVar41 + 0x24) * pfVar28[0x1d] +
                         *(float *)(uVar29 + 0x24) * pfVar28[0x19] +
                         pfVar28[0x1c] * *(float *)(uVar41 + 0x20) +
                         *(float *)(uVar29 + 0x20) * pfVar28[0x18] +
                        *(float *)(uVar41 + 0x28) * pfVar28[0x1e] +
                        *(float *)(uVar29 + 0x28) * pfVar28[0x1a])));
          pfStack0000001c = (float *)(fVar13 * pfVar28[0xb] + fVar14 * pfVar28[0x20]);
          pfStack00000014 = (float *)(fVar13 * pfVar28[0x20] + pfVar28[0x17] * fVar14);
          fStack00000010 = pfVar28[0x21] * pfVar28[0x21];
          if ((float)pfStack00000020 * (float)pfStack00000020 +
              (float)pfStack0000001c * (float)pfStack0000001c +
              (float)pfStack00000014 * (float)pfStack00000014 <= fStack00000010) {
            pfStack00000018[3] = 1.0;
          }
          else {
            fVar43 = (float10)FUN_00623ff0();
            fVar13 = (1.0 / (float)fVar43) * pfVar28[0x21];
            pfStack0000001c = (float *)(fVar13 * (float)pfStack0000001c);
            pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
            pfStack00000020 = (float *)((float)pfStack00000020 * fVar13);
            pfStack00000018[3] = fVar13;
          }
          pfStack00000020 = (float *)(pfVar28[0x22] * (float)pfStack00000020);
          fVar13 = *(float *)(uVar29 + 0x30);
          fVar14 = *(float *)(uVar29 + 0x34);
          fVar11 = *(float *)(uVar29 + 0x38);
          fVar9 = *(float *)(uVar29 + 0x3c) * (float)pfStack0000001c;
          fVar12 = *(float *)(uVar41 + 0x30);
          fVar2 = *(float *)(uVar41 + 0x34);
          fVar3 = *(float *)(uVar41 + 0x38);
          fVar1 = *(float *)(uVar41 + 0x3c) * (float)pfStack0000001c;
          fVar4 = pfVar28[1];
          fVar5 = pfVar28[2];
          fVar6 = *pfVar28;
          fVar7 = pfVar28[1];
          fVar8 = pfVar28[2];
          *(float *)(uVar29 + 0x10) = fVar9 * *pfVar28 + *(float *)(uVar29 + 0x10);
          *(float *)(uVar29 + 0x14) = fVar9 * fVar4 + *(float *)(uVar29 + 0x14);
          *(float *)(uVar29 + 0x18) = fVar9 * fVar5 + *(float *)(uVar29 + 0x18);
          *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - fVar1 * fVar6;
          *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - fVar1 * fVar7;
          *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - fVar1 * fVar8;
          fVar4 = pfVar28[5];
          fVar5 = pfVar28[6];
          fVar6 = pfVar28[8];
          fVar7 = pfVar28[9];
          fVar8 = pfVar28[10];
          fVar9 = *pfStack00000018;
          *(float *)(uVar29 + 0x20) =
               *(float *)(uVar29 + 0x20) + fVar13 * (float)pfStack0000001c * pfVar28[4];
          *(float *)(uVar29 + 0x24) =
               fVar4 * fVar14 * (float)pfStack0000001c + *(float *)(uVar29 + 0x24);
          *(float *)(uVar29 + 0x28) =
               fVar5 * fVar11 * (float)pfStack0000001c + *(float *)(uVar29 + 0x28);
          *(float *)(uVar41 + 0x20) =
               fVar12 * (float)pfStack0000001c * fVar6 + *(float *)(uVar41 + 0x20);
          *(float *)(uVar41 + 0x24) =
               fVar7 * fVar2 * (float)pfStack0000001c + *(float *)(uVar41 + 0x24);
          *(float *)(uVar41 + 0x28) =
               fVar8 * fVar3 * (float)pfStack0000001c + *(float *)(uVar41 + 0x28);
          *pfStack00000018 = fVar9 + (float)pfStack0000001c;
          fVar13 = *(float *)(uVar29 + 0x30);
          fVar14 = *(float *)(uVar29 + 0x34);
          fVar11 = *(float *)(uVar29 + 0x38);
          in_stack_000001bc = *(float *)(uVar29 + 0x3c) * (float)pfStack00000014;
          fVar12 = *(float *)(uVar41 + 0x30);
          fVar2 = *(float *)(uVar41 + 0x34);
          fVar3 = *(float *)(uVar41 + 0x38);
          in_stack_000001dc = *(float *)(uVar41 + 0x3c) * (float)pfStack00000014;
          fVar4 = pfVar28[0xd];
          fVar5 = pfVar28[0xe];
          fVar6 = pfVar28[0xc];
          fVar7 = pfVar28[0xd];
          fVar8 = pfVar28[0xe];
          *(float *)(uVar29 + 0x10) = in_stack_000001bc * pfVar28[0xc] + *(float *)(uVar29 + 0x10);
          *(float *)(uVar29 + 0x14) = in_stack_000001bc * fVar4 + *(float *)(uVar29 + 0x14);
          *(float *)(uVar29 + 0x18) = in_stack_000001bc * fVar5 + *(float *)(uVar29 + 0x18);
          *(float *)(uVar41 + 0x10) = *(float *)(uVar41 + 0x10) - in_stack_000001dc * fVar6;
          *(float *)(uVar41 + 0x14) = *(float *)(uVar41 + 0x14) - in_stack_000001dc * fVar7;
          *(float *)(uVar41 + 0x18) = *(float *)(uVar41 + 0x18) - in_stack_000001dc * fVar8;
          in_stack_000001b0 = fVar13 * (float)pfStack00000014 * pfVar28[0x10];
          in_stack_000001b4 = pfVar28[0x11] * fVar14 * (float)pfStack00000014;
          in_stack_000001b8 = pfVar28[0x12] * fVar11 * (float)pfStack00000014;
          in_stack_000001d0 = pfVar28[0x14] * (float)pfStack00000014 * fVar12;
          in_stack_000001d4 = pfVar28[0x15] * fVar2 * (float)pfStack00000014;
          in_stack_000001d8 = pfVar28[0x16] * fVar3 * (float)pfStack00000014;
          fVar13 = pfStack00000018[1];
          *(float *)(uVar29 + 0x20) = in_stack_000001b0 + *(float *)(uVar29 + 0x20);
          *(float *)(uVar29 + 0x24) = in_stack_000001b4 + *(float *)(uVar29 + 0x24);
          *(float *)(uVar29 + 0x28) = in_stack_000001b8 + *(float *)(uVar29 + 0x28);
          *(float *)(uVar41 + 0x20) = in_stack_000001d0 + *(float *)(uVar41 + 0x20);
          *(float *)(uVar41 + 0x24) = in_stack_000001d4 + *(float *)(uVar41 + 0x24);
          *(float *)(uVar41 + 0x28) = in_stack_000001d8 + *(float *)(uVar41 + 0x28);
          pfStack00000018[1] = (float)pfStack00000014 + fVar13;
          fVar13 = *(float *)(uVar41 + 0x30);
          fVar14 = *(float *)(uVar41 + 0x34);
          fVar11 = *(float *)(uVar41 + 0x38);
          pfVar27 = pfVar28 + 0x18;
          fVar12 = pfVar28[0x19];
          fVar2 = pfVar28[0x1a];
          fVar3 = pfVar28[0x1c];
          fVar4 = pfVar28[0x1d];
          fVar5 = pfVar28[0x1e];
          fStack00000010 = pfStack00000018[2];
          pfVar28 = pfVar28 + 0x24;
          *(float *)(uVar29 + 0x20) =
               (float)pfStack00000020 * *(float *)(uVar29 + 0x30) * *pfVar27 +
               *(float *)(uVar29 + 0x20);
          *(float *)(uVar29 + 0x24) =
               fVar12 * *(float *)(uVar29 + 0x34) * (float)pfStack00000020 +
               *(float *)(uVar29 + 0x24);
          *(float *)(uVar29 + 0x28) =
               fVar2 * *(float *)(uVar29 + 0x38) * (float)pfStack00000020 +
               *(float *)(uVar29 + 0x28);
          *(float *)(uVar41 + 0x20) =
               (float)pfStack00000020 * fVar13 * fVar3 + *(float *)(uVar41 + 0x20);
          *(float *)(uVar41 + 0x24) =
               fVar4 * fVar14 * (float)pfStack00000020 + *(float *)(uVar41 + 0x24);
          *(float *)(uVar41 + 0x28) =
               fVar5 * fVar11 * (float)pfStack00000020 + *(float *)(uVar41 + 0x28);
          pfStack00000018[2] = (float)pfStack00000020 + fStack00000010;
          cVar15 = *(char *)pfVar28;
          pfStack00000018 = pfStack00000018 + 4;
joined_r0x0079d6db:
          pfVar27 = pfVar28;
          pfVar26 = pfStack00000018;
          if (cVar15 == '\x01') goto LAB_0079a8a8;
          goto LAB_0079a8c0;
        }
LAB_007a0a9f:
        fStack0000017c = 0.0;
        iStack00000034 = iStack00000034 + -1;
      } while (0 < iStack00000034);
      in_stack_00000038._3_1_ = in_stack_0000003c == *(int *)(*(int *)(unaff_EBP + 8) + 0x114) + -1;
      param_2 = *(char **)(unaff_EBP + 0x10);
    } while (param_2 == (char *)0xffffffff);
    do {
      switch(*param_2) {
      case '\0':
        goto code_r0x007a1286;
      case '\x01':
        break;
      case '\x02':
        pfStack0000001c =
             (float *)(*(undefined4 **)(unaff_EBP + 8) + *(int *)(param_2 + 4) * 7 + 0x19);
        fVar13 = *pfStack0000001c;
        fVar14 = pfStack0000001c[1];
        in_stack_00000180 =
             ABS(*(float *)(param_2 + 0x10)) * fVar13 + ABS(*(float *)(param_2 + 0x20)) * fVar14;
        in_stack_00000184 =
             fVar14 * ABS(*(float *)(param_2 + 0x24)) + ABS(*(float *)(param_2 + 0x14)) * fVar13;
        in_stack_00000188 =
             fVar14 * ABS(*(float *)(param_2 + 0x28)) + ABS(*(float *)(param_2 + 0x18)) * fVar13;
        in_stack_0000018c =
             ABS(*(float *)(param_2 + 0x1c)) * fVar13 + ABS(*(float *)(param_2 + 0x2c)) * fVar14;
        pfStack00000014 = (float *)**(undefined4 **)(unaff_EBP + 8);
        if (1e+06 <= ABS(*(float *)(param_2 + 0x10))) {
          bVar37 = 0;
        }
        else {
          bVar37 = 8;
        }
        if (1e+06 <= ABS(*(float *)(param_2 + 0x14))) {
          bVar34 = 0;
        }
        else {
          bVar34 = 4;
        }
        if (1e+06 <= ABS(*(float *)(param_2 + 0x18))) {
          bVar25 = 0;
        }
        else {
          bVar25 = 2;
        }
        if (1e+06 <= ABS(*(float *)(param_2 + 0x20))) {
          bVar22 = 0;
        }
        else {
          bVar22 = 8;
        }
        if (1e+06 <= ABS(*(float *)(param_2 + 0x24))) {
          bVar38 = 0;
        }
        else {
          bVar38 = 4;
        }
        if (1e+06 <= ABS(*(float *)(param_2 + 0x28))) {
          bVar31 = 0;
        }
        else {
          bVar31 = 2;
        }
        if (*(float *)(param_2 + 0x10) == *(float *)(param_2 + 0x10)) {
          bVar32 = 8;
        }
        else {
          bVar32 = 0;
        }
        if (*(float *)(param_2 + 0x14) == *(float *)(param_2 + 0x14)) {
          bVar23 = 4;
        }
        else {
          bVar23 = 0;
        }
        if (*(float *)(param_2 + 0x18) == *(float *)(param_2 + 0x18)) {
          bVar39 = 2;
        }
        else {
          bVar39 = 0;
        }
        if (*(float *)(param_2 + 0x20) == *(float *)(param_2 + 0x20)) {
          bVar24 = 8;
        }
        else {
          bVar24 = 0;
        }
        if (*(float *)(param_2 + 0x24) == *(float *)(param_2 + 0x24)) {
          bVar33 = 4;
        }
        else {
          bVar33 = 0;
        }
        if (*(float *)(param_2 + 0x28) == *(float *)(param_2 + 0x28)) {
          bVar40 = 2;
        }
        else {
          bVar40 = 0;
        }
        if ((byte)((bVar24 | bVar40 | bVar33) & (bVar32 | bVar39 | bVar23) &
                  (bVar22 | bVar31 | bVar38) & (bVar25 | bVar34 | bVar37)) != 0xe) {
          *(float *)(param_2 + 0x10) = DAT_02dad200;
          *(float *)(param_2 + 0x14) = DAT_02dad204;
          *(float *)(param_2 + 0x18) = DAT_02dad208;
          *(float *)(param_2 + 0x1c) = DAT_02dad20c;
          *(float *)(param_2 + 0x20) = DAT_02dad200;
          *(float *)(param_2 + 0x24) = DAT_02dad204;
          *(float *)(param_2 + 0x28) = DAT_02dad208;
          *(float *)(param_2 + 0x2c) = DAT_02dad20c;
        }
        if ((float)pfStack00000014 < in_stack_00000180) {
          bVar37 = 0;
        }
        else {
          bVar37 = 8;
        }
        if ((NAN(in_stack_00000184) || NAN((float)pfStack00000014)) ||
            in_stack_00000184 < (float)pfStack00000014 ==
            (in_stack_00000184 == (float)pfStack00000014)) {
          bVar34 = 0;
        }
        else {
          bVar34 = 4;
        }
        if ((NAN(in_stack_00000188) || NAN((float)pfStack00000014)) ||
            in_stack_00000188 < (float)pfStack00000014 ==
            (in_stack_00000188 == (float)pfStack00000014)) {
          bVar25 = 0;
        }
        else {
          bVar25 = 2;
        }
        if ((byte)(bVar25 | bVar34 | bVar37) == 0xe) {
          fVar13 = pfStack0000001c[3];
          if (fVar13 < in_stack_00000180) {
            bVar37 = 0;
          }
          else {
            bVar37 = 8;
          }
          if ((NAN(in_stack_00000184) || NAN(fVar13)) ||
              in_stack_00000184 < fVar13 == (in_stack_00000184 == fVar13)) {
            bVar34 = 0;
          }
          else {
            bVar34 = 4;
          }
          if ((NAN(in_stack_00000188) || NAN(fVar13)) ||
              in_stack_00000188 < fVar13 == (in_stack_00000188 == fVar13)) {
            bVar25 = 0;
          }
          else {
            bVar25 = 2;
          }
          if ((byte)(bVar25 | bVar34 | bVar37) == 0xe) {
            param_2[0x2c] = '\0';
            param_2[0x2d] = '\0';
            param_2[0x2e] = '\0';
            param_2[0x2f] = '\0';
            param_2[0x28] = '\0';
            param_2[0x29] = '\0';
            param_2[0x2a] = '\0';
            param_2[0x2b] = '\0';
            param_2[0x24] = '\0';
            param_2[0x25] = '\0';
            param_2[0x26] = '\0';
            param_2[0x27] = '\0';
            param_2[0x20] = '\0';
            param_2[0x21] = '\0';
            param_2[0x22] = '\0';
            param_2[0x23] = '\0';
            param_2[0x1c] = '\0';
            param_2[0x1d] = '\0';
            param_2[0x1e] = '\0';
            param_2[0x1f] = '\0';
            param_2[0x18] = '\0';
            param_2[0x19] = '\0';
            param_2[0x1a] = '\0';
            param_2[0x1b] = '\0';
            param_2[0x14] = '\0';
            param_2[0x15] = '\0';
            param_2[0x16] = '\0';
            param_2[0x17] = '\0';
            param_2[0x10] = '\0';
            param_2[0x11] = '\0';
            param_2[0x12] = '\0';
            param_2[0x13] = '\0';
          }
          else {
            fVar13 = pfStack0000001c[2];
            *(float *)(param_2 + 0x20) = fVar13 * *(float *)(param_2 + 0x20);
            *(float *)(param_2 + 0x24) = fVar13 * *(float *)(param_2 + 0x24);
            *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) * fVar13;
            *(float *)(param_2 + 0x2c) = fVar13 * *(float *)(param_2 + 0x2c);
            fVar13 = pfStack0000001c[2];
            *(float *)(param_2 + 0x10) = fVar13 * *(float *)(param_2 + 0x10);
            *(float *)(param_2 + 0x14) = fVar13 * *(float *)(param_2 + 0x14);
            *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) * fVar13;
            *(float *)(param_2 + 0x1c) = fVar13 * *(float *)(param_2 + 0x1c);
          }
        }
        break;
      case '\x03':
        goto LAB_007a1262;
      default:
        goto LAB_007a1259;
      }
      fVar13 = *(float *)(param_2 + 8);
      iVar19 = *(int *)(unaff_EBP + 8);
      fVar11 = fVar13 * DAT_02dad250;
      fVar12 = fVar13 * DAT_02dad254;
      fVar2 = fVar13 * DAT_02dad258;
      fVar13 = fVar13 * DAT_02dad25c;
      in_stack_00000050 = *(float *)(param_2 + 0x10) - *(float *)(param_2 + 0x40);
      in_stack_00000054 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x44);
      in_stack_00000058 = *(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x48);
      in_stack_0000005c = *(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x4c);
      in_stack_00000160 = *(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50);
      in_stack_00000164 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54);
      in_stack_00000168 = *(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58);
      in_stack_0000016c = *(float *)(param_2 + 0x2c) - *(float *)(param_2 + 0x5c);
      fVar14 = *(float *)(iVar19 + 0x30);
      *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) + in_stack_00000050 * fVar14;
      *(float *)(param_2 + 0x44) = in_stack_00000054 * fVar14 + *(float *)(param_2 + 0x44);
      *(float *)(param_2 + 0x48) = in_stack_00000058 * fVar14 + *(float *)(param_2 + 0x48);
      *(float *)(param_2 + 0x4c) = *(float *)(param_2 + 0x4c) + in_stack_0000005c * fVar14;
      fStack00000010 = *(float *)(iVar19 + 0x30);
      *(float *)(param_2 + 0x50) = fStack00000010 * in_stack_00000160 + *(float *)(param_2 + 0x50);
      *(float *)(param_2 + 0x54) = in_stack_00000164 * fStack00000010 + *(float *)(param_2 + 0x54);
      *(float *)(param_2 + 0x58) = in_stack_00000168 * fStack00000010 + *(float *)(param_2 + 0x58);
      *(float *)(param_2 + 0x5c) = *(float *)(param_2 + 0x5c) + in_stack_0000016c * fStack00000010;
      if (in_stack_00000038._3_1_ == '\0') {
        in_stack_00000160 = in_stack_00000160 + *(float *)(param_2 + 0x50);
        in_stack_00000164 = *(float *)(param_2 + 0x54) + in_stack_00000164;
        in_stack_00000168 = in_stack_00000168 + *(float *)(param_2 + 0x58);
        in_stack_0000016c = in_stack_0000016c + *(float *)(param_2 + 0x5c);
        in_stack_00000050 = *(float *)(param_2 + 0x40) + in_stack_00000050 + fVar11;
        in_stack_00000054 = *(float *)(param_2 + 0x44) + in_stack_00000054 + fVar12;
        in_stack_00000058 = in_stack_00000058 + *(float *)(param_2 + 0x48) + fVar2;
        in_stack_0000005c = *(float *)(param_2 + 0x4c) + in_stack_0000005c + fVar13;
      }
      else {
        *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) * in_stack_00000030;
        *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) * in_stack_00000030;
        *(float *)(param_2 + 0x48) = in_stack_00000030 * *(float *)(param_2 + 0x48);
        *(float *)(param_2 + 0x4c) = *(float *)(param_2 + 0x4c) * in_stack_00000030;
        *(float *)(param_2 + 0x50) = *(float *)(param_2 + 0x50) * in_stack_00000030;
        *(float *)(param_2 + 0x54) = *(float *)(param_2 + 0x54) * in_stack_00000030;
        *(float *)(param_2 + 0x58) = *(float *)(param_2 + 0x58) * in_stack_00000030;
        *(float *)(param_2 + 0x5c) = *(float *)(param_2 + 0x5c) * in_stack_00000030;
      }
      *(float *)(param_2 + 0x10) = in_stack_00000050;
      *(float *)(param_2 + 0x14) = in_stack_00000054;
      *(float *)(param_2 + 0x18) = in_stack_00000058;
      *(float *)(param_2 + 0x1c) = in_stack_0000005c;
      *(float *)(param_2 + 0x20) = in_stack_00000160;
      *(float *)(param_2 + 0x24) = in_stack_00000164;
      *(float *)(param_2 + 0x28) = in_stack_00000168;
      *(float *)(param_2 + 0x2c) = in_stack_0000016c;
      param_2 = param_2 + 0x80;
LAB_007a1259:
    } while (param_2 != (char *)0xffffffff);
  } while( true );
LAB_007a0a64:
  FUN_007935e0(*(undefined4 *)(unaff_EBP + 8),&uStack00000178,*(undefined4 *)(unaff_EBP + 0x10),
               pfVar28,pfStack00000018);
  pfVar27 = (float *)((int)pfVar28 + (int)pfVar28[4]);
  pfVar26 = pfStack00000018 + (uint)*(ushort *)(pfVar28 + 1) * 6;
  goto LAB_0079a8c0;
}


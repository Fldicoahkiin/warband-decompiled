// FUN_0079a832  Windows 0x79a832

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_0079a832(char *param_1,int param_2)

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
  float fVar14;
  float fVar15;
  float fVar16;
  char cVar17;
  code *pcVar18;
  float fVar19;
  float *pfVar20;
  int iVar21;
  char *pcVar22;
  uint uVar23;
  undefined4 uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  float *pfVar29;
  float *pfVar30;
  int unaff_EBP;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint uVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  uint uVar40;
  float10 in_ST0;
  float10 fVar41;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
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
  float in_stack_00000034;
  undefined4 in_stack_00000038;
  int in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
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
  float in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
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
  undefined4 uStack00000178;
  float in_stack_0000017c;
  float in_stack_00000180;
  float in_stack_00000184;
  float in_stack_00000188;
  float in_stack_0000018c;
  float in_stack_00000190;
  float in_stack_00000194;
  float in_stack_00000198;
  float in_stack_0000019c;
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
  
  while (param_1 != (char *)0xffffffff) {
    switch(*param_1) {
    case '\0':
      pfVar20 = (float *)(param_1 + 0x48);
      while( true ) {
        in_stack_00000034 = pfVar20[-0x10];
        param_1 = param_1 + 0x80;
        pfVar20[1] = (float)in_ST0;
        *pfVar20 = (float)in_ST0;
        pfVar20[-1] = (float)in_ST0;
        pfVar20[-2] = (float)in_ST0;
        pfVar20[5] = (float)in_ST0;
        pfVar20[4] = (float)in_ST0;
        pfVar20[3] = (float)in_ST0;
        pfVar20[2] = (float)in_ST0;
        fVar41 = (float10)in_stack_00000034;
        pfVar20[-0xe] = (float)((float10)pfVar20[-0xe] + fVar41 * in_ST1);
        pfVar20[-0xd] = (float)(fVar41 * in_ST2 + (float10)pfVar20[-0xd]);
        pfVar20[-0xc] = (float)(fVar41 * in_ST3 + (float10)pfVar20[-0xc]);
        pfVar20[-0xb] = (float)(fVar41 * in_ST4 + (float10)pfVar20[-0xb]);
        if (*param_1 != '\0') break;
        pfVar20 = pfVar20 + 0x20;
        if (param_1 == (char *)0xffffffff) goto LAB_0079a83b;
      }
      break;
    case '\x01':
    case '\x02':
      *(float *)(param_1 + 0x4c) = (float)in_ST0;
      *(float *)(param_1 + 0x48) = (float)in_ST0;
      *(float *)(param_1 + 0x44) = (float)in_ST0;
      *(float *)(param_1 + 0x40) = (float)in_ST0;
      *(float *)(param_1 + 0x5c) = (float)in_ST0;
      *(float *)(param_1 + 0x58) = (float)in_ST0;
      *(float *)(param_1 + 0x54) = (float)in_ST0;
      *(float *)(param_1 + 0x50) = (float)in_ST0;
      param_1 = param_1 + 0x80;
      break;
    case '\x03':
      goto LAB_0079a83b;
    default:
      pcVar18 = (code *)swi(3);
      uVar24 = (*pcVar18)();
      return uVar24;
    }
  }
LAB_0079a83b:
  in_stack_0000003c = 0;
  in_stack_00000030 = *(float *)(param_2 + 0x120) * *(float *)(param_2 + 0x40);
  if (*(int *)(param_2 + 0x114) < 1) {
    return 1;
  }
LAB_0079a872:
  in_stack_0000017c = 1.0;
  in_stack_00000034 = *(float *)(*(int *)(unaff_EBP + 8) + 0x118);
  uStack00000178 = in_stack_0000003c;
  do {
    pfVar20 = *(float **)(unaff_EBP + 0xc);
    pfStack00000018 = *(float **)(unaff_EBP + 0x14);
    if (*(char *)pfVar20 != '\0') {
LAB_0079a8a8:
      uVar35 = (uint)*(ushort *)(pfVar20 + 1) * 0x80 + *(int *)(unaff_EBP + 0x10);
      uVar40 = (uint)*(ushort *)((int)pfVar20 + 6) * 0x80 + *(int *)(unaff_EBP + 0x10);
code_r0x0079a8bd:
      pfVar30 = pfVar20 + 4;
      pfVar29 = pfStack00000018;
LAB_0079a8c0:
      pfStack00000018 = pfVar29;
      pfVar20 = pfVar30;
      pfVar29 = pfStack00000018;
      switch(*(undefined1 *)pfVar20) {
      case 0:
        in_ST0 = (float10)0;
        goto LAB_007a0a9f;
      case 1:
        goto LAB_0079a8a8;
      case 2:
        goto code_r0x007a0a5c;
      case 3:
        goto code_r0x0079a8bd;
      default:
        pcVar18 = (code *)swi(3);
        uVar24 = (*pcVar18)();
        return uVar24;
      case 5:
        pfStack00000014 = pfVar20 + 6;
        do {
          in_stack_000000c0 =
               *(float *)(uVar40 + 0x20) * pfStack00000014[2] +
               pfStack00000014[-2] * *(float *)(uVar35 + 0x20) +
               *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
          in_stack_000000c4 =
               *(float *)(uVar40 + 0x24) * pfStack00000014[3] +
               *(float *)(uVar35 + 0x24) * pfStack00000014[-1] +
               pfStack00000014[-5] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
          in_stack_000000c8 =
               *(float *)(uVar40 + 0x28) * pfStack00000014[4] +
               *(float *)(uVar35 + 0x28) * *pfStack00000014 +
               pfStack00000014[-4] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
          fVar2 = (pfStack00000014[-3] - (in_stack_000000c0 + in_stack_000000c4 + in_stack_000000c8)
                  ) * pfStack00000014[1];
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar11 = *(float *)(uVar35 + 0x3c) * fVar2;
          fVar16 = *(float *)(uVar40 + 0x30);
          fVar4 = *(float *)(uVar40 + 0x34);
          fVar5 = *(float *)(uVar40 + 0x38);
          fVar3 = *(float *)(uVar40 + 0x3c) * fVar2;
          fVar6 = pfStack00000014[-5];
          fVar7 = pfStack00000014[-4];
          fVar8 = *pfVar20;
          fVar9 = pfStack00000014[-5];
          fVar10 = pfStack00000014[-4];
          *(float *)(uVar35 + 0x10) = fVar11 * *pfVar20 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = fVar6 * fVar11 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar11 * fVar7;
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar8;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar9 * fVar3;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar10;
          fVar6 = pfStack00000014[-1];
          fVar7 = *pfStack00000014;
          fVar8 = pfStack00000014[2];
          fVar9 = pfStack00000014[3];
          fVar10 = pfStack00000014[4];
          fVar11 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               fVar2 * fVar13 * pfStack00000014[-2] + *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) = *(float *)(uVar35 + 0x24) + fVar6 * fVar14 * fVar2;
          *(float *)(uVar35 + 0x28) = fVar7 * fVar15 * fVar2 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = fVar2 * fVar16 * fVar8 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar9 * fVar4 * fVar2;
          *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar10 * fVar5 * fVar2;
          *pfStack00000018 = fVar2 + fVar11;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack0000002e,(undefined1 *)(pfStack00000014 + 6));
          pfStack00000014 = pfStack00000014 + 0xc;
          pfVar20 = pfVar20 + 0xc;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\x05');
        goto LAB_0079a8c0;
      case 6:
        pfStack0000001c = pfVar20 + 6;
        do {
          in_stack_000000e0 =
               *(float *)(uVar40 + 0x20) * pfStack0000001c[2] +
               *(float *)(uVar35 + 0x20) * pfStack0000001c[-2] +
               (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10)) * *pfVar20;
          in_stack_000000e4 =
               *(float *)(uVar40 + 0x24) * pfStack0000001c[3] +
               *(float *)(uVar35 + 0x24) * pfStack0000001c[-1] +
               pfStack0000001c[-5] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
          in_stack_000000e8 =
               *(float *)(uVar40 + 0x28) * pfStack0000001c[4] +
               *(float *)(uVar35 + 0x28) * *pfStack0000001c +
               pfStack0000001c[-4] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
          fVar13 = pfStack0000001c[5] - *pfStack00000018;
          fVar14 = (0.0 - pfStack0000001c[5]) - *pfStack00000018;
          pfStack00000014 =
               (float *)((pfStack0000001c[-3] -
                         (in_stack_000000e0 + in_stack_000000e4 + in_stack_000000e8)) *
                        pfStack0000001c[1]);
          if ((float)pfStack00000014 < fVar14) {
            pfStack00000014 = (float *)fVar14;
          }
          if (fVar13 < (float)pfStack00000014) {
            pfStack00000014 = (float *)fVar13;
          }
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar2 = (float)pfStack00000014 * *(float *)(uVar35 + 0x3c);
          fVar16 = *(float *)(uVar40 + 0x30);
          fVar4 = *(float *)(uVar40 + 0x34);
          fVar5 = *(float *)(uVar40 + 0x38);
          fVar11 = (float)pfStack00000014 * *(float *)(uVar40 + 0x3c);
          fVar6 = pfStack0000001c[-5];
          fVar7 = pfStack0000001c[-4];
          fVar8 = *pfVar20;
          fVar9 = pfStack0000001c[-5];
          fVar10 = pfStack0000001c[-4];
          *(float *)(uVar35 + 0x10) = fVar2 * *pfVar20 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = *(float *)(uVar35 + 0x14) + fVar6 * fVar2;
          *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar2 * fVar7;
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar11 * fVar8;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar9 * fVar11;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar11 * fVar10;
          fVar6 = pfStack0000001c[-1];
          fVar7 = *pfStack0000001c;
          fVar8 = pfStack0000001c[2];
          fVar9 = pfStack0000001c[3];
          fVar10 = pfStack0000001c[4];
          fVar11 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               (float)pfStack00000014 * fVar13 * pfStack0000001c[-2] + *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) =
               *(float *)(uVar35 + 0x24) + fVar6 * (float)pfStack00000014 * fVar14;
          *(float *)(uVar35 + 0x28) =
               *(float *)(uVar35 + 0x28) + fVar7 * fVar15 * (float)pfStack00000014;
          *(float *)(uVar40 + 0x20) =
               fVar16 * (float)pfStack00000014 * fVar8 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) =
               fVar9 * (float)pfStack00000014 * fVar4 + *(float *)(uVar40 + 0x24);
          *(float *)(uVar40 + 0x28) =
               *(float *)(uVar40 + 0x28) + fVar10 * fVar5 * (float)pfStack00000014;
          *pfStack00000018 = (float)pfStack00000014 + fVar11;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack00000027,(undefined1 *)(pfStack0000001c + 6));
          pfStack0000001c = pfStack0000001c + 0xc;
          pfVar20 = pfVar20 + 0xc;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\x06');
        goto LAB_0079a8c0;
      case 7:
        pfStack00000014 = pfVar20 + 6;
        do {
          fVar14 = pfStack00000014[6] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
          fVar13 = pfStack00000014[7];
          fVar2 = (pfStack00000014[6] * pfStack00000014[-3] -
                  (fVar14 * (*(float *)(uVar40 + 0x50) * pfStack00000014[2] +
                             *(float *)(uVar35 + 0x50) * pfStack00000014[-2] +
                            *pfVar20 * (*(float *)(uVar35 + 0x40) - *(float *)(uVar40 + 0x40))) +
                   fVar13 * ((*(float *)(uVar40 + 0x20) - *(float *)(uVar40 + 0x50)) *
                             pfStack00000014[2] +
                             (*(float *)(uVar35 + 0x20) - *(float *)(uVar35 + 0x50)) *
                             pfStack00000014[-2] +
                            *pfVar20 *
                            ((*(float *)(uVar35 + 0x10) - *(float *)(uVar35 + 0x40)) -
                            (*(float *)(uVar40 + 0x10) - *(float *)(uVar40 + 0x40)))) +
                   fVar14 * (*(float *)(uVar40 + 0x54) * pfStack00000014[3] +
                             *(float *)(uVar35 + 0x54) * pfStack00000014[-1] +
                            (*(float *)(uVar35 + 0x44) - *(float *)(uVar40 + 0x44)) *
                            pfStack00000014[-5]) +
                   fVar13 * ((*(float *)(uVar40 + 0x24) - *(float *)(uVar40 + 0x54)) *
                             pfStack00000014[3] +
                             (*(float *)(uVar35 + 0x24) - *(float *)(uVar35 + 0x54)) *
                             pfStack00000014[-1] +
                            ((*(float *)(uVar35 + 0x14) - *(float *)(uVar35 + 0x44)) -
                            (*(float *)(uVar40 + 0x14) - *(float *)(uVar40 + 0x44))) *
                            pfStack00000014[-5]) +
                  fVar14 * (*(float *)(uVar40 + 0x58) * pfStack00000014[4] +
                            *(float *)(uVar35 + 0x58) * *pfStack00000014 +
                           (*(float *)(uVar35 + 0x48) - *(float *)(uVar40 + 0x48)) *
                           pfStack00000014[-4]) +
                  fVar13 * ((*(float *)(uVar40 + 0x28) - *(float *)(uVar40 + 0x58)) *
                            pfStack00000014[4] +
                            (*(float *)(uVar35 + 0x28) - *(float *)(uVar35 + 0x58)) *
                            *pfStack00000014 +
                           ((*(float *)(uVar35 + 0x18) - *(float *)(uVar35 + 0x48)) -
                           (*(float *)(uVar40 + 0x18) - *(float *)(uVar40 + 0x48))) *
                           pfStack00000014[-4]))) * pfStack00000014[1];
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar11 = *(float *)(uVar35 + 0x3c) * fVar2;
          fVar16 = *(float *)(uVar40 + 0x30);
          fVar4 = *(float *)(uVar40 + 0x34);
          fVar5 = *(float *)(uVar40 + 0x38);
          fVar3 = *(float *)(uVar40 + 0x3c) * fVar2;
          fVar6 = pfStack00000014[-5];
          fVar7 = pfStack00000014[-4];
          fVar8 = *pfVar20;
          fVar9 = pfStack00000014[-5];
          fVar10 = pfStack00000014[-4];
          *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + fVar11 * *pfVar20;
          *(float *)(uVar35 + 0x14) = fVar11 * fVar6 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar11 * fVar7;
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar8;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar3 * fVar9;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar10;
          fVar6 = pfStack00000014[-1];
          fVar7 = *pfStack00000014;
          fVar8 = pfStack00000014[2];
          fVar9 = pfStack00000014[3];
          fVar10 = pfStack00000014[4];
          fVar11 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               fVar2 * fVar13 * pfStack00000014[-2] + *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) = *(float *)(uVar35 + 0x24) + fVar14 * fVar2 * fVar6;
          *(float *)(uVar35 + 0x28) = fVar2 * fVar15 * fVar7 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + fVar16 * fVar2 * fVar8;
          *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar4 * fVar2 * fVar9;
          *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar2 * fVar5 * fVar10;
          *pfStack00000018 = fVar2 + fVar11;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack00000024,(undefined1 *)(pfStack00000014 + 10));
          pfStack00000014 = pfStack00000014 + 0x10;
          pfVar20 = pfVar20 + 0x10;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\a');
        goto LAB_0079a8c0;
      case 8:
        pfStack00000014 = pfVar20 + 6;
        do {
          in_stack_00000120 =
               *(float *)(uVar40 + 0x20) * pfStack00000014[2] +
               pfStack00000014[-2] * *(float *)(uVar35 + 0x20) +
               *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
          in_stack_00000124 =
               *(float *)(uVar40 + 0x24) * pfStack00000014[3] +
               *(float *)(uVar35 + 0x24) * pfStack00000014[-1] +
               pfStack00000014[-5] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
          in_stack_00000128 =
               *(float *)(uVar40 + 0x28) * pfStack00000014[4] +
               *(float *)(uVar35 + 0x28) * *pfStack00000014 +
               pfStack00000014[-4] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
          fVar14 = pfStack00000014[-3] - (in_stack_00000120 + in_stack_00000124 + in_stack_00000128)
          ;
          fVar13 = *pfStack00000018;
          fVar15 = (fVar14 - pfStack00000014[6]) * pfStack00000014[1];
          if (-fVar13 < fVar15) {
            fVar16 = *(float *)(uVar35 + 0x30);
            fVar4 = *(float *)(uVar35 + 0x34);
            fVar5 = *(float *)(uVar35 + 0x38);
            fVar12 = *(float *)(uVar35 + 0x3c) * fVar15;
            fVar6 = *(float *)(uVar40 + 0x30);
            fVar7 = *(float *)(uVar40 + 0x34);
            fVar8 = *(float *)(uVar40 + 0x38);
            fVar19 = *(float *)(uVar40 + 0x3c) * fVar15;
            fVar9 = pfStack00000014[-5];
            fVar10 = pfStack00000014[-4];
            fVar11 = *pfVar20;
            fVar2 = pfStack00000014[-5];
            fVar3 = pfStack00000014[-4];
            *(float *)(uVar35 + 0x10) = fVar12 * *pfVar20 + *(float *)(uVar35 + 0x10);
            *(float *)(uVar35 + 0x14) = *(float *)(uVar35 + 0x14) + fVar9 * fVar12;
            *(float *)(uVar35 + 0x18) = fVar12 * fVar10 + *(float *)(uVar35 + 0x18);
            *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar19 * fVar11;
            *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar19;
            *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar19 * fVar3;
            fVar9 = pfStack00000014[-1];
            fVar10 = *pfStack00000014;
            fVar11 = pfStack00000014[2];
            fVar2 = pfStack00000014[3];
            fVar3 = pfStack00000014[4];
            fVar12 = *pfStack00000018;
            *(float *)(uVar35 + 0x20) =
                 fVar16 * fVar15 * pfStack00000014[-2] + *(float *)(uVar35 + 0x20);
            *(float *)(uVar35 + 0x24) = fVar9 * fVar4 * fVar15 + *(float *)(uVar35 + 0x24);
            *(float *)(uVar35 + 0x28) = *(float *)(uVar35 + 0x28) + fVar10 * fVar5 * fVar15;
            *(float *)(uVar40 + 0x20) = fVar15 * fVar6 * fVar11 + *(float *)(uVar40 + 0x20);
            *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar2 * fVar7 * fVar15;
            *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar3 * fVar8 * fVar15;
            *pfStack00000018 = fVar12 + fVar15;
          }
          fVar14 = (fVar14 - pfStack00000014[7]) * pfStack00000014[1];
          if (fVar14 < -fVar13) {
            fVar13 = *(float *)(uVar35 + 0x30);
            fVar15 = *(float *)(uVar35 + 0x34);
            fVar16 = *(float *)(uVar35 + 0x38);
            fVar2 = *(float *)(uVar35 + 0x3c) * fVar14;
            fVar4 = *(float *)(uVar40 + 0x30);
            fVar5 = *(float *)(uVar40 + 0x34);
            fVar6 = *(float *)(uVar40 + 0x38);
            fVar3 = *(float *)(uVar40 + 0x3c) * fVar14;
            fVar7 = pfStack00000014[-5];
            fVar8 = pfStack00000014[-4];
            fVar9 = *pfVar20;
            fVar10 = pfStack00000014[-5];
            fVar11 = pfStack00000014[-4];
            *(float *)(uVar35 + 0x10) = fVar2 * *pfVar20 + *(float *)(uVar35 + 0x10);
            *(float *)(uVar35 + 0x14) = fVar7 * fVar2 + *(float *)(uVar35 + 0x14);
            *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar2 * fVar8;
            *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar9;
            *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar10 * fVar3;
            *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar11;
            fVar7 = pfStack00000014[-1];
            fVar8 = *pfStack00000014;
            fVar9 = pfStack00000014[2];
            fVar10 = pfStack00000014[3];
            fVar11 = pfStack00000014[4];
            fVar2 = *pfStack00000018;
            *(float *)(uVar35 + 0x20) =
                 fVar14 * fVar13 * pfStack00000014[-2] + *(float *)(uVar35 + 0x20);
            *(float *)(uVar35 + 0x24) = *(float *)(uVar35 + 0x24) + fVar7 * fVar15 * fVar14;
            *(float *)(uVar35 + 0x28) = fVar8 * fVar16 * fVar14 + *(float *)(uVar35 + 0x28);
            *(float *)(uVar40 + 0x20) = fVar14 * fVar4 * fVar9 + *(float *)(uVar40 + 0x20);
            *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar10 * fVar5 * fVar14;
            *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar11 * fVar6 * fVar14;
            *pfStack00000018 = fVar14 + fVar2;
          }
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack0000002a,(undefined1 *)(pfStack00000014 + 10));
          pfStack00000014 = pfStack00000014 + 0x10;
          pfVar20 = pfVar20 + 0x10;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\b');
        goto LAB_0079a8c0;
      case 9:
        pfStack0000001c = pfVar20 + 6;
        do {
          in_stack_00000100 =
               pfStack0000001c[2] * *(float *)(uVar40 + 0x20) +
               pfStack0000001c[-2] * *(float *)(uVar35 + 0x20) +
               *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
          in_stack_00000104 =
               *(float *)(uVar40 + 0x24) * pfStack0000001c[3] +
               *(float *)(uVar35 + 0x24) * pfStack0000001c[-1] +
               pfStack0000001c[-5] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
          in_stack_00000108 =
               *(float *)(uVar40 + 0x28) * pfStack0000001c[4] +
               *(float *)(uVar35 + 0x28) * *pfStack0000001c +
               pfStack0000001c[-4] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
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
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar11 = *(float *)(uVar35 + 0x3c) * (float)pfStack00000014;
          fVar16 = *(float *)(uVar40 + 0x30);
          fVar4 = *(float *)(uVar40 + 0x34);
          fVar5 = *(float *)(uVar40 + 0x38);
          fVar2 = *(float *)(uVar40 + 0x3c) * (float)pfStack00000014;
          fVar6 = pfStack0000001c[-5];
          fVar7 = pfStack0000001c[-4];
          fVar8 = *pfVar20;
          fVar9 = pfStack0000001c[-5];
          fVar10 = pfStack0000001c[-4];
          *(float *)(uVar35 + 0x10) = fVar11 * *pfVar20 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = fVar6 * fVar11 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar11 * fVar7;
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar8;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar9 * fVar2;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar10;
          fVar6 = pfStack0000001c[-1];
          fVar7 = *pfStack0000001c;
          fVar8 = pfStack0000001c[2];
          fVar9 = pfStack0000001c[3];
          fVar10 = pfStack0000001c[4];
          fVar11 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               (float)pfStack00000014 * fVar13 * pfStack0000001c[-2] + *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) =
               *(float *)(uVar35 + 0x24) + fVar6 * fVar14 * (float)pfStack00000014;
          *(float *)(uVar35 + 0x28) =
               fVar7 * (float)pfStack00000014 * fVar15 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) =
               (float)pfStack00000014 * fVar16 * fVar8 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) =
               *(float *)(uVar40 + 0x24) + fVar9 * fVar4 * (float)pfStack00000014;
          *(float *)(uVar40 + 0x28) =
               *(float *)(uVar40 + 0x28) + fVar10 * (float)pfStack00000014 * fVar5;
          *pfStack00000018 = (float)pfStack00000014 + fVar11;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack00000029,(undefined1 *)(pfStack0000001c + 10));
          pfStack0000001c = pfStack0000001c + 0x10;
          pfVar20 = pfVar20 + 0x10;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\t');
        goto LAB_0079a8c0;
      case 10:
        pfStack00000020 = pfVar20 + 0xd;
        do {
          fVar14 = pfStack00000020[1] * in_stack_0000017c + pfStack00000018[2];
          pfStack00000018[2] = fVar14;
          fVar15 = pfStack00000020[2] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
          fVar13 = pfStack00000020[3];
          pfStack0000001c =
               (float *)((pfStack00000020[2] * (pfStack00000020[-10] + fVar14) -
                         (fVar15 * (pfStack00000020[-5] * *(float *)(uVar40 + 0x50) +
                                    pfStack00000020[-9] * *(float *)(uVar35 + 0x50) +
                                   *pfVar20 *
                                   (*(float *)(uVar35 + 0x40) - *(float *)(uVar40 + 0x40))) +
                          fVar13 * (pfStack00000020[-5] *
                                    (*(float *)(uVar40 + 0x20) - *(float *)(uVar40 + 0x50)) +
                                    pfStack00000020[-9] *
                                    (*(float *)(uVar35 + 0x20) - *(float *)(uVar35 + 0x50)) +
                                   *pfVar20 *
                                   ((*(float *)(uVar35 + 0x10) - *(float *)(uVar35 + 0x40)) -
                                   (*(float *)(uVar40 + 0x10) - *(float *)(uVar40 + 0x40)))) +
                          fVar15 * (pfStack00000020[-4] * *(float *)(uVar40 + 0x54) +
                                    pfStack00000020[-8] * *(float *)(uVar35 + 0x54) +
                                   pfStack00000020[-0xc] *
                                   (*(float *)(uVar35 + 0x44) - *(float *)(uVar40 + 0x44))) +
                          fVar13 * (pfStack00000020[-4] *
                                    (*(float *)(uVar40 + 0x24) - *(float *)(uVar40 + 0x54)) +
                                    pfStack00000020[-8] *
                                    (*(float *)(uVar35 + 0x24) - *(float *)(uVar35 + 0x54)) +
                                   pfStack00000020[-0xc] *
                                   ((*(float *)(uVar35 + 0x14) - *(float *)(uVar35 + 0x44)) -
                                   (*(float *)(uVar40 + 0x14) - *(float *)(uVar40 + 0x44)))) +
                         fVar15 * (pfStack00000020[-3] * *(float *)(uVar40 + 0x58) +
                                   pfStack00000020[-7] * *(float *)(uVar35 + 0x58) +
                                  pfStack00000020[-0xb] *
                                  (*(float *)(uVar35 + 0x48) - *(float *)(uVar40 + 0x48))) +
                         fVar13 * (pfStack00000020[-3] *
                                   (*(float *)(uVar40 + 0x28) - *(float *)(uVar40 + 0x58)) +
                                   pfStack00000020[-7] *
                                   (*(float *)(uVar35 + 0x28) - *(float *)(uVar35 + 0x58)) +
                                  pfStack00000020[-0xb] *
                                  ((*(float *)(uVar35 + 0x18) - *(float *)(uVar35 + 0x48)) -
                                  (*(float *)(uVar40 + 0x18) - *(float *)(uVar40 + 0x48)))))) *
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
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar2 = (float)pfStack0000001c * *(float *)(uVar35 + 0x3c);
          fVar16 = *(float *)(uVar40 + 0x30);
          fVar4 = *(float *)(uVar40 + 0x34);
          fVar5 = *(float *)(uVar40 + 0x38);
          fVar11 = (float)pfStack0000001c * *(float *)(uVar40 + 0x3c);
          fVar6 = pfStack00000020[-0xc];
          fVar7 = pfStack00000020[-0xb];
          fVar8 = *pfVar20;
          fVar9 = pfStack00000020[-0xc];
          fVar10 = pfStack00000020[-0xb];
          *(float *)(uVar35 + 0x10) = fVar2 * *pfVar20 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = *(float *)(uVar35 + 0x14) + fVar6 * fVar2;
          *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar2 * fVar7;
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar11 * fVar8;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar9 * fVar11;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar11 * fVar10;
          fVar6 = pfStack00000020[-8];
          fVar7 = pfStack00000020[-7];
          fVar8 = pfStack00000020[-5];
          fVar9 = pfStack00000020[-4];
          fVar10 = pfStack00000020[-3];
          fVar11 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               *(float *)(uVar35 + 0x20) + pfStack00000020[-9] * (float)pfStack0000001c * fVar13;
          *(float *)(uVar35 + 0x24) =
               *(float *)(uVar35 + 0x24) + fVar6 * (float)pfStack0000001c * fVar14;
          *(float *)(uVar35 + 0x28) =
               *(float *)(uVar35 + 0x28) + fVar7 * (float)pfStack0000001c * fVar15;
          *(float *)(uVar40 + 0x20) =
               fVar8 * (float)pfStack0000001c * fVar16 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) =
               *(float *)(uVar40 + 0x24) + fVar9 * (float)pfStack0000001c * fVar4;
          *(float *)(uVar40 + 0x28) =
               fVar10 * (float)pfStack0000001c * fVar5 + *(float *)(uVar40 + 0x28);
          *pfStack00000018 = (float)pfStack0000001c + fVar11;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack00000025,(undefined1 *)(pfStack00000020 + 7));
          pfStack00000020 = pfStack00000020 + 0x14;
          pfVar20 = pfVar20 + 0x14;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\n');
        goto LAB_0079a8c0;
      case 0xb:
        in_stack_00000140 =
             (*(float *)(uVar35 + 0x10) * *pfVar20 - pfVar20[4] * *(float *)(uVar40 + 0x10)) +
             *(float *)(uVar40 + 0x20) * pfVar20[0xc] + *(float *)(uVar35 + 0x20) * pfVar20[8];
        in_stack_00000144 =
             (*(float *)(uVar35 + 0x14) * pfVar20[1] - *(float *)(uVar40 + 0x14) * pfVar20[5]) +
             *(float *)(uVar40 + 0x24) * pfVar20[0xd] + *(float *)(uVar35 + 0x24) * pfVar20[9];
        in_stack_00000148 =
             (*(float *)(uVar35 + 0x18) * pfVar20[2] - *(float *)(uVar40 + 0x18) * pfVar20[6]) +
             *(float *)(uVar40 + 0x28) * pfVar20[0xe] + *(float *)(uVar35 + 0x28) * pfVar20[10];
        fVar2 = (pfVar20[3] - (in_stack_00000140 + in_stack_00000144 + in_stack_00000148)) *
                pfVar20[0xb];
        fVar13 = *(float *)(uVar35 + 0x30);
        fVar14 = *(float *)(uVar35 + 0x34);
        fVar15 = *(float *)(uVar35 + 0x38);
        fVar11 = *(float *)(uVar35 + 0x3c) * fVar2;
        fVar16 = *(float *)(uVar40 + 0x30);
        fVar4 = *(float *)(uVar40 + 0x34);
        fVar5 = *(float *)(uVar40 + 0x38);
        fVar3 = *(float *)(uVar40 + 0x3c) * fVar2;
        fVar6 = pfVar20[1];
        fVar7 = pfVar20[2];
        fVar8 = pfVar20[4];
        fVar9 = pfVar20[5];
        fVar10 = pfVar20[6];
        *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + fVar11 * *pfVar20;
        *(float *)(uVar35 + 0x14) = *(float *)(uVar35 + 0x14) + fVar6 * fVar11;
        *(float *)(uVar35 + 0x18) = fVar11 * fVar7 + *(float *)(uVar35 + 0x18);
        *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar8;
        *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar9 * fVar3;
        *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar10;
        fVar6 = pfVar20[9];
        fVar7 = pfVar20[10];
        fVar8 = pfVar20[0xc];
        fVar9 = pfVar20[0xd];
        fVar10 = pfVar20[0xe];
        fVar11 = *pfStack00000018;
        *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + pfVar20[8] * fVar2 * fVar13;
        *(float *)(uVar35 + 0x24) = fVar6 * fVar14 * fVar2 + *(float *)(uVar35 + 0x24);
        *(float *)(uVar35 + 0x28) = *(float *)(uVar35 + 0x28) + fVar7 * fVar15 * fVar2;
        *(float *)(uVar40 + 0x20) = fVar2 * fVar16 * fVar8 + *(float *)(uVar40 + 0x20);
        *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar9 * fVar4 * fVar2;
        *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar10 * fVar5 * fVar2;
        *pfStack00000018 = fVar2 + fVar11;
        pfVar30 = pfVar20 + 0x10;
        pfVar29 = pfStack00000018 + 1;
        goto LAB_0079a8c0;
      case 0xc:
        pfStack00000014 = pfVar20 + 6;
        do {
          fVar9 = (pfStack00000014[1] -
                  (*(float *)(uVar40 + 0x20) * pfStack00000014[-2] +
                   *pfVar20 * *(float *)(uVar35 + 0x20) +
                   *(float *)(uVar40 + 0x24) * pfStack00000014[-1] +
                   *(float *)(uVar35 + 0x24) * pfStack00000014[-5] +
                  *(float *)(uVar40 + 0x28) * *pfStack00000014 +
                  *(float *)(uVar35 + 0x28) * pfStack00000014[-4])) * pfStack00000014[-3];
          fVar13 = *(float *)(uVar40 + 0x30);
          fVar14 = *(float *)(uVar40 + 0x34);
          fVar15 = *(float *)(uVar40 + 0x38);
          fVar16 = pfStack00000014[-5];
          fVar4 = pfStack00000014[-4];
          fVar5 = pfStack00000014[-2];
          fVar6 = pfStack00000014[-1];
          fVar7 = *pfStack00000014;
          fVar8 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               *pfVar20 * fVar9 * *(float *)(uVar35 + 0x30) + *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) =
               *(float *)(uVar35 + 0x24) + fVar16 * *(float *)(uVar35 + 0x34) * fVar9;
          *(float *)(uVar35 + 0x28) =
               *(float *)(uVar35 + 0x28) + fVar4 * *(float *)(uVar35 + 0x38) * fVar9;
          *(float *)(uVar40 + 0x20) = fVar9 * fVar13 * fVar5 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar6 * fVar14 * fVar9;
          *(float *)(uVar40 + 0x28) = fVar7 * fVar15 * fVar9 + *(float *)(uVar40 + 0x28);
          *pfStack00000018 = fVar9 + fVar8;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack0000002c,(undefined1 *)(pfStack00000014 + 2));
          pfStack00000014 = pfStack00000014 + 8;
          pfVar20 = pfVar20 + 8;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\f');
        goto LAB_0079a8c0;
      case 0xd:
        pfStack00000014 = pfVar20 + 6;
        do {
          fVar14 = pfStack00000014[4] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
          fVar13 = *(float *)(*(int *)(unaff_EBP + 8) + 8);
          fVar13 = pfStack00000014[4] * pfStack00000014[1] -
                   (fVar14 * (*(float *)(uVar40 + 0x50) * pfStack00000014[-2] +
                             *(float *)(uVar35 + 0x50) * *pfVar20) +
                    fVar13 * ((*(float *)(uVar40 + 0x20) - *(float *)(uVar40 + 0x50)) *
                              pfStack00000014[-2] +
                             (*(float *)(uVar35 + 0x20) - *(float *)(uVar35 + 0x50)) * *pfVar20) +
                    fVar14 * (pfStack00000014[-1] * *(float *)(uVar40 + 0x54) +
                             pfStack00000014[-5] * *(float *)(uVar35 + 0x54)) +
                    fVar13 * (pfStack00000014[-1] *
                              (*(float *)(uVar40 + 0x24) - *(float *)(uVar40 + 0x54)) +
                             pfStack00000014[-5] *
                             (*(float *)(uVar35 + 0x24) - *(float *)(uVar35 + 0x54))) +
                   fVar14 * (*pfStack00000014 * *(float *)(uVar40 + 0x58) +
                            pfStack00000014[-4] * *(float *)(uVar35 + 0x58)) +
                   fVar13 * (*pfStack00000014 *
                             (*(float *)(uVar40 + 0x28) - *(float *)(uVar40 + 0x58)) +
                            pfStack00000014[-4] *
                            (*(float *)(uVar35 + 0x28) - *(float *)(uVar35 + 0x58))));
          fVar14 = (fVar13 - pfStack00000014[2]) * pfStack00000014[-3];
          if (fVar14 <= -*pfStack00000018) {
            fVar13 = (fVar13 - pfStack00000014[3]) * pfStack00000014[-3];
            if (fVar13 < -*pfStack00000018) {
              fVar14 = *(float *)(uVar40 + 0x30);
              fVar15 = *(float *)(uVar40 + 0x34);
              fVar16 = *(float *)(uVar40 + 0x38);
              fVar4 = pfStack00000014[-5];
              fVar5 = pfStack00000014[-4];
              fVar6 = pfStack00000014[-2];
              fVar7 = pfStack00000014[-1];
              fVar8 = *pfStack00000014;
              fVar9 = *pfStack00000018;
              *(float *)(uVar35 + 0x20) =
                   *(float *)(uVar35 + 0x20) + *pfVar20 * fVar13 * *(float *)(uVar35 + 0x30);
              *(float *)(uVar35 + 0x24) =
                   *(float *)(uVar35 + 0x24) + fVar4 * *(float *)(uVar35 + 0x34) * fVar13;
              *(float *)(uVar35 + 0x28) =
                   *(float *)(uVar35 + 0x28) + fVar5 * *(float *)(uVar35 + 0x38) * fVar13;
              *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + fVar6 * fVar14 * fVar13;
              *(float *)(uVar40 + 0x24) = fVar7 * fVar15 * fVar13 + *(float *)(uVar40 + 0x24);
              *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar8 * fVar16 * fVar13;
              *pfStack00000018 = fVar13 + fVar9;
            }
          }
          else {
            fVar13 = *(float *)(uVar40 + 0x30);
            fVar15 = *(float *)(uVar40 + 0x34);
            fVar16 = *(float *)(uVar40 + 0x38);
            fVar4 = pfStack00000014[-5];
            fVar5 = pfStack00000014[-4];
            fVar6 = pfStack00000014[-2];
            fVar7 = pfStack00000014[-1];
            fVar8 = *pfStack00000014;
            fVar9 = *pfStack00000018;
            *(float *)(uVar35 + 0x20) =
                 fVar14 * *(float *)(uVar35 + 0x30) * *pfVar20 + *(float *)(uVar35 + 0x20);
            *(float *)(uVar35 + 0x24) =
                 *(float *)(uVar35 + 0x24) + fVar4 * *(float *)(uVar35 + 0x34) * fVar14;
            *(float *)(uVar35 + 0x28) =
                 *(float *)(uVar35 + 0x28) + fVar5 * *(float *)(uVar35 + 0x38) * fVar14;
            *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + fVar6 * fVar14 * fVar13;
            *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar7 * fVar15 * fVar14;
            *(float *)(uVar40 + 0x28) = fVar8 * fVar16 * fVar14 + *(float *)(uVar40 + 0x28);
            *pfStack00000018 = fVar14 + fVar9;
          }
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack0000002d,(undefined1 *)(pfStack00000014 + 6));
          pfStack00000014 = pfStack00000014 + 0xc;
          pfVar20 = pfVar20 + 0xc;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\r');
        goto LAB_0079a8c0;
      case 0xe:
        pfStack00000020 = pfVar20 + 6;
        do {
          pfStack00000014 =
               (float *)((pfStack00000020[1] -
                         (pfStack00000020[-2] * *(float *)(uVar40 + 0x20) +
                          *(float *)(uVar35 + 0x20) * *pfVar20 +
                          *(float *)(uVar40 + 0x24) * pfStack00000020[-1] +
                          *(float *)(uVar35 + 0x24) * pfStack00000020[-5] +
                         *(float *)(uVar40 + 0x28) * *pfStack00000020 +
                         *(float *)(uVar35 + 0x28) * pfStack00000020[-4])) * pfStack00000020[-3]);
          if (ABS((float)pfStack00000014) <= pfStack00000020[2]) {
            pfStack00000018[1] = 1.0;
          }
          else {
            fVar13 = pfStack00000020[2] / ABS((float)pfStack00000014);
            pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
            pfStack00000018[1] = fVar13;
          }
          fVar13 = *(float *)(uVar40 + 0x30);
          fVar14 = *(float *)(uVar40 + 0x34);
          fVar15 = *(float *)(uVar40 + 0x38);
          fVar16 = pfStack00000020[-5];
          fVar4 = pfStack00000020[-4];
          fVar5 = pfStack00000020[-2];
          fVar6 = pfStack00000020[-1];
          fVar7 = *pfStack00000020;
          fVar8 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               *(float *)(uVar35 + 0x20) +
               *(float *)(uVar35 + 0x30) * (float)pfStack00000014 * *pfVar20;
          *(float *)(uVar35 + 0x24) =
               *(float *)(uVar35 + 0x24) +
               fVar16 * (float)pfStack00000014 * *(float *)(uVar35 + 0x34);
          *(float *)(uVar35 + 0x28) =
               *(float *)(uVar35 + 0x28) +
               fVar4 * *(float *)(uVar35 + 0x38) * (float)pfStack00000014;
          *(float *)(uVar40 + 0x20) =
               fVar13 * (float)pfStack00000014 * fVar5 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) =
               *(float *)(uVar40 + 0x24) + fVar6 * fVar14 * (float)pfStack00000014;
          *(float *)(uVar40 + 0x28) =
               (float)pfStack00000014 * fVar15 * fVar7 + *(float *)(uVar40 + 0x28);
          *pfStack00000018 = (float)pfStack00000014 + fVar8;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack0000002b,(undefined1 *)(pfStack00000020 + 6));
          pfStack00000020 = pfStack00000020 + 0xc;
          pfVar20 = pfVar20 + 0xc;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\x0e');
        goto LAB_0079a8c0;
      case 0xf:
        pfStack0000001c = pfVar20 + 9;
        do {
          fVar14 = pfStack0000001c[1] * in_stack_0000017c + pfStack00000018[2];
          pfStack00000018[2] = fVar14;
          fVar15 = pfStack0000001c[2] * *(float *)(*(int *)(unaff_EBP + 8) + 0x40);
          fVar13 = pfStack0000001c[3];
          pfStack00000020 =
               (float *)((pfStack0000001c[2] * (pfStack0000001c[-2] + fVar14) -
                         (fVar15 * (pfStack0000001c[-5] * *(float *)(uVar40 + 0x50) +
                                   *pfVar20 * *(float *)(uVar35 + 0x50)) +
                          fVar13 * (pfStack0000001c[-5] *
                                    (*(float *)(uVar40 + 0x20) - *(float *)(uVar40 + 0x50)) +
                                   *pfVar20 *
                                   (*(float *)(uVar35 + 0x20) - *(float *)(uVar35 + 0x50))) +
                          fVar15 * (pfStack0000001c[-4] * *(float *)(uVar40 + 0x54) +
                                   pfStack0000001c[-8] * *(float *)(uVar35 + 0x54)) +
                          fVar13 * (pfStack0000001c[-4] *
                                    (*(float *)(uVar40 + 0x24) - *(float *)(uVar40 + 0x54)) +
                                   pfStack0000001c[-8] *
                                   (*(float *)(uVar35 + 0x24) - *(float *)(uVar35 + 0x54))) +
                         fVar15 * (pfStack0000001c[-3] * *(float *)(uVar40 + 0x58) +
                                  pfStack0000001c[-7] * *(float *)(uVar35 + 0x58)) +
                         fVar13 * (pfStack0000001c[-3] *
                                   (*(float *)(uVar40 + 0x28) - *(float *)(uVar40 + 0x58)) +
                                  pfStack0000001c[-7] *
                                  (*(float *)(uVar35 + 0x28) - *(float *)(uVar35 + 0x58))))) *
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
          fVar13 = *(float *)(uVar40 + 0x30);
          fVar14 = *(float *)(uVar40 + 0x34);
          fVar15 = *(float *)(uVar40 + 0x38);
          fVar16 = pfStack0000001c[-8];
          fVar4 = pfStack0000001c[-7];
          fVar5 = pfStack0000001c[-5];
          fVar6 = pfStack0000001c[-4];
          fVar7 = pfStack0000001c[-3];
          fVar8 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) =
               *pfVar20 * *(float *)(uVar35 + 0x30) * (float)pfStack00000020 +
               *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) =
               *(float *)(uVar35 + 0x24) +
               fVar16 * (float)pfStack00000020 * *(float *)(uVar35 + 0x34);
          *(float *)(uVar35 + 0x28) =
               *(float *)(uVar35 + 0x28) +
               fVar4 * (float)pfStack00000020 * *(float *)(uVar35 + 0x38);
          *(float *)(uVar40 + 0x20) =
               *(float *)(uVar40 + 0x20) + fVar5 * fVar13 * (float)pfStack00000020;
          *(float *)(uVar40 + 0x24) =
               fVar6 * (float)pfStack00000020 * fVar14 + *(float *)(uVar40 + 0x24);
          *(float *)(uVar40 + 0x28) =
               *(float *)(uVar40 + 0x28) + fVar7 * (float)pfStack00000020 * fVar15;
          *pfStack00000018 = (float)pfStack00000020 + fVar8;
          iVar21 = FUN_007a7d20(pfVar20);
          pfStack00000018 = pfStack00000018 + iVar21;
          pcVar22 = (char *)FUN_007a7d10(&uStack0000002f,(undefined1 *)(pfStack0000001c + 7));
          pfStack0000001c = pfStack0000001c + 0x10;
          pfVar20 = pfVar20 + 0x10;
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
        } while (*pcVar22 == '\x0f');
        goto LAB_0079a8c0;
      case 0x10:
      case 0x11:
        pfVar29 = pfVar20 + 6;
        do {
          in_stack_00000130 =
               *(float *)(uVar40 + 0x20) * pfVar29[2] + *(float *)(uVar35 + 0x20) * pfVar29[-2] +
               *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
          in_stack_00000134 =
               *(float *)(uVar35 + 0x24) * pfVar29[-1] + *(float *)(uVar40 + 0x24) * pfVar29[3] +
               pfVar29[-5] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
          in_stack_00000138 =
               (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18)) * pfVar29[-4] +
               *(float *)(uVar40 + 0x28) * pfVar29[4] + *(float *)(uVar35 + 0x28) * *pfVar29;
          fVar13 = (pfVar29[-3] - (in_stack_00000134 + in_stack_00000130 + in_stack_00000138)) *
                   pfVar29[1];
          if (fVar13 < 0.0 - *pfStack00000018) {
            fVar13 = 0.0 - *pfStack00000018;
          }
          fVar14 = *(float *)(uVar35 + 0x30);
          fVar15 = *(float *)(uVar35 + 0x34);
          fVar16 = *(float *)(uVar35 + 0x38);
          fVar3 = fVar13 * *(float *)(uVar35 + 0x3c);
          fVar4 = *(float *)(uVar40 + 0x30);
          fVar5 = *(float *)(uVar40 + 0x34);
          fVar6 = *(float *)(uVar40 + 0x38);
          fVar2 = fVar13 * *(float *)(uVar40 + 0x3c);
          fVar7 = pfVar29[-5];
          fVar8 = pfVar29[-4];
          fVar9 = *pfVar20;
          fVar10 = pfVar29[-5];
          fVar11 = pfVar29[-4];
          *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + fVar3 * *pfVar20;
          *(float *)(uVar35 + 0x14) = fVar3 * fVar7 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = fVar3 * fVar8 + *(float *)(uVar35 + 0x18);
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar9;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar10;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar11;
          fVar7 = pfVar29[-1];
          fVar8 = *pfVar29;
          fVar9 = pfVar29[2];
          fVar10 = pfVar29[3];
          fVar11 = pfVar29[4];
          pfVar30 = pfVar20 + 0xc;
          fVar2 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + fVar13 * fVar14 * pfVar29[-2];
          *(float *)(uVar35 + 0x24) = fVar13 * fVar15 * fVar7 + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) = fVar16 * fVar13 * fVar8 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = fVar4 * fVar13 * fVar9 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) = fVar13 * fVar5 * fVar10 + *(float *)(uVar40 + 0x24);
          *(float *)(uVar40 + 0x28) = fVar6 * fVar13 * fVar11 + *(float *)(uVar40 + 0x28);
          *pfStack00000018 = fVar13 + fVar2;
          pfStack00000018 = pfStack00000018 + (byte)(&DAT_0086ba20)[*(char *)pfVar20];
          pfVar1 = pfVar29 + 6;
          pfVar29 = pfVar29 + 0xc;
          pfVar20 = pfVar30;
        } while (*(char *)pfVar1 == '\x10');
        pfVar29 = pfStack00000018;
        goto LAB_0079a8c0;
      case 0x12:
      case 0x13:
        pfVar29 = pfVar20 + 6;
        do {
          in_stack_000000b0 =
               *(float *)(uVar40 + 0x20) * pfVar29[2] + pfVar29[-2] * *(float *)(uVar35 + 0x20) +
               *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
          in_stack_000000b4 =
               *(float *)(uVar40 + 0x24) * pfVar29[3] + *(float *)(uVar35 + 0x24) * pfVar29[-1] +
               (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14)) * pfVar29[-5];
          in_stack_000000b8 =
               *(float *)(uVar40 + 0x28) * pfVar29[4] + *(float *)(uVar35 + 0x28) * *pfVar29 +
               (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18)) * pfVar29[-4];
          fVar14 = 0.0 - *pfStack00000018;
          fVar13 = pfVar29[5] - *pfStack00000018;
          pfStack0000001c =
               (float *)((pfVar29[-3] - (in_stack_000000b4 + in_stack_000000b0 + in_stack_000000b8))
                        * pfVar29[1]);
          if ((float)pfStack0000001c < fVar14) {
            pfStack0000001c = (float *)fVar14;
          }
          if (fVar13 < (float)pfStack0000001c) {
            pfStack0000001c = (float *)fVar13;
          }
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar11 = *(float *)(uVar35 + 0x3c) * (float)pfStack0000001c;
          fVar16 = *(float *)(uVar40 + 0x30);
          fVar4 = *(float *)(uVar40 + 0x34);
          fVar5 = *(float *)(uVar40 + 0x38);
          fVar2 = *(float *)(uVar40 + 0x3c) * (float)pfStack0000001c;
          fVar6 = pfVar29[-5];
          fVar7 = pfVar29[-4];
          fVar8 = *pfVar20;
          fVar9 = pfVar29[-5];
          fVar10 = pfVar29[-4];
          *(float *)(uVar35 + 0x10) = fVar11 * *pfVar20 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = fVar11 * fVar6 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = fVar11 * fVar7 + *(float *)(uVar35 + 0x18);
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar8;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar9;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar10;
          fVar6 = pfVar29[-1];
          fVar7 = *pfVar29;
          fVar8 = pfVar29[2];
          fVar9 = pfVar29[3];
          fVar10 = pfVar29[4];
          fVar11 = *pfStack00000018;
          pfVar30 = pfVar20 + 0xc;
          *(float *)(uVar35 + 0x20) =
               *(float *)(uVar35 + 0x20) + fVar13 * (float)pfStack0000001c * pfVar29[-2];
          *(float *)(uVar35 + 0x24) =
               fVar14 * (float)pfStack0000001c * fVar6 + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) =
               (float)pfStack0000001c * fVar15 * fVar7 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) =
               fVar16 * (float)pfStack0000001c * fVar8 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) =
               fVar4 * (float)pfStack0000001c * fVar9 + *(float *)(uVar40 + 0x24);
          *(float *)(uVar40 + 0x28) =
               (float)pfStack0000001c * fVar5 * fVar10 + *(float *)(uVar40 + 0x28);
          *pfStack00000018 = (float)pfStack0000001c + fVar11;
          pfStack00000018 = pfStack00000018 + (byte)(&DAT_0086ba20)[*(char *)pfVar20];
          pfVar1 = pfVar29 + 6;
          pfVar29 = pfVar29 + 0xc;
          pfVar20 = pfVar30;
        } while (*(char *)pfVar1 == '\x12');
        pfVar29 = pfStack00000018;
        goto LAB_0079a8c0;
      case 0x14:
      case 0x15:
        in_stack_000000f0 =
             *(float *)(uVar40 + 0x20) * pfVar20[8] + *(float *)(uVar35 + 0x20) * pfVar20[4] +
             (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10)) * *pfVar20;
        in_stack_000000f4 =
             *(float *)(uVar40 + 0x24) * pfVar20[9] + *(float *)(uVar35 + 0x24) * pfVar20[5] +
             (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14)) * pfVar20[1];
        in_stack_000000f8 =
             *(float *)(uVar40 + 0x28) * pfVar20[10] + *(float *)(uVar35 + 0x28) * pfVar20[6] +
             (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18)) * pfVar20[2];
        fVar13 = pfVar20[3] - (in_stack_000000f0 + in_stack_000000f4 + in_stack_000000f8);
        in_stack_00000090 =
             *(float *)(uVar35 + 0x20) * pfVar20[0x10] + *(float *)(uVar40 + 0x20) * pfVar20[0x14] +
             (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10)) * pfVar20[0xc];
        in_stack_00000094 =
             *(float *)(uVar40 + 0x24) * pfVar20[0x15] + *(float *)(uVar35 + 0x24) * pfVar20[0x11] +
             pfVar20[0xd] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
        in_stack_00000098 =
             *(float *)(uVar40 + 0x28) * pfVar20[0x16] + *(float *)(uVar35 + 0x28) * pfVar20[0x12] +
             pfVar20[0xe] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
        fVar14 = pfVar20[0xf] - (in_stack_00000090 + in_stack_00000094 + in_stack_00000098);
        fVar15 = fVar13 * pfVar20[0xb] + fVar14 * pfVar20[0x18];
        fVar16 = pfVar20[0x18] * fVar13 + pfVar20[0x17] * fVar14;
        if (fVar15 <= -*pfStack00000018) {
          fVar16 = pfVar20[0x13] * fVar14;
          if (fVar16 <= -pfStack00000018[1]) goto LAB_0079af74;
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar3 = *(float *)(uVar35 + 0x3c) * fVar16;
          fVar4 = *(float *)(uVar40 + 0x30);
          fVar5 = *(float *)(uVar40 + 0x34);
          fVar6 = *(float *)(uVar40 + 0x38);
          fVar2 = *(float *)(uVar40 + 0x3c) * fVar16;
          fVar7 = pfVar20[0xd];
          fVar8 = pfVar20[0xe];
          fVar9 = pfVar20[0xc];
          fVar10 = pfVar20[0xd];
          fVar11 = pfVar20[0xe];
          *(float *)(uVar35 + 0x10) = fVar3 * pfVar20[0xc] + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = fVar3 * fVar7 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = fVar3 * fVar8 + *(float *)(uVar35 + 0x18);
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar9;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar10;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar11;
          fVar7 = pfVar20[0x11];
          fVar8 = pfVar20[0x12];
          fVar9 = pfVar20[0x14];
          fVar10 = pfVar20[0x15];
          fVar6 = pfVar20[0x16] * fVar6 * fVar16;
          pfStack00000014 = (float *)pfStack00000018[1];
          *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + pfVar20[0x10] * fVar16 * fVar13;
          *(float *)(uVar35 + 0x24) = fVar7 * fVar14 * fVar16 + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) = fVar8 * fVar15 * fVar16 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = fVar16 * fVar4 * fVar9 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) = fVar10 * fVar5 * fVar16 + *(float *)(uVar40 + 0x24);
LAB_0079b324:
          *(float *)(uVar40 + 0x28) = fVar6 + *(float *)(uVar40 + 0x28);
          pfStack00000018[1] = fVar16 + (float)pfStack00000014;
        }
        else {
          if (-pfStack00000018[1] < fVar16) {
            fVar13 = *(float *)(uVar35 + 0x30);
            fVar14 = *(float *)(uVar35 + 0x34);
            fVar4 = *(float *)(uVar35 + 0x38);
            in_stack_000001ac = *(float *)(uVar35 + 0x3c) * fVar15;
            fVar5 = *(float *)(uVar40 + 0x30);
            fVar6 = *(float *)(uVar40 + 0x34);
            fVar7 = *(float *)(uVar40 + 0x38);
            in_stack_000001cc = *(float *)(uVar40 + 0x3c) * fVar15;
            fVar8 = pfVar20[1];
            fVar9 = pfVar20[2];
            fVar10 = *pfVar20;
            fVar11 = pfVar20[1];
            fVar2 = pfVar20[2];
            *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + in_stack_000001ac * *pfVar20;
            *(float *)(uVar35 + 0x14) = in_stack_000001ac * fVar8 + *(float *)(uVar35 + 0x14);
            *(float *)(uVar35 + 0x18) = in_stack_000001ac * fVar9 + *(float *)(uVar35 + 0x18);
            *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - in_stack_000001cc * fVar10;
            *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - in_stack_000001cc * fVar11;
            *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - in_stack_000001cc * fVar2;
            in_stack_000001a0 = pfVar20[4] * fVar15 * fVar13;
            in_stack_000001a4 = pfVar20[5] * fVar14 * fVar15;
            in_stack_000001a8 = pfVar20[6] * fVar4 * fVar15;
            in_stack_000001c0 = fVar15 * fVar5 * pfVar20[8];
            in_stack_000001c4 = pfVar20[9] * fVar6 * fVar15;
            in_stack_000001c8 = pfVar20[10] * fVar7 * fVar15;
            fVar13 = *pfStack00000018;
            *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + in_stack_000001a0;
            *(float *)(uVar35 + 0x24) = in_stack_000001a4 + *(float *)(uVar35 + 0x24);
            *(float *)(uVar35 + 0x28) = in_stack_000001a8 + *(float *)(uVar35 + 0x28);
            *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + in_stack_000001c0;
            *(float *)(uVar40 + 0x24) = in_stack_000001c4 + *(float *)(uVar40 + 0x24);
            *(float *)(uVar40 + 0x28) = in_stack_000001c8 + *(float *)(uVar40 + 0x28);
            *pfStack00000018 = fVar13 + fVar15;
            fVar13 = *(float *)(uVar35 + 0x30);
            fVar14 = *(float *)(uVar35 + 0x34);
            fVar15 = *(float *)(uVar35 + 0x38);
            fVar2 = *(float *)(uVar35 + 0x3c) * fVar16;
            fVar4 = *(float *)(uVar40 + 0x30);
            fVar5 = *(float *)(uVar40 + 0x34);
            fVar6 = *(float *)(uVar40 + 0x38);
            in_stack_000001ec = *(float *)(uVar40 + 0x3c) * fVar16;
            fVar7 = pfVar20[0xd];
            fVar8 = pfVar20[0xe];
            fVar9 = pfVar20[0xc];
            fVar10 = pfVar20[0xd];
            fVar11 = pfVar20[0xe];
            *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + fVar2 * pfVar20[0xc];
            *(float *)(uVar35 + 0x14) = fVar2 * fVar7 + *(float *)(uVar35 + 0x14);
            *(float *)(uVar35 + 0x18) = fVar2 * fVar8 + *(float *)(uVar35 + 0x18);
            *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - in_stack_000001ec * fVar9;
            *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - in_stack_000001ec * fVar10;
            *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - in_stack_000001ec * fVar11;
            fVar7 = pfVar20[0x11];
            fVar8 = pfVar20[0x12];
            in_stack_000001e0 = pfVar20[0x14] * fVar4 * fVar16;
            in_stack_000001e4 = pfVar20[0x15] * fVar5 * fVar16;
            fVar6 = pfVar20[0x16] * fVar6 * fVar16;
            pfStack00000014 = (float *)pfStack00000018[1];
            *(float *)(uVar35 + 0x20) = pfVar20[0x10] * fVar16 * fVar13 + *(float *)(uVar35 + 0x20);
            *(float *)(uVar35 + 0x24) = fVar7 * fVar14 * fVar16 + *(float *)(uVar35 + 0x24);
            *(float *)(uVar35 + 0x28) = fVar8 * fVar15 * fVar16 + *(float *)(uVar35 + 0x28);
            *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + in_stack_000001e0;
            *(float *)(uVar40 + 0x24) = in_stack_000001e4 + *(float *)(uVar40 + 0x24);
            in_stack_000001e8 = fVar6;
            goto LAB_0079b324;
          }
LAB_0079af74:
          fVar13 = fVar13 * pfVar20[7];
          if (fVar13 < 0.0 - *pfStack00000018) {
            fVar13 = 0.0 - *pfStack00000018;
          }
          fVar14 = *(float *)(uVar35 + 0x30);
          fVar15 = *(float *)(uVar35 + 0x34);
          fVar16 = *(float *)(uVar35 + 0x38);
          fVar2 = *(float *)(uVar35 + 0x3c) * fVar13;
          fVar4 = *(float *)(uVar40 + 0x30);
          fVar5 = *(float *)(uVar40 + 0x34);
          fVar6 = *(float *)(uVar40 + 0x38);
          fVar3 = *(float *)(uVar40 + 0x3c) * fVar13;
          fVar7 = pfVar20[1];
          fVar8 = pfVar20[2];
          fVar9 = *pfVar20;
          fVar10 = pfVar20[1];
          fVar11 = pfVar20[2];
          *(float *)(uVar35 + 0x10) = fVar2 * *pfVar20 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = fVar2 * fVar7 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = fVar2 * fVar8 + *(float *)(uVar35 + 0x18);
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar9;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar3 * fVar10;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar11;
          fVar7 = pfVar20[5];
          fVar8 = pfVar20[6];
          fVar9 = pfVar20[8];
          fVar10 = pfVar20[9];
          fVar11 = pfVar20[10];
          fVar2 = *pfStack00000018;
          *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + fVar13 * fVar14 * pfVar20[4];
          *(float *)(uVar35 + 0x24) = fVar7 * fVar15 * fVar13 + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) = fVar8 * fVar16 * fVar13 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = fVar13 * fVar4 * fVar9 + *(float *)(uVar40 + 0x20);
          *(float *)(uVar40 + 0x24) = fVar10 * fVar5 * fVar13 + *(float *)(uVar40 + 0x24);
          *(float *)(uVar40 + 0x28) = fVar11 * fVar6 * fVar13 + *(float *)(uVar40 + 0x28);
          *pfStack00000018 = fVar13 + fVar2;
        }
        pfVar29 = pfStack00000018 + 2;
        pfVar30 = pfVar20 + 0x1c;
        if (*(char *)pfVar30 != '\x14') goto LAB_0079a8c0;
        in_stack_00000110 =
             *(float *)(uVar40 + 0x20) * pfVar20[0x24] + *(float *)(uVar35 + 0x20) * pfVar20[0x20] +
             (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10)) * *pfVar30;
        in_stack_00000114 =
             *(float *)(uVar40 + 0x24) * pfVar20[0x25] + *(float *)(uVar35 + 0x24) * pfVar20[0x21] +
             (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14)) * pfVar20[0x1d];
        in_stack_00000118 =
             *(float *)(uVar40 + 0x28) * pfVar20[0x26] + *(float *)(uVar35 + 0x28) * pfVar20[0x22] +
             (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18)) * pfVar20[0x1e];
        fVar13 = pfVar20[0x1f] - (in_stack_00000114 + in_stack_00000110 + in_stack_00000118);
        in_stack_00000060 =
             *(float *)(uVar40 + 0x20) * pfVar20[0x30] + *(float *)(uVar35 + 0x20) * pfVar20[0x2c] +
             (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10)) * pfVar20[0x28];
        in_stack_00000064 =
             *(float *)(uVar40 + 0x24) * pfVar20[0x31] + *(float *)(uVar35 + 0x24) * pfVar20[0x2d] +
             pfVar20[0x29] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
        in_stack_00000068 =
             *(float *)(uVar40 + 0x28) * pfVar20[0x32] + *(float *)(uVar35 + 0x28) * pfVar20[0x2e] +
             pfVar20[0x2a] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
        fVar14 = pfVar20[0x2b] - (in_stack_00000064 + in_stack_00000060 + in_stack_00000068);
        fVar15 = fVar13 * pfVar20[0x27] + fVar14 * pfVar20[0x34];
        fVar16 = pfVar20[0x34] * fVar13 + pfVar20[0x33] * fVar14;
        if (fVar15 <= -*pfVar29) {
          fVar16 = pfVar20[0x2f] * fVar14;
          if (fVar16 <= -pfStack00000018[3]) goto LAB_0079c0af;
          fVar13 = *(float *)(uVar35 + 0x30);
          fVar14 = *(float *)(uVar35 + 0x34);
          fVar15 = *(float *)(uVar35 + 0x38);
          fVar3 = *(float *)(uVar35 + 0x3c) * fVar16;
          fVar4 = *(float *)(uVar40 + 0x30);
          fVar5 = *(float *)(uVar40 + 0x34);
          fVar6 = *(float *)(uVar40 + 0x38);
          fVar2 = *(float *)(uVar40 + 0x3c) * fVar16;
          fVar7 = pfVar20[0x29];
          fVar8 = pfVar20[0x2a];
          fVar9 = pfVar20[0x28];
          fVar10 = pfVar20[0x29];
          fVar11 = pfVar20[0x2a];
          *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + fVar3 * pfVar20[0x28];
          *(float *)(uVar35 + 0x14) = fVar3 * fVar7 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = fVar3 * fVar8 + *(float *)(uVar35 + 0x18);
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar9;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar10;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar11;
          fVar7 = pfVar20[0x2d];
          fVar8 = pfVar20[0x2e];
          fVar9 = pfVar20[0x30];
          fVar10 = pfVar20[0x31];
          fVar6 = pfVar20[0x32] * fVar6 * fVar16;
          pfStack00000014 = (float *)pfStack00000018[3];
          *(float *)(uVar35 + 0x20) = pfVar20[0x2c] * fVar16 * fVar13 + *(float *)(uVar35 + 0x20);
          *(float *)(uVar35 + 0x24) = fVar7 * fVar14 * fVar16 + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) = fVar8 * fVar15 * fVar16 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + fVar9 * fVar4 * fVar16;
          *(float *)(uVar40 + 0x24) = fVar10 * fVar5 * fVar16 + *(float *)(uVar40 + 0x24);
LAB_0079c463:
          *(float *)(uVar40 + 0x28) = fVar6 + *(float *)(uVar40 + 0x28);
          pfStack00000018[3] = fVar16 + (float)pfStack00000014;
        }
        else {
          if (-pfStack00000018[3] < fVar16) {
            fVar13 = *(float *)(uVar35 + 0x30);
            fVar14 = *(float *)(uVar35 + 0x34);
            fVar4 = *(float *)(uVar35 + 0x38);
            fVar3 = *(float *)(uVar35 + 0x3c) * fVar15;
            fVar5 = *(float *)(uVar40 + 0x30);
            fVar6 = *(float *)(uVar40 + 0x34);
            fVar7 = *(float *)(uVar40 + 0x38);
            fVar12 = *(float *)(uVar40 + 0x3c) * fVar15;
            fVar8 = pfVar20[0x1d];
            fVar9 = pfVar20[0x1e];
            fVar10 = *pfVar30;
            fVar11 = pfVar20[0x1d];
            fVar2 = pfVar20[0x1e];
            *(float *)(uVar35 + 0x10) = fVar3 * *pfVar30 + *(float *)(uVar35 + 0x10);
            *(float *)(uVar35 + 0x14) = fVar3 * fVar8 + *(float *)(uVar35 + 0x14);
            *(float *)(uVar35 + 0x18) = fVar3 * fVar9 + *(float *)(uVar35 + 0x18);
            *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar12 * fVar10;
            *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar12 * fVar11;
            *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar12 * fVar2;
            fVar8 = pfVar20[0x21];
            fVar9 = pfVar20[0x22];
            fVar10 = pfVar20[0x24];
            fVar11 = pfVar20[0x25];
            fVar2 = pfVar20[0x26];
            fVar3 = *pfVar29;
            *(float *)(uVar35 + 0x20) = fVar15 * fVar13 * pfVar20[0x20] + *(float *)(uVar35 + 0x20);
            *(float *)(uVar35 + 0x24) = fVar8 * fVar14 * fVar15 + *(float *)(uVar35 + 0x24);
            *(float *)(uVar35 + 0x28) = fVar9 * fVar4 * fVar15 + *(float *)(uVar35 + 0x28);
            *(float *)(uVar40 + 0x20) = fVar5 * fVar15 * fVar10 + *(float *)(uVar40 + 0x20);
            *(float *)(uVar40 + 0x24) = fVar11 * fVar6 * fVar15 + *(float *)(uVar40 + 0x24);
            *(float *)(uVar40 + 0x28) = fVar2 * fVar7 * fVar15 + *(float *)(uVar40 + 0x28);
            *pfVar29 = fVar3 + fVar15;
            fVar13 = *(float *)(uVar35 + 0x30);
            fVar14 = *(float *)(uVar35 + 0x34);
            fVar15 = *(float *)(uVar35 + 0x38);
            fVar2 = *(float *)(uVar35 + 0x3c) * fVar16;
            fVar4 = *(float *)(uVar40 + 0x30);
            fVar5 = *(float *)(uVar40 + 0x34);
            fVar6 = *(float *)(uVar40 + 0x38);
            fVar3 = *(float *)(uVar40 + 0x3c) * fVar16;
            fVar7 = pfVar20[0x29];
            fVar8 = pfVar20[0x2a];
            fVar9 = pfVar20[0x28];
            fVar10 = pfVar20[0x29];
            fVar11 = pfVar20[0x2a];
            *(float *)(uVar35 + 0x10) = fVar2 * pfVar20[0x28] + *(float *)(uVar35 + 0x10);
            *(float *)(uVar35 + 0x14) = fVar2 * fVar7 + *(float *)(uVar35 + 0x14);
            *(float *)(uVar35 + 0x18) = fVar2 * fVar8 + *(float *)(uVar35 + 0x18);
            *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar9;
            *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar3 * fVar10;
            *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar11;
            fVar7 = pfVar20[0x2d];
            fVar8 = pfVar20[0x2e];
            fVar9 = pfVar20[0x30];
            fVar10 = pfVar20[0x31];
            fVar6 = pfVar20[0x32] * fVar6 * fVar16;
            pfStack00000014 = (float *)pfStack00000018[3];
            *(float *)(uVar35 + 0x20) = fVar13 * fVar16 * pfVar20[0x2c] + *(float *)(uVar35 + 0x20);
            *(float *)(uVar35 + 0x24) = fVar7 * fVar14 * fVar16 + *(float *)(uVar35 + 0x24);
            *(float *)(uVar35 + 0x28) = fVar8 * fVar15 * fVar16 + *(float *)(uVar35 + 0x28);
            *(float *)(uVar40 + 0x20) = fVar4 * fVar16 * fVar9 + *(float *)(uVar40 + 0x20);
            *(float *)(uVar40 + 0x24) = fVar10 * fVar5 * fVar16 + *(float *)(uVar40 + 0x24);
            goto LAB_0079c463;
          }
LAB_0079c0af:
          fVar13 = fVar13 * pfVar20[0x23];
          if (fVar13 < 0.0 - *pfVar29) {
            fVar13 = 0.0 - *pfVar29;
          }
          fVar14 = *(float *)(uVar35 + 0x30);
          fVar15 = *(float *)(uVar35 + 0x34);
          fVar16 = *(float *)(uVar35 + 0x38);
          fVar2 = *(float *)(uVar35 + 0x3c) * fVar13;
          fVar4 = *(float *)(uVar40 + 0x30);
          fVar5 = *(float *)(uVar40 + 0x34);
          fVar6 = *(float *)(uVar40 + 0x38);
          fVar3 = *(float *)(uVar40 + 0x3c) * fVar13;
          fVar7 = pfVar20[0x1d];
          fVar8 = pfVar20[0x1e];
          fVar9 = *pfVar30;
          fVar10 = pfVar20[0x1d];
          fVar11 = pfVar20[0x1e];
          *(float *)(uVar35 + 0x10) = fVar2 * *pfVar30 + *(float *)(uVar35 + 0x10);
          *(float *)(uVar35 + 0x14) = fVar2 * fVar7 + *(float *)(uVar35 + 0x14);
          *(float *)(uVar35 + 0x18) = fVar2 * fVar8 + *(float *)(uVar35 + 0x18);
          *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar3 * fVar9;
          *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar3 * fVar10;
          *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar3 * fVar11;
          fVar7 = pfVar20[0x21];
          fVar8 = pfVar20[0x22];
          fVar9 = pfVar20[0x24];
          fVar10 = pfVar20[0x25];
          fVar11 = pfVar20[0x26];
          fVar2 = *pfVar29;
          *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + pfVar20[0x20] * fVar13 * fVar14;
          *(float *)(uVar35 + 0x24) = fVar7 * fVar15 * fVar13 + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) = fVar8 * fVar16 * fVar13 + *(float *)(uVar35 + 0x28);
          *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + fVar9 * fVar13 * fVar4;
          *(float *)(uVar40 + 0x24) = fVar10 * fVar5 * fVar13 + *(float *)(uVar40 + 0x24);
          *(float *)(uVar40 + 0x28) = fVar11 * fVar6 * fVar13 + *(float *)(uVar40 + 0x28);
          *pfVar29 = fVar13 + fVar2;
        }
        pfStack00000018 = pfStack00000018 + 4;
        pfVar20 = pfVar20 + 0x38;
        pfVar30 = pfVar20;
        pfVar29 = pfStack00000018;
        if (*(char *)pfVar20 != '\x17') goto LAB_0079a8c0;
        break;
      case 0x16:
LAB_0079cfcc:
        in_stack_00000080 =
             pfVar20[8] * *(float *)(uVar40 + 0x20) + *(float *)(uVar35 + 0x20) * pfVar20[4] +
             *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
        in_stack_00000084 =
             *(float *)(uVar40 + 0x24) * pfVar20[9] + *(float *)(uVar35 + 0x24) * pfVar20[5] +
             pfVar20[1] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
        in_stack_00000088 =
             *(float *)(uVar40 + 0x28) * pfVar20[10] + *(float *)(uVar35 + 0x28) * pfVar20[6] +
             pfVar20[2] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
        fVar13 = pfVar20[3] - (in_stack_00000080 + in_stack_00000084 + in_stack_00000088);
        in_stack_000000a0 =
             *(float *)(uVar40 + 0x20) * pfVar20[0x14] + *(float *)(uVar35 + 0x20) * pfVar20[0x10] +
             pfVar20[0xc] * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
        in_stack_000000a4 =
             *(float *)(uVar40 + 0x24) * pfVar20[0x15] + *(float *)(uVar35 + 0x24) * pfVar20[0x11] +
             pfVar20[0xd] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
        in_stack_000000a8 =
             *(float *)(uVar40 + 0x28) * pfVar20[0x16] + *(float *)(uVar35 + 0x28) * pfVar20[0x12] +
             pfVar20[0xe] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
        fVar14 = pfVar20[0xf] - (in_stack_000000a0 + in_stack_000000a4 + in_stack_000000a8);
        pfStack00000014 = (float *)(fVar13 * pfVar20[0xb] + fVar14 * pfVar20[0x18]);
        pfStack0000001c = (float *)(fVar13 * pfVar20[0x18] + pfVar20[0x17] * fVar14);
        if ((float)pfStack0000001c * (float)pfStack0000001c +
            (float)pfStack00000014 * (float)pfStack00000014 <= pfVar20[0x19] * pfVar20[0x19]) {
          pfStack00000018[2] = 1.0;
        }
        else {
          fVar41 = (float10)FUN_00623ff0();
          fVar13 = (float)fVar41;
          pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
          pfStack0000001c = (float *)(fVar13 * (float)pfStack0000001c);
          pfStack00000018[2] = fVar13;
        }
        fVar13 = *(float *)(uVar35 + 0x30);
        fVar14 = *(float *)(uVar35 + 0x34);
        fVar15 = *(float *)(uVar35 + 0x38);
        fVar11 = *(float *)(uVar35 + 0x3c) * (float)pfStack00000014;
        fVar16 = *(float *)(uVar40 + 0x30);
        fVar4 = *(float *)(uVar40 + 0x34);
        fVar5 = *(float *)(uVar40 + 0x38);
        fVar2 = *(float *)(uVar40 + 0x3c) * (float)pfStack00000014;
        fVar6 = pfVar20[1];
        fVar7 = pfVar20[2];
        fVar8 = *pfVar20;
        fVar9 = pfVar20[1];
        fVar10 = pfVar20[2];
        *(float *)(uVar35 + 0x10) = fVar11 * *pfVar20 + *(float *)(uVar35 + 0x10);
        *(float *)(uVar35 + 0x14) = fVar6 * fVar11 + *(float *)(uVar35 + 0x14);
        *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar11 * fVar7;
        *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar8;
        *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar9 * fVar2;
        *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar10;
        in_stack_000001f0 = pfVar20[4] * (float)pfStack00000014 * fVar13;
        in_stack_000001f4 = pfVar20[5] * fVar14 * (float)pfStack00000014;
        fVar13 = pfVar20[6];
        fVar14 = pfVar20[8];
        fVar6 = pfVar20[9];
        fVar7 = pfVar20[10];
        fVar8 = *pfStack00000018;
        *(float *)(uVar35 + 0x20) = *(float *)(uVar35 + 0x20) + in_stack_000001f0;
        *(float *)(uVar35 + 0x24) = *(float *)(uVar35 + 0x24) + in_stack_000001f4;
        *(float *)(uVar35 + 0x28) =
             fVar13 * fVar15 * (float)pfStack00000014 + *(float *)(uVar35 + 0x28);
        *(float *)(uVar40 + 0x20) =
             *(float *)(uVar40 + 0x20) + fVar14 * (float)pfStack00000014 * fVar16;
        *(float *)(uVar40 + 0x24) =
             *(float *)(uVar40 + 0x24) + fVar6 * fVar4 * (float)pfStack00000014;
        *(float *)(uVar40 + 0x28) =
             *(float *)(uVar40 + 0x28) + fVar7 * fVar5 * (float)pfStack00000014;
        *pfStack00000018 = fVar8 + (float)pfStack00000014;
        fVar13 = *(float *)(uVar35 + 0x30);
        fVar14 = *(float *)(uVar35 + 0x34);
        fVar15 = *(float *)(uVar35 + 0x38);
        fVar11 = *(float *)(uVar35 + 0x3c) * (float)pfStack0000001c;
        fVar16 = *(float *)(uVar40 + 0x30);
        fVar4 = *(float *)(uVar40 + 0x34);
        fVar5 = *(float *)(uVar40 + 0x38);
        fVar2 = *(float *)(uVar40 + 0x3c) * (float)pfStack0000001c;
        fVar6 = pfVar20[0xd];
        fVar7 = pfVar20[0xe];
        fVar8 = pfVar20[0xc];
        fVar9 = pfVar20[0xd];
        fVar10 = pfVar20[0xe];
        *(float *)(uVar35 + 0x10) = *(float *)(uVar35 + 0x10) + fVar11 * pfVar20[0xc];
        *(float *)(uVar35 + 0x14) = fVar11 * fVar6 + *(float *)(uVar35 + 0x14);
        *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + fVar11 * fVar7;
        *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar8;
        *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar9;
        *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar10;
        fVar6 = pfVar20[0x11];
        fVar7 = pfVar20[0x12];
        fVar8 = pfVar20[0x14];
        fVar9 = pfVar20[0x15];
        fVar10 = pfVar20[0x16];
        fVar11 = pfStack00000018[1];
        *(float *)(uVar35 + 0x20) =
             *(float *)(uVar35 + 0x20) + fVar13 * (float)pfStack0000001c * pfVar20[0x10];
        *(float *)(uVar35 + 0x24) =
             *(float *)(uVar35 + 0x24) + fVar6 * fVar14 * (float)pfStack0000001c;
        *(float *)(uVar35 + 0x28) =
             fVar7 * fVar15 * (float)pfStack0000001c + *(float *)(uVar35 + 0x28);
        *(float *)(uVar40 + 0x20) =
             *(float *)(uVar40 + 0x20) + (float)pfStack0000001c * fVar16 * fVar8;
        *(float *)(uVar40 + 0x24) =
             *(float *)(uVar40 + 0x24) + fVar9 * fVar4 * (float)pfStack0000001c;
        *(float *)(uVar40 + 0x28) =
             *(float *)(uVar40 + 0x28) + fVar10 * fVar5 * (float)pfStack0000001c;
        pfStack00000018[1] = (float)pfStack0000001c + fVar11;
        pcVar22 = (char *)FUN_007a7d10(&uStack00000028,(undefined1 *)(pfVar20 + 0x1c));
        cVar17 = *pcVar22;
        pfVar20 = pfVar20 + 0x1c;
        pfStack00000018 = pfStack00000018 + 3;
        goto joined_r0x0079d6db;
      case 0x17:
        break;
      case 0x18:
        pfStack0000001c = (float *)0x0;
        pfVar30 = pfVar20;
        do {
          fVar13 = (pfVar30[7] -
                   (pfVar30[4] * *(float *)(uVar40 + 0x20) + *(float *)(uVar35 + 0x20) * *pfVar30 +
                    *(float *)(uVar40 + 0x24) * pfVar30[5] + *(float *)(uVar35 + 0x24) * pfVar30[1]
                   + *(float *)(uVar40 + 0x28) * pfVar30[6] + *(float *)(uVar35 + 0x28) * pfVar30[2]
                   )) * pfVar30[3];
          if (ABS(fVar13) <= pfVar20[0x10]) {
            pfStack00000018[(int)pfStack0000001c + 2] = 1.0;
          }
          else {
            fVar14 = pfVar20[0x10] / ABS(fVar13);
            fVar13 = fVar14 * fVar13;
            pfStack00000018[(int)pfStack0000001c + 2] = fVar14;
          }
          fVar14 = *(float *)(uVar40 + 0x30);
          fVar15 = *(float *)(uVar40 + 0x34);
          fVar16 = *(float *)(uVar40 + 0x38);
          fVar4 = *pfVar30;
          fVar5 = pfVar30[1];
          fVar6 = pfVar30[2];
          fVar7 = pfVar30[4];
          fVar8 = pfVar30[5];
          fVar9 = pfVar30[6];
          pfVar30 = pfVar20 + 8;
          fVar10 = pfStack00000018[(int)pfStack0000001c];
          *(float *)(uVar35 + 0x20) =
               *(float *)(uVar35 + 0x20) + fVar13 * *(float *)(uVar35 + 0x30) * fVar4;
          *(float *)(uVar35 + 0x24) =
               fVar5 * fVar13 * *(float *)(uVar35 + 0x34) + *(float *)(uVar35 + 0x24);
          *(float *)(uVar35 + 0x28) =
               *(float *)(uVar35 + 0x28) + fVar6 * fVar13 * *(float *)(uVar35 + 0x38);
          *(float *)(uVar40 + 0x20) = *(float *)(uVar40 + 0x20) + fVar13 * fVar14 * fVar7;
          *(float *)(uVar40 + 0x24) = *(float *)(uVar40 + 0x24) + fVar8 * fVar13 * fVar15;
          *(float *)(uVar40 + 0x28) = *(float *)(uVar40 + 0x28) + fVar9 * fVar13 * fVar16;
          pfStack00000018[(int)pfStack0000001c] = fVar13 + fVar10;
          pfStack0000001c = (float *)((int)pfStack0000001c + 1);
        } while ((int)pfStack0000001c < 2);
        iVar21 = FUN_007a7d20(pfVar20);
        pfStack00000018 = pfStack00000018 + iVar21;
        pfVar20 = pfVar20 + 0x14;
        pcVar22 = (char *)FUN_007a7d10(&uStack00000026,(undefined1 *)pfVar20);
        if (*pcVar22 != '\x17') {
          pfVar30 = pfVar20;
          pfVar29 = pfStack00000018;
          if (*pcVar22 == '\x16') goto LAB_0079cfcc;
          goto LAB_0079a8c0;
        }
        break;
      case 0x19:
        *(float *)(uVar35 + 0x30) = *pfVar20;
        *(float *)(uVar35 + 0x34) = pfVar20[1];
        *(float *)(uVar35 + 0x38) = pfVar20[2];
        *(float *)(uVar35 + 0x3c) = pfVar20[3];
        *(float *)(uVar40 + 0x30) = pfVar20[4];
        *(float *)(uVar40 + 0x34) = pfVar20[5];
        *(float *)(uVar40 + 0x38) = pfVar20[6];
        *(float *)(uVar40 + 0x3c) = pfVar20[7];
        pfVar30 = pfVar20 + 8;
        goto LAB_0079a8c0;
      case 0x1a:
        fVar4 = *(float *)(*(int *)(unaff_EBP + 8) + 0x30) * (float)in_stack_0000003c;
        uVar23 = (uVar35 ^ uVar40) & -(int)pfVar20[4] ^ uVar35;
        fVar13 = *pfVar20;
        fVar14 = pfVar20[1];
        fVar15 = pfVar20[2];
        fVar16 = pfVar20[3];
        *(float *)(uVar23 + 0x10) = *pfVar20 + *(float *)(uVar23 + 0x10);
        *(float *)(uVar23 + 0x14) = *(float *)(uVar23 + 0x14) + pfVar20[1];
        *(float *)(uVar23 + 0x18) = *(float *)(uVar23 + 0x18) + pfVar20[2];
        *(float *)(uVar23 + 0x1c) = *(float *)(uVar23 + 0x1c) + pfVar20[3];
        *(float *)(uVar23 + 0x10) = fVar4 * fVar13 + *(float *)(uVar23 + 0x10);
        *(float *)(uVar23 + 0x14) = fVar4 * fVar14 + *(float *)(uVar23 + 0x14);
        *(float *)(uVar23 + 0x18) = fVar4 * fVar15 + *(float *)(uVar23 + 0x18);
        *(float *)(uVar23 + 0x1c) = fVar4 * fVar16 + *(float *)(uVar23 + 0x1c);
        *(float *)(uVar23 + 0x40) = *(float *)(uVar23 + 0x40) + fVar4 * fVar13;
        *(float *)(uVar23 + 0x44) = *(float *)(uVar23 + 0x44) + fVar4 * fVar14;
        *(float *)(uVar23 + 0x48) = fVar4 * fVar15 + *(float *)(uVar23 + 0x48);
        *(float *)(uVar23 + 0x4c) = fVar4 * fVar16 + *(float *)(uVar23 + 0x4c);
        pfVar30 = pfVar20 + 8;
        goto LAB_0079a8c0;
      case 0x1b:
        FUN_006462f0(pfVar20,uVar35 + 0x20);
        FUN_006462f0(pfVar20 + 0xc,uVar40 + 0x20);
        FUN_006462f0(pfVar20,uVar35 + 0x50);
        FUN_006462f0(pfVar20 + 0xc,uVar40 + 0x50);
        *(float *)(uVar35 + 0x10) = in_stack_000007b0 + *(float *)(uVar35 + 0x10);
        *(float *)(uVar35 + 0x14) = *(float *)(uVar35 + 0x14) + in_stack_000007b4;
        *(float *)(uVar35 + 0x18) = *(float *)(uVar35 + 0x18) + in_stack_000007b8;
        *(float *)(uVar35 + 0x1c) = in_stack_000007bc + *(float *)(uVar35 + 0x1c);
        *(float *)(uVar35 + 0x40) = in_stack_000007a0 + *(float *)(uVar35 + 0x40);
        *(float *)(uVar35 + 0x44) = *(float *)(uVar35 + 0x44) + in_stack_000007a4;
        *(float *)(uVar35 + 0x48) = in_stack_000007a8 + *(float *)(uVar35 + 0x48);
        *(float *)(uVar35 + 0x4c) = *(float *)(uVar35 + 0x4c) + in_stack_000007ac;
        *(float *)(uVar40 + 0x10) = in_stack_000007c0 + *(float *)(uVar40 + 0x10);
        *(float *)(uVar40 + 0x14) = in_stack_000007c4 + *(float *)(uVar40 + 0x14);
        *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) + in_stack_000007c8;
        *(float *)(uVar40 + 0x1c) = *(float *)(uVar40 + 0x1c) + in_stack_000007cc;
        *(float *)(uVar40 + 0x40) = *(float *)(uVar40 + 0x40) + in_stack_00000790;
        *(float *)(uVar40 + 0x44) = *(float *)(uVar40 + 0x44) + in_stack_00000794;
        *(float *)(uVar40 + 0x48) = *(float *)(uVar40 + 0x48) + in_stack_00000798;
        *(float *)(uVar40 + 0x4c) = *(float *)(uVar40 + 0x4c) + in_stack_0000079c;
        pfVar30 = pfVar20 + 0x18;
        goto LAB_0079a8c0;
      case 0x1d:
        FUN_00790920(*(undefined4 *)(unaff_EBP + 8),&uStack00000178,
                     *(undefined4 *)(unaff_EBP + 0x10),pfVar20,pfStack00000018);
        pfVar30 = (float *)((int)pfVar20 + (int)pfVar20[1]);
        pfVar29 = pfStack00000018 + *(ushort *)((int)pfVar20 + 2);
        goto LAB_0079a8c0;
      case 0x1e:
        FUN_00790ff0(*(undefined4 *)(unaff_EBP + 8),&uStack00000178,
                     *(undefined4 *)(unaff_EBP + 0x10),pfVar20,pfStack00000018);
        pfStack00000018 = pfStack00000018 + (uint)*(ushort *)((int)pfVar20 + 2) * 3;
code_r0x007a0a5c:
        pfVar30 = (float *)((int)pfVar20 + (int)pfVar20[1]);
        pfVar29 = pfStack00000018;
        goto LAB_0079a8c0;
      case 0x1f:
        goto LAB_007a0a64;
      }
      in_stack_00000150 =
           *(float *)(uVar40 + 0x20) * pfVar20[8] + *(float *)(uVar35 + 0x20) * pfVar20[4] +
           *pfVar20 * (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10));
      in_stack_00000154 =
           *(float *)(uVar40 + 0x24) * pfVar20[9] + *(float *)(uVar35 + 0x24) * pfVar20[5] +
           (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14)) * pfVar20[1];
      in_stack_00000158 =
           *(float *)(uVar40 + 0x28) * pfVar20[10] + *(float *)(uVar35 + 0x28) * pfVar20[6] +
           (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18)) * pfVar20[2];
      fVar13 = pfVar20[3] - (in_stack_00000154 + in_stack_00000150 + in_stack_00000158);
      in_stack_00000070 =
           *(float *)(uVar40 + 0x20) * pfVar20[0x14] + *(float *)(uVar35 + 0x20) * pfVar20[0x10] +
           (*(float *)(uVar35 + 0x10) - *(float *)(uVar40 + 0x10)) * pfVar20[0xc];
      in_stack_00000074 =
           *(float *)(uVar40 + 0x24) * pfVar20[0x15] + *(float *)(uVar35 + 0x24) * pfVar20[0x11] +
           pfVar20[0xd] * (*(float *)(uVar35 + 0x14) - *(float *)(uVar40 + 0x14));
      in_stack_00000078 =
           *(float *)(uVar40 + 0x28) * pfVar20[0x16] + *(float *)(uVar35 + 0x28) * pfVar20[0x12] +
           pfVar20[0xe] * (*(float *)(uVar35 + 0x18) - *(float *)(uVar40 + 0x18));
      fVar14 = pfVar20[0xf] - (in_stack_00000074 + in_stack_00000070 + in_stack_00000078);
      pfStack00000020 =
           (float *)(pfVar20[0x1b] *
                    (pfVar20[0x1f] -
                    (*(float *)(uVar40 + 0x24) * pfVar20[0x1d] +
                     *(float *)(uVar35 + 0x24) * pfVar20[0x19] +
                     pfVar20[0x1c] * *(float *)(uVar40 + 0x20) +
                     *(float *)(uVar35 + 0x20) * pfVar20[0x18] +
                    *(float *)(uVar40 + 0x28) * pfVar20[0x1e] +
                    *(float *)(uVar35 + 0x28) * pfVar20[0x1a])));
      pfStack0000001c = (float *)(fVar13 * pfVar20[0xb] + fVar14 * pfVar20[0x20]);
      pfStack00000014 = (float *)(fVar13 * pfVar20[0x20] + pfVar20[0x17] * fVar14);
      if ((float)pfStack00000020 * (float)pfStack00000020 +
          (float)pfStack0000001c * (float)pfStack0000001c +
          (float)pfStack00000014 * (float)pfStack00000014 <= pfVar20[0x21] * pfVar20[0x21]) {
        pfStack00000018[3] = 1.0;
      }
      else {
        fVar41 = (float10)FUN_00623ff0();
        fVar13 = (1.0 / (float)fVar41) * pfVar20[0x21];
        pfStack0000001c = (float *)(fVar13 * (float)pfStack0000001c);
        pfStack00000014 = (float *)(fVar13 * (float)pfStack00000014);
        pfStack00000020 = (float *)((float)pfStack00000020 * fVar13);
        pfStack00000018[3] = fVar13;
      }
      fVar3 = pfVar20[0x22] * (float)pfStack00000020;
      fVar13 = *(float *)(uVar35 + 0x30);
      fVar14 = *(float *)(uVar35 + 0x34);
      fVar15 = *(float *)(uVar35 + 0x38);
      fVar11 = *(float *)(uVar35 + 0x3c) * (float)pfStack0000001c;
      fVar16 = *(float *)(uVar40 + 0x30);
      fVar4 = *(float *)(uVar40 + 0x34);
      fVar5 = *(float *)(uVar40 + 0x38);
      fVar2 = *(float *)(uVar40 + 0x3c) * (float)pfStack0000001c;
      fVar6 = pfVar20[1];
      fVar7 = pfVar20[2];
      fVar8 = *pfVar20;
      fVar9 = pfVar20[1];
      fVar10 = pfVar20[2];
      *(float *)(uVar35 + 0x10) = fVar11 * *pfVar20 + *(float *)(uVar35 + 0x10);
      *(float *)(uVar35 + 0x14) = fVar11 * fVar6 + *(float *)(uVar35 + 0x14);
      *(float *)(uVar35 + 0x18) = fVar11 * fVar7 + *(float *)(uVar35 + 0x18);
      *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - fVar2 * fVar8;
      *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - fVar2 * fVar9;
      *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - fVar2 * fVar10;
      fVar6 = pfVar20[5];
      fVar7 = pfVar20[6];
      fVar8 = pfVar20[8];
      fVar9 = pfVar20[9];
      fVar10 = pfVar20[10];
      fVar11 = *pfStack00000018;
      *(float *)(uVar35 + 0x20) =
           *(float *)(uVar35 + 0x20) + fVar13 * (float)pfStack0000001c * pfVar20[4];
      *(float *)(uVar35 + 0x24) =
           fVar6 * fVar14 * (float)pfStack0000001c + *(float *)(uVar35 + 0x24);
      *(float *)(uVar35 + 0x28) =
           fVar7 * fVar15 * (float)pfStack0000001c + *(float *)(uVar35 + 0x28);
      *(float *)(uVar40 + 0x20) =
           fVar16 * (float)pfStack0000001c * fVar8 + *(float *)(uVar40 + 0x20);
      *(float *)(uVar40 + 0x24) = fVar9 * fVar4 * (float)pfStack0000001c + *(float *)(uVar40 + 0x24)
      ;
      *(float *)(uVar40 + 0x28) =
           fVar10 * fVar5 * (float)pfStack0000001c + *(float *)(uVar40 + 0x28);
      *pfStack00000018 = fVar11 + (float)pfStack0000001c;
      fVar13 = *(float *)(uVar35 + 0x30);
      fVar14 = *(float *)(uVar35 + 0x34);
      fVar15 = *(float *)(uVar35 + 0x38);
      in_stack_000001bc = *(float *)(uVar35 + 0x3c) * (float)pfStack00000014;
      fVar16 = *(float *)(uVar40 + 0x30);
      fVar4 = *(float *)(uVar40 + 0x34);
      fVar5 = *(float *)(uVar40 + 0x38);
      in_stack_000001dc = *(float *)(uVar40 + 0x3c) * (float)pfStack00000014;
      fVar6 = pfVar20[0xd];
      fVar7 = pfVar20[0xe];
      fVar8 = pfVar20[0xc];
      fVar9 = pfVar20[0xd];
      fVar10 = pfVar20[0xe];
      *(float *)(uVar35 + 0x10) = in_stack_000001bc * pfVar20[0xc] + *(float *)(uVar35 + 0x10);
      *(float *)(uVar35 + 0x14) = in_stack_000001bc * fVar6 + *(float *)(uVar35 + 0x14);
      *(float *)(uVar35 + 0x18) = in_stack_000001bc * fVar7 + *(float *)(uVar35 + 0x18);
      *(float *)(uVar40 + 0x10) = *(float *)(uVar40 + 0x10) - in_stack_000001dc * fVar8;
      *(float *)(uVar40 + 0x14) = *(float *)(uVar40 + 0x14) - in_stack_000001dc * fVar9;
      *(float *)(uVar40 + 0x18) = *(float *)(uVar40 + 0x18) - in_stack_000001dc * fVar10;
      in_stack_000001b0 = fVar13 * (float)pfStack00000014 * pfVar20[0x10];
      in_stack_000001b4 = pfVar20[0x11] * fVar14 * (float)pfStack00000014;
      in_stack_000001b8 = pfVar20[0x12] * fVar15 * (float)pfStack00000014;
      in_stack_000001d0 = pfVar20[0x14] * (float)pfStack00000014 * fVar16;
      in_stack_000001d4 = pfVar20[0x15] * fVar4 * (float)pfStack00000014;
      in_stack_000001d8 = pfVar20[0x16] * fVar5 * (float)pfStack00000014;
      fVar13 = pfStack00000018[1];
      *(float *)(uVar35 + 0x20) = in_stack_000001b0 + *(float *)(uVar35 + 0x20);
      *(float *)(uVar35 + 0x24) = in_stack_000001b4 + *(float *)(uVar35 + 0x24);
      *(float *)(uVar35 + 0x28) = in_stack_000001b8 + *(float *)(uVar35 + 0x28);
      *(float *)(uVar40 + 0x20) = in_stack_000001d0 + *(float *)(uVar40 + 0x20);
      *(float *)(uVar40 + 0x24) = in_stack_000001d4 + *(float *)(uVar40 + 0x24);
      *(float *)(uVar40 + 0x28) = in_stack_000001d8 + *(float *)(uVar40 + 0x28);
      pfStack00000018[1] = (float)pfStack00000014 + fVar13;
      fVar13 = *(float *)(uVar40 + 0x30);
      fVar14 = *(float *)(uVar40 + 0x34);
      fVar15 = *(float *)(uVar40 + 0x38);
      pfVar30 = pfVar20 + 0x18;
      fVar16 = pfVar20[0x19];
      fVar4 = pfVar20[0x1a];
      fVar5 = pfVar20[0x1c];
      fVar6 = pfVar20[0x1d];
      fVar7 = pfVar20[0x1e];
      fVar8 = pfStack00000018[2];
      pfVar20 = pfVar20 + 0x24;
      *(float *)(uVar35 + 0x20) =
           fVar3 * *(float *)(uVar35 + 0x30) * *pfVar30 + *(float *)(uVar35 + 0x20);
      *(float *)(uVar35 + 0x24) =
           fVar16 * *(float *)(uVar35 + 0x34) * fVar3 + *(float *)(uVar35 + 0x24);
      *(float *)(uVar35 + 0x28) =
           fVar4 * *(float *)(uVar35 + 0x38) * fVar3 + *(float *)(uVar35 + 0x28);
      *(float *)(uVar40 + 0x20) = fVar3 * fVar13 * fVar5 + *(float *)(uVar40 + 0x20);
      *(float *)(uVar40 + 0x24) = fVar6 * fVar14 * fVar3 + *(float *)(uVar40 + 0x24);
      *(float *)(uVar40 + 0x28) = fVar7 * fVar15 * fVar3 + *(float *)(uVar40 + 0x28);
      pfStack00000018[2] = fVar3 + fVar8;
      cVar17 = *(char *)pfVar20;
      pfStack00000018 = pfStack00000018 + 4;
joined_r0x0079d6db:
      pfVar30 = pfVar20;
      pfVar29 = pfStack00000018;
      if (cVar17 == '\x01') goto LAB_0079a8a8;
      goto LAB_0079a8c0;
    }
LAB_007a0a9f:
    in_stack_0000017c = (float)in_ST0;
    in_stack_00000034 = (float)((int)in_stack_00000034 + -1);
  } while (0 < (int)in_stack_00000034);
  in_stack_00000038._3_1_ = in_stack_0000003c == *(int *)(*(int *)(unaff_EBP + 8) + 0x114) + -1;
  pcVar22 = *(char **)(unaff_EBP + 0x10);
  do {
    if (pcVar22 == (char *)0xffffffff) goto LAB_007a1262;
    switch(*pcVar22) {
    case '\0':
      pfVar20 = (float *)(pcVar22 + 0x48);
      while( true ) {
        pfVar30 = *(float **)(unaff_EBP + 8) + (int)pfVar20[-0x11] * 7 + 0x19;
        fVar13 = *pfVar30;
        fVar14 = pfVar30[1];
        in_stack_00000190 = ABS(pfVar20[-0xe]) * fVar13 + ABS(pfVar20[-10]) * fVar14;
        in_stack_00000194 = fVar14 * ABS(pfVar20[-9]) + ABS(pfVar20[-0xd]) * fVar13;
        in_stack_00000198 = fVar14 * ABS(pfVar20[-8]) + ABS(pfVar20[-0xc]) * fVar13;
        in_stack_0000019c = ABS(pfVar20[-0xb]) * fVar13 + ABS(pfVar20[-7]) * fVar14;
        fVar13 = **(float **)(unaff_EBP + 8);
        if (1e+06 <= ABS(pfVar20[-0xe])) {
          bVar36 = 0;
        }
        else {
          bVar36 = 8;
        }
        if (1e+06 <= ABS(pfVar20[-0xd])) {
          bVar34 = 0;
        }
        else {
          bVar34 = 4;
        }
        if (1e+06 <= ABS(pfVar20[-0xc])) {
          bVar28 = 0;
        }
        else {
          bVar28 = 2;
        }
        if (1e+06 <= ABS(pfVar20[-10])) {
          bVar25 = 0;
        }
        else {
          bVar25 = 8;
        }
        if (1e+06 <= ABS(pfVar20[-9])) {
          bVar37 = 0;
        }
        else {
          bVar37 = 4;
        }
        if (1e+06 <= ABS(pfVar20[-8])) {
          bVar31 = 0;
        }
        else {
          bVar31 = 2;
        }
        if (pfVar20[-0xe] == pfVar20[-0xe]) {
          bVar32 = 8;
        }
        else {
          bVar32 = 0;
        }
        if (pfVar20[-0xd] == pfVar20[-0xd]) {
          bVar26 = 4;
        }
        else {
          bVar26 = 0;
        }
        if (pfVar20[-0xc] == pfVar20[-0xc]) {
          bVar38 = 2;
        }
        else {
          bVar38 = 0;
        }
        bVar27 = 8;
        if (pfVar20[-10] != pfVar20[-10]) {
          bVar27 = 0;
        }
        if (pfVar20[-9] == pfVar20[-9]) {
          bVar33 = 4;
        }
        else {
          bVar33 = 0;
        }
        if (pfVar20[-8] == pfVar20[-8]) {
          bVar39 = 2;
        }
        else {
          bVar39 = 0;
        }
        if ((byte)((bVar27 | bVar39 | bVar33) & (bVar32 | bVar38 | bVar26) &
                  (bVar25 | bVar31 | bVar37) & (bVar28 | bVar34 | bVar36)) != 0xe) {
          pfVar20[-0xe] = DAT_02dad200;
          pfVar20[-0xd] = DAT_02dad204;
          pfVar20[-0xc] = DAT_02dad208;
          pfVar20[-0xb] = DAT_02dad20c;
          pfVar20[-10] = DAT_02dad200;
          pfVar20[-9] = DAT_02dad204;
          pfVar20[-8] = DAT_02dad208;
          pfVar20[-7] = DAT_02dad20c;
        }
        bVar36 = 8;
        if (fVar13 < in_stack_00000190) {
          bVar36 = 0;
        }
        if ((NAN(in_stack_00000194) || NAN(fVar13)) ||
            in_stack_00000194 < fVar13 == (in_stack_00000194 == fVar13)) {
          bVar34 = 0;
        }
        else {
          bVar34 = 4;
        }
        if ((NAN(in_stack_00000198) || NAN(fVar13)) ||
            in_stack_00000198 < fVar13 == (in_stack_00000198 == fVar13)) {
          bVar28 = 0;
        }
        else {
          bVar28 = 2;
        }
        if ((byte)(bVar28 | bVar34 | bVar36) == 0xe) {
          fVar13 = pfVar30[3];
          bVar36 = 8;
          if (fVar13 < in_stack_00000190) {
            bVar36 = 0;
          }
          if ((NAN(in_stack_00000194) || NAN(fVar13)) ||
              in_stack_00000194 < fVar13 == (in_stack_00000194 == fVar13)) {
            bVar34 = 0;
          }
          else {
            bVar34 = 4;
          }
          if ((NAN(in_stack_00000198) || NAN(fVar13)) ||
              in_stack_00000198 < fVar13 == (in_stack_00000198 == fVar13)) {
            bVar28 = 0;
          }
          else {
            bVar28 = 2;
          }
          if ((byte)(bVar28 | bVar34 | bVar36) == 0xe) {
            pfVar20[-7] = 0.0;
            pfVar20[-8] = 0.0;
            pfVar20[-9] = 0.0;
            pfVar20[-10] = 0.0;
            pfVar20[-0xb] = 0.0;
            pfVar20[-0xc] = 0.0;
            pfVar20[-0xd] = 0.0;
            pfVar20[-0xe] = 0.0;
          }
          else {
            fVar13 = pfVar30[2];
            pfVar20[-10] = fVar13 * pfVar20[-10];
            pfVar20[-9] = fVar13 * pfVar20[-9];
            pfVar20[-8] = fVar13 * pfVar20[-8];
            pfVar20[-7] = fVar13 * pfVar20[-7];
            fVar13 = pfVar30[2];
            pfVar20[-0xe] = fVar13 * pfVar20[-0xe];
            pfVar20[-0xd] = fVar13 * pfVar20[-0xd];
            pfVar20[-0xc] = fVar13 * pfVar20[-0xc];
            pfVar20[-0xb] = fVar13 * pfVar20[-0xb];
          }
        }
        fVar13 = pfVar20[-0x10];
        iVar21 = *(int *)(unaff_EBP + 8);
        in_stack_00000040 = pfVar20[-0xe] - pfVar20[-2];
        in_stack_00000044 = pfVar20[-0xd] - pfVar20[-1];
        in_stack_00000048 = pfVar20[-0xc] - *pfVar20;
        in_stack_0000004c = pfVar20[-0xb] - pfVar20[1];
        in_stack_000000d0 = pfVar20[-10] - pfVar20[2];
        in_stack_000000d4 = pfVar20[-9] - pfVar20[3];
        in_stack_000000d8 = pfVar20[-8] - pfVar20[4];
        in_stack_000000dc = pfVar20[-7] - pfVar20[5];
        fVar14 = *(float *)(iVar21 + 0x30);
        pfVar20[-2] = pfVar20[-2] + in_stack_00000040 * fVar14;
        pfVar20[-1] = pfVar20[-1] + in_stack_00000044 * fVar14;
        *pfVar20 = *pfVar20 + in_stack_00000048 * fVar14;
        pfVar20[1] = pfVar20[1] + in_stack_0000004c * fVar14;
        fVar14 = *(float *)(iVar21 + 0x30);
        pfVar20[2] = fVar14 * in_stack_000000d0 + pfVar20[2];
        pfVar20[3] = fVar14 * in_stack_000000d4 + pfVar20[3];
        pfVar20[4] = pfVar20[4] + in_stack_000000d8 * fVar14;
        fVar14 = pfVar20[5] + in_stack_000000dc * fVar14;
        pfVar20[5] = fVar14;
        if ((bool)in_stack_00000038._3_1_) {
          pfVar20[-2] = pfVar20[-2] * in_stack_00000030;
          pfVar20[-1] = in_stack_00000030 * pfVar20[-1];
          *pfVar20 = *pfVar20 * in_stack_00000030;
          pfVar20[1] = pfVar20[1] * in_stack_00000030;
          pfVar20[2] = in_stack_00000030 * pfVar20[2];
          pfVar20[3] = in_stack_00000030 * pfVar20[3];
          pfVar20[4] = pfVar20[4] * in_stack_00000030;
          pfVar20[5] = in_stack_00000030 * pfVar20[5];
        }
        else {
          in_stack_000000d0 = in_stack_000000d0 + pfVar20[2];
          in_stack_000000d4 = in_stack_000000d4 + pfVar20[3];
          in_stack_000000d8 = in_stack_000000d8 + pfVar20[4];
          in_stack_000000dc = in_stack_000000dc + fVar14;
          in_stack_00000040 = pfVar20[-2] + in_stack_00000040 + fVar13 * in_stack_000005f0;
          in_stack_00000044 = pfVar20[-1] + in_stack_00000044 + fVar13 * in_stack_000005f4;
          in_stack_00000048 = in_stack_00000048 + *pfVar20 + fVar13 * in_stack_000005f8;
          in_stack_0000004c = pfVar20[1] + in_stack_0000004c + fVar13 * in_stack_000005fc;
        }
        pcVar22 = pcVar22 + 0x80;
        pfVar20[-0xe] = in_stack_00000040;
        pfVar20[-0xd] = in_stack_00000044;
        pfVar20[-0xc] = in_stack_00000048;
        pfVar20[-0xb] = in_stack_0000004c;
        pfVar20[-10] = in_stack_000000d0;
        pfVar20[-9] = in_stack_000000d4;
        pfVar20[-8] = in_stack_000000d8;
        pfVar20[-7] = in_stack_000000dc;
        if (*pcVar22 != '\0') break;
        pfVar20 = pfVar20 + 0x20;
        if (pcVar22 == (char *)0xffffffff) goto LAB_007a1262;
      }
      break;
    case '\x02':
      pfVar20 = *(float **)(unaff_EBP + 8) + *(int *)(pcVar22 + 4) * 7 + 0x19;
      fVar13 = *pfVar20;
      fVar14 = pfVar20[1];
      in_stack_00000180 =
           ABS(*(float *)(pcVar22 + 0x10)) * fVar13 + ABS(*(float *)(pcVar22 + 0x20)) * fVar14;
      in_stack_00000184 =
           fVar14 * ABS(*(float *)(pcVar22 + 0x24)) + ABS(*(float *)(pcVar22 + 0x14)) * fVar13;
      in_stack_00000188 =
           fVar14 * ABS(*(float *)(pcVar22 + 0x28)) + ABS(*(float *)(pcVar22 + 0x18)) * fVar13;
      in_stack_0000018c =
           ABS(*(float *)(pcVar22 + 0x1c)) * fVar13 + ABS(*(float *)(pcVar22 + 0x2c)) * fVar14;
      fVar13 = **(float **)(unaff_EBP + 8);
      if (1e+06 <= ABS(*(float *)(pcVar22 + 0x10))) {
        bVar36 = 0;
      }
      else {
        bVar36 = 8;
      }
      if (1e+06 <= ABS(*(float *)(pcVar22 + 0x14))) {
        bVar34 = 0;
      }
      else {
        bVar34 = 4;
      }
      if (1e+06 <= ABS(*(float *)(pcVar22 + 0x18))) {
        bVar28 = 0;
      }
      else {
        bVar28 = 2;
      }
      if (1e+06 <= ABS(*(float *)(pcVar22 + 0x20))) {
        bVar25 = 0;
      }
      else {
        bVar25 = 8;
      }
      if (1e+06 <= ABS(*(float *)(pcVar22 + 0x24))) {
        bVar37 = 0;
      }
      else {
        bVar37 = 4;
      }
      if (1e+06 <= ABS(*(float *)(pcVar22 + 0x28))) {
        bVar31 = 0;
      }
      else {
        bVar31 = 2;
      }
      if (*(float *)(pcVar22 + 0x10) == *(float *)(pcVar22 + 0x10)) {
        bVar32 = 8;
      }
      else {
        bVar32 = 0;
      }
      if (*(float *)(pcVar22 + 0x14) == *(float *)(pcVar22 + 0x14)) {
        bVar26 = 4;
      }
      else {
        bVar26 = 0;
      }
      if (*(float *)(pcVar22 + 0x18) == *(float *)(pcVar22 + 0x18)) {
        bVar38 = 2;
      }
      else {
        bVar38 = 0;
      }
      if (*(float *)(pcVar22 + 0x20) == *(float *)(pcVar22 + 0x20)) {
        bVar27 = 8;
      }
      else {
        bVar27 = 0;
      }
      if (*(float *)(pcVar22 + 0x24) == *(float *)(pcVar22 + 0x24)) {
        bVar33 = 4;
      }
      else {
        bVar33 = 0;
      }
      if (*(float *)(pcVar22 + 0x28) == *(float *)(pcVar22 + 0x28)) {
        bVar39 = 2;
      }
      else {
        bVar39 = 0;
      }
      if ((byte)((bVar27 | bVar39 | bVar33) & (bVar32 | bVar38 | bVar26) &
                (bVar25 | bVar31 | bVar37) & (bVar28 | bVar34 | bVar36)) != 0xe) {
        *(float *)(pcVar22 + 0x10) = DAT_02dad200;
        *(float *)(pcVar22 + 0x14) = DAT_02dad204;
        *(float *)(pcVar22 + 0x18) = DAT_02dad208;
        *(float *)(pcVar22 + 0x1c) = DAT_02dad20c;
        *(float *)(pcVar22 + 0x20) = DAT_02dad200;
        *(float *)(pcVar22 + 0x24) = DAT_02dad204;
        *(float *)(pcVar22 + 0x28) = DAT_02dad208;
        *(float *)(pcVar22 + 0x2c) = DAT_02dad20c;
      }
      if (fVar13 < in_stack_00000180) {
        bVar36 = 0;
      }
      else {
        bVar36 = 8;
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
        bVar28 = 0;
      }
      else {
        bVar28 = 2;
      }
      if ((byte)(bVar28 | bVar34 | bVar36) == 0xe) {
        fVar13 = pfVar20[3];
        if (fVar13 < in_stack_00000180) {
          bVar36 = 0;
        }
        else {
          bVar36 = 8;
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
          bVar28 = 0;
        }
        else {
          bVar28 = 2;
        }
        if ((byte)(bVar28 | bVar34 | bVar36) == 0xe) {
          pcVar22[0x2c] = '\0';
          pcVar22[0x2d] = '\0';
          pcVar22[0x2e] = '\0';
          pcVar22[0x2f] = '\0';
          pcVar22[0x28] = '\0';
          pcVar22[0x29] = '\0';
          pcVar22[0x2a] = '\0';
          pcVar22[0x2b] = '\0';
          pcVar22[0x24] = '\0';
          pcVar22[0x25] = '\0';
          pcVar22[0x26] = '\0';
          pcVar22[0x27] = '\0';
          pcVar22[0x20] = '\0';
          pcVar22[0x21] = '\0';
          pcVar22[0x22] = '\0';
          pcVar22[0x23] = '\0';
          pcVar22[0x1c] = '\0';
          pcVar22[0x1d] = '\0';
          pcVar22[0x1e] = '\0';
          pcVar22[0x1f] = '\0';
          pcVar22[0x18] = '\0';
          pcVar22[0x19] = '\0';
          pcVar22[0x1a] = '\0';
          pcVar22[0x1b] = '\0';
          pcVar22[0x14] = '\0';
          pcVar22[0x15] = '\0';
          pcVar22[0x16] = '\0';
          pcVar22[0x17] = '\0';
          pcVar22[0x10] = '\0';
          pcVar22[0x11] = '\0';
          pcVar22[0x12] = '\0';
          pcVar22[0x13] = '\0';
        }
        else {
          fVar13 = pfVar20[2];
          *(float *)(pcVar22 + 0x20) = fVar13 * *(float *)(pcVar22 + 0x20);
          *(float *)(pcVar22 + 0x24) = fVar13 * *(float *)(pcVar22 + 0x24);
          *(float *)(pcVar22 + 0x28) = *(float *)(pcVar22 + 0x28) * fVar13;
          *(float *)(pcVar22 + 0x2c) = fVar13 * *(float *)(pcVar22 + 0x2c);
          fVar13 = pfVar20[2];
          *(float *)(pcVar22 + 0x10) = fVar13 * *(float *)(pcVar22 + 0x10);
          *(float *)(pcVar22 + 0x14) = fVar13 * *(float *)(pcVar22 + 0x14);
          *(float *)(pcVar22 + 0x18) = *(float *)(pcVar22 + 0x18) * fVar13;
          *(float *)(pcVar22 + 0x1c) = fVar13 * *(float *)(pcVar22 + 0x1c);
        }
      }
    case '\x01':
      fVar13 = *(float *)(pcVar22 + 8);
      iVar21 = *(int *)(unaff_EBP + 8);
      fVar15 = fVar13 * DAT_02dad250;
      fVar16 = fVar13 * DAT_02dad254;
      fVar4 = fVar13 * DAT_02dad258;
      fVar13 = fVar13 * DAT_02dad25c;
      in_stack_00000050 = *(float *)(pcVar22 + 0x10) - *(float *)(pcVar22 + 0x40);
      in_stack_00000054 = *(float *)(pcVar22 + 0x14) - *(float *)(pcVar22 + 0x44);
      in_stack_00000058 = *(float *)(pcVar22 + 0x18) - *(float *)(pcVar22 + 0x48);
      in_stack_0000005c = *(float *)(pcVar22 + 0x1c) - *(float *)(pcVar22 + 0x4c);
      in_stack_00000160 = *(float *)(pcVar22 + 0x20) - *(float *)(pcVar22 + 0x50);
      in_stack_00000164 = *(float *)(pcVar22 + 0x24) - *(float *)(pcVar22 + 0x54);
      in_stack_00000168 = *(float *)(pcVar22 + 0x28) - *(float *)(pcVar22 + 0x58);
      in_stack_0000016c = *(float *)(pcVar22 + 0x2c) - *(float *)(pcVar22 + 0x5c);
      fVar14 = *(float *)(iVar21 + 0x30);
      *(float *)(pcVar22 + 0x40) = *(float *)(pcVar22 + 0x40) + in_stack_00000050 * fVar14;
      *(float *)(pcVar22 + 0x44) = in_stack_00000054 * fVar14 + *(float *)(pcVar22 + 0x44);
      *(float *)(pcVar22 + 0x48) = in_stack_00000058 * fVar14 + *(float *)(pcVar22 + 0x48);
      *(float *)(pcVar22 + 0x4c) = *(float *)(pcVar22 + 0x4c) + in_stack_0000005c * fVar14;
      fVar14 = *(float *)(iVar21 + 0x30);
      *(float *)(pcVar22 + 0x50) = fVar14 * in_stack_00000160 + *(float *)(pcVar22 + 0x50);
      *(float *)(pcVar22 + 0x54) = in_stack_00000164 * fVar14 + *(float *)(pcVar22 + 0x54);
      *(float *)(pcVar22 + 0x58) = in_stack_00000168 * fVar14 + *(float *)(pcVar22 + 0x58);
      *(float *)(pcVar22 + 0x5c) = *(float *)(pcVar22 + 0x5c) + in_stack_0000016c * fVar14;
      if ((bool)in_stack_00000038._3_1_) {
        *(float *)(pcVar22 + 0x40) = *(float *)(pcVar22 + 0x40) * in_stack_00000030;
        *(float *)(pcVar22 + 0x44) = *(float *)(pcVar22 + 0x44) * in_stack_00000030;
        *(float *)(pcVar22 + 0x48) = in_stack_00000030 * *(float *)(pcVar22 + 0x48);
        *(float *)(pcVar22 + 0x4c) = *(float *)(pcVar22 + 0x4c) * in_stack_00000030;
        *(float *)(pcVar22 + 0x50) = *(float *)(pcVar22 + 0x50) * in_stack_00000030;
        *(float *)(pcVar22 + 0x54) = *(float *)(pcVar22 + 0x54) * in_stack_00000030;
        *(float *)(pcVar22 + 0x58) = *(float *)(pcVar22 + 0x58) * in_stack_00000030;
        *(float *)(pcVar22 + 0x5c) = *(float *)(pcVar22 + 0x5c) * in_stack_00000030;
      }
      else {
        in_stack_00000160 = in_stack_00000160 + *(float *)(pcVar22 + 0x50);
        in_stack_00000164 = *(float *)(pcVar22 + 0x54) + in_stack_00000164;
        in_stack_00000168 = in_stack_00000168 + *(float *)(pcVar22 + 0x58);
        in_stack_0000016c = in_stack_0000016c + *(float *)(pcVar22 + 0x5c);
        in_stack_00000050 = *(float *)(pcVar22 + 0x40) + in_stack_00000050 + fVar15;
        in_stack_00000054 = *(float *)(pcVar22 + 0x44) + in_stack_00000054 + fVar16;
        in_stack_00000058 = in_stack_00000058 + *(float *)(pcVar22 + 0x48) + fVar4;
        in_stack_0000005c = *(float *)(pcVar22 + 0x4c) + in_stack_0000005c + fVar13;
      }
      *(float *)(pcVar22 + 0x10) = in_stack_00000050;
      *(float *)(pcVar22 + 0x14) = in_stack_00000054;
      *(float *)(pcVar22 + 0x18) = in_stack_00000058;
      *(float *)(pcVar22 + 0x1c) = in_stack_0000005c;
      *(float *)(pcVar22 + 0x20) = in_stack_00000160;
      *(float *)(pcVar22 + 0x24) = in_stack_00000164;
      *(float *)(pcVar22 + 0x28) = in_stack_00000168;
      *(float *)(pcVar22 + 0x2c) = in_stack_0000016c;
      pcVar22 = pcVar22 + 0x80;
      break;
    case '\x03':
      goto LAB_007a1262;
    }
  } while( true );
LAB_007a0a64:
  FUN_007935e0(*(undefined4 *)(unaff_EBP + 8),&uStack00000178,*(undefined4 *)(unaff_EBP + 0x10),
               pfVar20,pfStack00000018);
  pfVar30 = (float *)((int)pfVar20 + (int)pfVar20[4]);
  pfVar29 = pfStack00000018 + (uint)*(ushort *)(pfVar20 + 1) * 6;
  goto LAB_0079a8c0;
LAB_007a1262:
  in_stack_0000003c = in_stack_0000003c + 1;
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x114) <= in_stack_0000003c) {
    return 1;
  }
  in_ST0 = (float10)0;
  goto LAB_0079a872;
}


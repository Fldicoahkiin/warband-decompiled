// hkp6DofConstraintData::updateDirtyAtoms()  macOS 0x10083db10

undefined8 FUN_10083db10(long param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  float fVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  byte bVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined4 uStack_44;
  
  uVar17 = 0;
  if (*(char *)(param_1 + 0x220) != '\0') {
    *(undefined1 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x250) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x248) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x240) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x238) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x230) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x228) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(undefined4 *)(param_1 + 0x29c) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x294) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x28c) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x284) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x27c) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x274) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x26c) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x264) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x25c) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x254) = 0xffffffffffffffff;
    lVar1 = param_1 + 0x2a0;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
    iVar13 = 0x90;
    if (uVar10 < 0x90) {
      uVar10 = uVar10 * 2;
      if (uVar10 < 0x91) {
        uVar10 = 0x90;
      }
      FUN_1007fb270(&DAT_103b87f60,lVar1,uVar10,1);
      iVar13 = *(int *)(param_1 + 0x2a8) + 0x90;
    }
    *(int *)(param_1 + 0x2a8) = iVar13;
    puVar16 = *(undefined8 **)(param_1 + 0x2a0);
    *(undefined4 *)(param_1 + 0x228) = 0;
    uVar17 = *(undefined8 *)(param_1 + 0x38);
    *puVar16 = *(undefined8 *)(param_1 + 0x30);
    puVar16[1] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0x48);
    puVar16[2] = *(undefined8 *)(param_1 + 0x40);
    puVar16[3] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0x58);
    puVar16[4] = *(undefined8 *)(param_1 + 0x50);
    puVar16[5] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0x68);
    puVar16[6] = *(undefined8 *)(param_1 + 0x60);
    puVar16[7] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0x78);
    puVar16[8] = *(undefined8 *)(param_1 + 0x70);
    puVar16[9] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0x88);
    puVar16[10] = *(undefined8 *)(param_1 + 0x80);
    puVar16[0xb] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0x98);
    puVar16[0xc] = *(undefined8 *)(param_1 + 0x90);
    puVar16[0xd] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0xa8);
    puVar16[0xe] = *(undefined8 *)(param_1 + 0xa0);
    puVar16[0xf] = uVar17;
    uVar17 = *(undefined8 *)(param_1 + 0xb8);
    puVar16[0x10] = *(undefined8 *)(param_1 + 0xb0);
    puVar16[0x11] = uVar17;
    iVar13 = *(int *)(param_1 + 0x2a8);
    iVar7 = iVar13 + 0x10;
    uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
    iVar8 = iVar13;
    if ((int)uVar10 < iVar7) {
      iVar8 = uVar10 * 2;
      if (iVar8 < iVar7) {
        iVar8 = iVar7;
      }
      FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
      iVar8 = *(int *)(param_1 + 0x2a8);
    }
    *(int *)(param_1 + 0x2a8) = iVar8 + 0x10;
    *(int *)(param_1 + 0x22c) = iVar13;
    uVar17 = *(undefined8 *)(param_1 + 200);
    puVar16 = (undefined8 *)(*(long *)(param_1 + 0x2a0) + (long)iVar13);
    *puVar16 = *(undefined8 *)(param_1 + 0xc0);
    puVar16[1] = uVar17;
    cVar6 = (-(*(float *)(param_1 + 0x16c) == 0.0) & 1U) +
            (-(*(float *)(param_1 + 0x168) == 0.0) & 1U);
    fVar4 = *(float *)(param_1 + 0x148);
    fVar19 = *(float *)(param_1 + 0x14c);
    fVar18 = fVar4 * fVar4 + fVar19 * fVar19;
    bVar15 = (-(fVar18 == 0.0) & 1U) + cVar6;
    if (bVar15 < 3) {
      if (*(char *)(param_1 + 0xd2) == '\0') {
        if (*(char *)(param_1 + 0x132) != '\0') {
          FUN_10083e820(param_1,param_1 + 0xd0,3);
        }
      }
      else {
        FUN_10083e820(param_1,param_1 + 0xd0,2);
      }
    }
    if (bVar15 == 3) {
      iVar13 = *(int *)(param_1 + 0x2a8);
      lVar14 = (long)iVar13;
      iVar8 = iVar13 + 0x10;
      uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
      if ((int)uVar10 < iVar8) {
        iVar13 = uVar10 * 2;
        if (iVar13 < iVar8) {
          iVar13 = iVar8;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
        iVar13 = *(int *)(param_1 + 0x2a8);
      }
      *(int *)(param_1 + 0x2a8) = iVar13 + 0x10;
      puVar16 = (undefined8 *)(*(long *)(param_1 + 0x2a0) + lVar14);
      *puVar16 = 0x3020100000d;
      puVar16[1] = 0;
      iVar13 = *(int *)(param_1 + 0x224);
      *(int *)(param_1 + 0x294) = iVar13;
      *(int *)(param_1 + 0x298) = iVar13 + 1;
      *(int *)(param_1 + 0x224) = iVar13 + 3;
      *(int *)(param_1 + 0x29c) = iVar13 + 2;
    }
    else {
      fVar19 = fVar19 - fVar4;
      if (cVar6 == '\x01') {
        fVar4 = *(float *)(param_1 + 0x168);
        uVar10 = (-(uint)(fVar4 == 0.0) & 1) + 1;
        if ((fVar18 != 0.0) || (NAN(fVar18))) {
          if (fVar19 < 6.2828712) {
            iVar13 = *(int *)(param_1 + 0x2a8);
            iVar7 = iVar13 + 0x20;
            uVar11 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
            iVar8 = iVar13;
            if ((int)uVar11 < iVar7) {
              iVar8 = uVar11 * 2;
              if (iVar8 < iVar7) {
                iVar8 = iVar7;
              }
              FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
              iVar8 = *(int *)(param_1 + 0x2a8);
            }
            *(int *)(param_1 + 0x2a8) = iVar8 + 0x20;
            lVar14 = *(long *)(param_1 + 0x2a0);
            *(int *)(param_1 + 0x238) = iVar13;
            uVar17 = *(undefined8 *)(param_1 + 0x148);
            puVar16 = (undefined8 *)(lVar14 + iVar13);
            *puVar16 = *(undefined8 *)(param_1 + 0x140);
            puVar16[1] = uVar17;
            uVar17 = *(undefined8 *)(param_1 + 0x158);
            puVar16 = (undefined8 *)(lVar14 + 0x10 + (long)iVar13);
            *puVar16 = *(undefined8 *)(param_1 + 0x150);
            puVar16[1] = uVar17;
            iVar13 = *(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar13 + 1;
            *(int *)(param_1 + 0x294) = iVar13;
          }
          uVar12 = CONCAT44(uVar10,0x2000d);
          uVar9 = 0x10000000000;
        }
        else {
          if (fVar4 == 0.0) {
            uVar12 = 0x20100000d;
          }
          else {
            uVar12 = 0x10002000d;
          }
          uVar9 = 0x20000000000;
        }
        iVar13 = *(int *)(param_1 + 0x2a8);
        lVar14 = (long)iVar13;
        iVar8 = iVar13 + 0x10;
        uVar11 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
        if ((int)uVar11 < iVar8) {
          iVar13 = uVar11 * 2;
          if (iVar13 < iVar8) {
            iVar13 = iVar8;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
          iVar13 = *(int *)(param_1 + 0x2a8);
        }
        *(int *)(param_1 + 0x2a8) = iVar13 + 0x10;
        puVar2 = (ulong *)(*(long *)(param_1 + 0x2a0) + lVar14);
        *puVar2 = uVar9 | uVar12;
        puVar2[1] = 0;
        if ((fVar18 != 0.0) || (NAN(fVar18))) {
          if ((uVar10 | 0x10) != 0x13) {
            iVar13 = *(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar13 + 1;
            *(int *)(param_1 + 0x254 + (ulong)(uVar10 | 0x10) * 4) = iVar13;
          }
        }
        else {
          iVar13 = *(int *)(param_1 + 0x224);
          *(int *)(param_1 + 0x294) = iVar13;
          *(int *)(param_1 + 0x224) = iVar13 + 2;
          *(int *)(param_1 + 0x298 + (ulong)(-(uint)(fVar4 == 0.0) & 1) * 4) = iVar13 + 1;
        }
        fVar19 = *(float *)(param_1 + 0x168);
        if (*(float *)(param_1 + 0x168) <= *(float *)(param_1 + 0x16c)) {
          fVar19 = *(float *)(param_1 + 0x16c);
        }
        if (fVar19 < 3.1415927) {
          iVar13 = *(int *)(param_1 + 0x2a8);
          lVar14 = (long)iVar13;
          iVar8 = iVar13 + 0x20;
          uVar11 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
          if ((int)uVar11 < iVar8) {
            iVar13 = uVar11 * 2;
            if (iVar13 < iVar8) {
              iVar13 = iVar8;
            }
            FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
            iVar13 = *(int *)(param_1 + 0x2a8);
          }
          *(int *)(param_1 + 0x2a8) = iVar13 + 0x20;
          lVar5 = *(long *)(param_1 + 0x2a0);
          puVar2 = (ulong *)(lVar5 + lVar14);
          *puVar2 = CONCAT44(uStack_44,CONCAT13((char)uVar10,0x1000e)) & 0xffffff00ffffffff;
          puVar2[1] = CONCAT44(fVar19,fVar19) ^ 0x80000000;
          puVar16 = (undefined8 *)(lVar5 + 0x10 + lVar14);
          *puVar16 = 0x3f8000003f4ccccd;
          puVar16[1] = 0;
          iVar13 = *(int *)(param_1 + 0x224);
          *(int *)(param_1 + 0x224) = iVar13 + 1;
          *(int *)(param_1 + 0x298 + (ulong)(-(uint)(fVar4 != 0.0) & 1) * 4) = iVar13;
        }
      }
      else if (cVar6 == '\x02') {
        iVar13 = *(int *)(param_1 + 0x2a8);
        lVar14 = (long)iVar13;
        iVar8 = iVar13 + 0x10;
        uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
        if ((int)uVar10 < iVar8) {
          iVar13 = uVar10 * 2;
          if (iVar13 < iVar8) {
            iVar13 = iVar8;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
          iVar13 = *(int *)(param_1 + 0x2a8);
        }
        *(int *)(param_1 + 0x2a8) = iVar13 + 0x10;
        puVar16 = (undefined8 *)(*(long *)(param_1 + 0x2a0) + lVar14);
        *puVar16 = 0x2000201000d;
        puVar16[1] = 0;
        iVar13 = *(int *)(param_1 + 0x224);
        *(int *)(param_1 + 0x298) = iVar13;
        *(int *)(param_1 + 0x224) = iVar13 + 2;
        *(int *)(param_1 + 0x29c) = iVar13 + 1;
        if (fVar19 < 6.2828712) {
          iVar13 = *(int *)(param_1 + 0x2a8);
          iVar7 = iVar13 + 0x20;
          uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
          iVar8 = iVar13;
          if ((int)uVar10 < iVar7) {
            iVar8 = uVar10 * 2;
            if (iVar8 < iVar7) {
              iVar8 = iVar7;
            }
            FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
            iVar8 = *(int *)(param_1 + 0x2a8);
          }
          *(int *)(param_1 + 0x2a8) = iVar8 + 0x20;
          lVar14 = *(long *)(param_1 + 0x2a0);
          *(int *)(param_1 + 0x238) = iVar13;
          uVar17 = *(undefined8 *)(param_1 + 0x148);
          puVar16 = (undefined8 *)(lVar14 + iVar13);
          *puVar16 = *(undefined8 *)(param_1 + 0x140);
          puVar16[1] = uVar17;
          uVar17 = *(undefined8 *)(param_1 + 0x158);
          puVar16 = (undefined8 *)(lVar14 + 0x10 + (long)iVar13);
          *puVar16 = *(undefined8 *)(param_1 + 0x150);
          puVar16[1] = uVar17;
          iVar13 = *(int *)(param_1 + 0x224);
          *(int *)(param_1 + 0x224) = iVar13 + 1;
          *(int *)(param_1 + 0x294) = iVar13;
        }
      }
      else {
        if (fVar19 < 6.2828712) {
          iVar13 = *(int *)(param_1 + 0x2a8);
          iVar7 = iVar13 + 0x20;
          uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
          iVar8 = iVar13;
          if ((int)uVar10 < iVar7) {
            iVar8 = uVar10 * 2;
            if (iVar8 < iVar7) {
              iVar8 = iVar7;
            }
            FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
            iVar8 = *(int *)(param_1 + 0x2a8);
          }
          *(int *)(param_1 + 0x2a8) = iVar8 + 0x20;
          lVar14 = *(long *)(param_1 + 0x2a0);
          *(int *)(param_1 + 0x238) = iVar13;
          uVar17 = *(undefined8 *)(param_1 + 0x148);
          puVar16 = (undefined8 *)(lVar14 + iVar13);
          *puVar16 = *(undefined8 *)(param_1 + 0x140);
          puVar16[1] = uVar17;
          uVar17 = *(undefined8 *)(param_1 + 0x158);
          puVar16 = (undefined8 *)(lVar14 + 0x10 + (long)iVar13);
          *puVar16 = *(undefined8 *)(param_1 + 0x150);
          puVar16[1] = uVar17;
          iVar13 = *(int *)(param_1 + 0x224);
          *(int *)(param_1 + 0x224) = iVar13 + 1;
          *(int *)(param_1 + 0x294) = iVar13;
        }
        iVar13 = *(int *)(param_1 + 0x2a8);
        lVar14 = (long)iVar13;
        iVar7 = iVar13 + 0x30;
        uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
        iVar8 = iVar13;
        if ((int)uVar10 < iVar7) {
          iVar8 = uVar10 * 2;
          if (iVar8 < iVar7) {
            iVar8 = iVar7;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
          iVar8 = *(int *)(param_1 + 0x2a8);
        }
        *(int *)(param_1 + 0x2a8) = iVar8 + 0x30;
        lVar5 = *(long *)(param_1 + 0x2a0);
        *(int *)(param_1 + 0x23c) = iVar13;
        uVar17 = *(undefined8 *)(param_1 + 0x168);
        *(undefined8 *)(lVar5 + lVar14) = *(undefined8 *)(param_1 + 0x160);
        ((undefined8 *)(lVar5 + lVar14))[1] = uVar17;
        uVar17 = *(undefined8 *)(param_1 + 0x178);
        puVar16 = (undefined8 *)(lVar5 + 0x10 + lVar14);
        *puVar16 = *(undefined8 *)(param_1 + 0x170);
        puVar16[1] = uVar17;
        uVar17 = *(undefined8 *)(param_1 + 0x188);
        puVar16 = (undefined8 *)(lVar5 + 0x20 + lVar14);
        *puVar16 = *(undefined8 *)(param_1 + 0x180);
        puVar16[1] = uVar17;
        iVar13 = *(int *)(param_1 + 0x224);
        *(int *)(param_1 + 0x298) = iVar13;
        *(int *)(param_1 + 0x224) = iVar13 + 2;
        *(int *)(param_1 + 0x29c) = iVar13 + 1;
      }
    }
    cVar6 = *(char *)(param_1 + 0x20);
    if ((((*(float *)(param_1 + 0x1a4) == 0.0) && (!NAN(*(float *)(param_1 + 0x1a4)))) &&
        (*(float *)(param_1 + 0x1ac) <= 0.0 && *(float *)(param_1 + 0x1ac) != 0.0)) ||
       ((uint)(*(char *)(param_1 + 0x22) != '\0') +
        (((cVar6 != '\0') + 1) - (uint)(*(char *)(param_1 + 0x21) == '\0')) == 3)) {
      iVar13 = *(int *)(param_1 + 0x2a8);
      iVar7 = iVar13 + 0x10;
      uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
      iVar8 = iVar13;
      if ((int)uVar10 < iVar7) {
        iVar8 = uVar10 * 2;
        if (iVar8 < iVar7) {
          iVar8 = iVar7;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
        iVar8 = *(int *)(param_1 + 0x2a8);
      }
      *(int *)(param_1 + 0x2a8) = iVar8 + 0x10;
      *(int *)(param_1 + 0x244) = iVar13;
      uVar17 = *(undefined8 *)(param_1 + 0x218);
      puVar16 = (undefined8 *)(*(long *)(param_1 + 0x2a0) + (long)iVar13);
      *puVar16 = *(undefined8 *)(param_1 + 0x210);
      puVar16[1] = uVar17;
      iVar13 = *(int *)(param_1 + 0x224);
      *(int *)(param_1 + 0x254) = iVar13;
      *(int *)(param_1 + 600) = iVar13 + 1;
      *(int *)(param_1 + 0x224) = iVar13 + 3;
      *(int *)(param_1 + 0x25c) = iVar13 + 2;
      uVar17 = 1;
    }
    else {
      puVar16 = (undefined8 *)(param_1 + 0x1b0);
      lVar14 = 0;
      while( true ) {
        if ((cVar6 == '\0') && (*(char *)((long)puVar16 + 2) != '\0')) {
          iVar13 = *(int *)(param_1 + 0x2a8);
          iVar7 = iVar13 + 0x20;
          uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
          iVar8 = iVar13;
          if ((int)uVar10 < iVar7) {
            iVar8 = uVar10 * 2;
            if (iVar8 < iVar7) {
              iVar8 = iVar7;
            }
            FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
            iVar8 = *(int *)(param_1 + 0x2a8);
          }
          *(int *)(param_1 + 0x2a8) = iVar8 + 0x20;
          lVar5 = *(long *)(param_1 + 0x2a0);
          *(int *)(param_1 + 0x228 + (lVar14 + 8U & 0xffffffff) * 4) = iVar13;
          uVar17 = puVar16[1];
          puVar3 = (undefined8 *)(lVar5 + iVar13);
          *puVar3 = *puVar16;
          puVar3[1] = uVar17;
          uVar17 = puVar16[3];
          puVar3 = (undefined8 *)(lVar5 + 0x10 + (long)iVar13);
          *puVar3 = puVar16[2];
          puVar3[1] = uVar17;
          iVar13 = *(int *)(param_1 + 0x224);
          *(int *)(param_1 + 0x224) = iVar13 + 1;
          *(int *)(param_1 + 0x27c + lVar14 * 8) = iVar13;
          iVar13 = *(int *)(param_1 + 0x224);
          *(int *)(param_1 + 0x224) = iVar13 + 1;
          *(int *)(param_1 + 0x280 + lVar14 * 8) = iVar13;
        }
        if (lVar14 == 2) break;
        cVar6 = *(char *)(param_1 + 0x21 + lVar14);
        lVar14 = lVar14 + 1;
        puVar16 = puVar16 + 4;
      }
      iVar13 = *(int *)(param_1 + 0x2a8);
      iVar7 = iVar13 + 0x20;
      uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
      iVar8 = iVar13;
      if ((int)uVar10 < iVar7) {
        iVar8 = uVar10 * 2;
        if (iVar8 < iVar7) {
          iVar8 = iVar7;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar1,iVar8,1);
        iVar8 = *(int *)(param_1 + 0x2a8);
      }
      *(int *)(param_1 + 0x2a8) = iVar8 + 0x20;
      lVar14 = *(long *)(param_1 + 0x2a0);
      *(int *)(param_1 + 0x240) = iVar13;
      uVar17 = *(undefined8 *)(param_1 + 0x198);
      puVar16 = (undefined8 *)(lVar14 + iVar13);
      *puVar16 = *(undefined8 *)(param_1 + 400);
      puVar16[1] = uVar17;
      uVar17 = *(undefined8 *)(param_1 + 0x1a8);
      puVar16 = (undefined8 *)(lVar14 + 0x10 + (long)iVar13);
      *puVar16 = *(undefined8 *)(param_1 + 0x1a0);
      puVar16[1] = uVar17;
      iVar13 = *(int *)(param_1 + 0x224);
      *(int *)(param_1 + 0x224) = iVar13 + 1;
      *(int *)(param_1 + 0x260) = iVar13;
      if (*(char *)(param_1 + 0x20) != '\0') {
        iVar13 = *(int *)(param_1 + 0x2a8);
        lVar14 = (long)iVar13;
        iVar8 = iVar13 + 0x10;
        uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
        if ((int)uVar10 < iVar8) {
          iVar13 = uVar10 * 2;
          if (iVar13 < iVar8) {
            iVar13 = iVar8;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
          iVar13 = *(int *)(param_1 + 0x2a8);
        }
        *(int *)(param_1 + 0x2a8) = iVar13 + 0x10;
        *(undefined1 (*) [16])(*(long *)(param_1 + 0x2a0) + lVar14) = ZEXT416(7);
        iVar13 = *(int *)(param_1 + 0x224);
        *(int *)(param_1 + 0x224) = iVar13 + 1;
        *(int *)(param_1 + 0x254) = iVar13;
      }
      if (*(char *)(param_1 + 0x21) != '\0') {
        iVar13 = *(int *)(param_1 + 0x2a8);
        lVar14 = (long)iVar13;
        iVar8 = iVar13 + 0x10;
        uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
        if ((int)uVar10 < iVar8) {
          iVar13 = uVar10 * 2;
          if (iVar13 < iVar8) {
            iVar13 = iVar8;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
          iVar13 = *(int *)(param_1 + 0x2a8);
        }
        *(int *)(param_1 + 0x2a8) = iVar13 + 0x10;
        *(undefined1 (*) [16])(*(long *)(param_1 + 0x2a0) + lVar14) = ZEXT416(0x10007);
        iVar13 = *(int *)(param_1 + 0x224);
        *(int *)(param_1 + 0x224) = iVar13 + 1;
        *(int *)(param_1 + 600) = iVar13;
      }
      uVar17 = 1;
      if (*(char *)(param_1 + 0x22) != '\0') {
        iVar13 = *(int *)(param_1 + 0x2a8);
        lVar14 = (long)iVar13;
        iVar8 = iVar13 + 0x10;
        uVar10 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
        if ((int)uVar10 < iVar8) {
          iVar13 = uVar10 * 2;
          if (iVar13 < iVar8) {
            iVar13 = iVar8;
          }
          FUN_1007fb270(&DAT_103b87f60,lVar1,iVar13,1);
          iVar13 = *(int *)(param_1 + 0x2a8);
        }
        *(int *)(param_1 + 0x2a8) = iVar13 + 0x10;
        *(undefined1 (*) [16])(*(long *)(param_1 + 0x2a0) + lVar14) = ZEXT416(0x20007);
        iVar13 = *(int *)(param_1 + 0x224);
        *(int *)(param_1 + 0x224) = iVar13 + 1;
        *(int *)(param_1 + 0x25c) = iVar13;
      }
    }
  }
  return uVar17;
}


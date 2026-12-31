// hkOArchive::writeArrayGeneric(void const*, int, int)  Linux 0x10fa450

/* hkOArchive::writeArrayGeneric(void const*, int, int) */

void __thiscall
hkOArchive::writeArrayGeneric(hkOArchive *this,void *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 *puVar57;
  undefined1 (*pauVar58) [16];
  int iVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  int iVar63;
  int iVar64;
  uint uVar65;
  ulong uVar66;
  long in_FS_OFFSET;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x18] == (hkOArchive)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x30))
              (*(long **)(this + 0x10),param_1,param_3 * param_2);
  }
  else {
    iVar63 = 0x200;
    iVar64 = param_2 * param_3;
    uVar66 = 0x200 / (long)param_2 & 0xffffffff;
    iVar59 = iVar64 % 0x200;
    for (; 0 < iVar64; iVar64 = iVar64 - iVar63) {
      if (iVar64 < 0x200) {
        uVar66 = (ulong)(uint)(iVar59 / param_2);
        iVar63 = iVar59;
      }
      hkString::memCpy(local_248,param_1,iVar63);
      uVar65 = (uint)uVar66;
      if (param_2 == 4) {
        if (0 < (int)uVar65) {
          uVar61 = uVar65 >> 4;
          uVar62 = uVar61 * 0x10;
          if ((uVar61 == 0) || (uVar65 < 0x10)) {
            puVar57 = local_248;
            uVar62 = 0;
          }
          else {
            puVar57 = local_248;
            uVar60 = 0;
            do {
              uVar1 = *puVar57;
              uVar2 = puVar57[1];
              uVar3 = puVar57[4];
              uVar4 = puVar57[5];
              uVar5 = puVar57[8];
              uVar6 = puVar57[9];
              uVar7 = puVar57[0xc];
              uVar8 = puVar57[0xd];
              uVar60 = uVar60 + 1;
              uVar9 = puVar57[0x10];
              uVar10 = puVar57[0x11];
              uVar11 = puVar57[0x14];
              uVar12 = puVar57[0x15];
              uVar13 = puVar57[0x18];
              uVar14 = puVar57[0x19];
              uVar15 = puVar57[0x1c];
              uVar16 = puVar57[0x1d];
              uVar17 = puVar57[0x30];
              uVar18 = puVar57[0x31];
              uVar19 = puVar57[0x34];
              uVar20 = puVar57[0x35];
              uVar21 = puVar57[0x38];
              uVar22 = puVar57[0x39];
              uVar23 = puVar57[0x3c];
              uVar24 = puVar57[0x3d];
              *puVar57 = puVar57[3];
              puVar57[1] = puVar57[2];
              puVar57[2] = uVar2;
              puVar57[3] = uVar1;
              puVar57[4] = puVar57[7];
              puVar57[5] = puVar57[6];
              puVar57[6] = uVar4;
              puVar57[7] = uVar3;
              puVar57[8] = puVar57[0xb];
              puVar57[9] = puVar57[10];
              puVar57[10] = uVar6;
              puVar57[0xb] = uVar5;
              puVar57[0xc] = puVar57[0xf];
              puVar57[0xd] = puVar57[0xe];
              puVar57[0xe] = uVar8;
              puVar57[0xf] = uVar7;
              auVar67._8_8_ =
                   (undefined8)
                   (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(puVar57[0x2c],
                                                                                   puVar57[0x2d]),
                                                                          puVar57[0x2e]),
                                                                 puVar57[0x2f]),puVar57[0x28]),
                                               puVar57[0x29]),puVar57[0x2a]),
                             CONCAT11(puVar57[0x2b],puVar57[0x2d])) >> 8);
              auVar67[7] = puVar57[0x24];
              auVar67[6] = puVar57[0x25];
              auVar67[5] = puVar57[0x26];
              auVar67[4] = puVar57[0x27];
              auVar67[3] = puVar57[0x20];
              auVar67[2] = puVar57[0x21];
              auVar67[1] = puVar57[0x22];
              auVar67[0] = puVar57[0x23];
              puVar57[0x10] = puVar57[0x13];
              puVar57[0x11] = puVar57[0x12];
              puVar57[0x12] = uVar10;
              puVar57[0x13] = uVar9;
              puVar57[0x14] = puVar57[0x17];
              puVar57[0x15] = puVar57[0x16];
              puVar57[0x16] = uVar12;
              puVar57[0x17] = uVar11;
              puVar57[0x18] = puVar57[0x1b];
              puVar57[0x19] = puVar57[0x1a];
              puVar57[0x1a] = uVar14;
              puVar57[0x1b] = uVar13;
              puVar57[0x1c] = puVar57[0x1f];
              puVar57[0x1d] = puVar57[0x1e];
              puVar57[0x1e] = uVar16;
              puVar57[0x1f] = uVar15;
              *(undefined1 (*) [16])(puVar57 + 0x20) = auVar67;
              puVar57[0x30] = puVar57[0x33];
              puVar57[0x31] = puVar57[0x32];
              puVar57[0x32] = uVar18;
              puVar57[0x33] = uVar17;
              puVar57[0x34] = puVar57[0x37];
              puVar57[0x35] = puVar57[0x36];
              puVar57[0x36] = uVar20;
              puVar57[0x37] = uVar19;
              puVar57[0x38] = puVar57[0x3b];
              puVar57[0x39] = puVar57[0x3a];
              puVar57[0x3a] = uVar22;
              puVar57[0x3b] = uVar21;
              puVar57[0x3c] = puVar57[0x3f];
              puVar57[0x3d] = puVar57[0x3e];
              puVar57[0x3e] = uVar24;
              puVar57[0x3f] = uVar23;
              puVar57 = puVar57 + 0x40;
            } while (uVar60 < uVar61);
            puVar57 = local_248 + (ulong)uVar62 * 4;
            if (uVar65 == uVar62) goto LAB_010fa4e6;
          }
          do {
            uVar62 = uVar62 + 1;
            uVar1 = puVar57[3];
            puVar57[3] = *puVar57;
            *puVar57 = uVar1;
            uVar1 = puVar57[2];
            puVar57[2] = puVar57[1];
            puVar57[1] = uVar1;
            puVar57 = puVar57 + 4;
          } while ((int)uVar62 < (int)uVar65);
        }
      }
      else if (param_2 == 8) {
        if (0 < (int)uVar65) {
          uVar61 = uVar65 >> 4;
          uVar62 = uVar61 * 0x10;
          if ((uVar61 == 0) || (uVar65 < 0x10)) {
            puVar57 = local_248;
            uVar62 = 0;
          }
          else {
            puVar57 = local_248;
            uVar60 = 0;
            do {
              uVar1 = *puVar57;
              uVar2 = puVar57[1];
              uVar3 = puVar57[2];
              uVar4 = puVar57[3];
              uVar5 = puVar57[8];
              uVar6 = puVar57[9];
              uVar7 = puVar57[10];
              uVar8 = puVar57[0xb];
              uVar60 = uVar60 + 1;
              uVar9 = puVar57[0x10];
              uVar10 = puVar57[0x11];
              uVar11 = puVar57[0x12];
              uVar12 = puVar57[0x13];
              uVar13 = puVar57[0x18];
              uVar14 = puVar57[0x19];
              uVar15 = puVar57[0x1a];
              uVar16 = puVar57[0x1b];
              uVar17 = puVar57[0x20];
              uVar18 = puVar57[0x21];
              uVar19 = puVar57[0x22];
              uVar20 = puVar57[0x23];
              uVar21 = puVar57[0x28];
              uVar22 = puVar57[0x29];
              uVar23 = puVar57[0x2a];
              uVar24 = puVar57[0x2b];
              uVar25 = puVar57[0x30];
              uVar26 = puVar57[0x31];
              uVar27 = puVar57[0x32];
              uVar28 = puVar57[0x33];
              uVar29 = puVar57[0x38];
              uVar30 = puVar57[0x39];
              uVar31 = puVar57[0x3a];
              uVar32 = puVar57[0x3b];
              uVar33 = puVar57[0x40];
              uVar34 = puVar57[0x41];
              uVar35 = puVar57[0x42];
              uVar36 = puVar57[0x43];
              uVar37 = puVar57[0x48];
              uVar38 = puVar57[0x49];
              uVar39 = puVar57[0x4a];
              uVar40 = puVar57[0x4b];
              uVar41 = puVar57[0x50];
              uVar42 = puVar57[0x51];
              uVar43 = puVar57[0x52];
              uVar44 = puVar57[0x53];
              uVar45 = puVar57[0x58];
              uVar46 = puVar57[0x59];
              uVar47 = puVar57[0x5a];
              uVar48 = puVar57[0x5b];
              uVar49 = puVar57[0x70];
              uVar50 = puVar57[0x71];
              uVar51 = puVar57[0x72];
              uVar52 = puVar57[0x73];
              uVar53 = puVar57[0x78];
              uVar54 = puVar57[0x79];
              uVar55 = puVar57[0x7a];
              uVar56 = puVar57[0x7b];
              *puVar57 = puVar57[7];
              puVar57[1] = puVar57[6];
              puVar57[2] = puVar57[5];
              puVar57[3] = puVar57[4];
              puVar57[4] = uVar4;
              puVar57[5] = uVar3;
              puVar57[6] = uVar2;
              puVar57[7] = uVar1;
              puVar57[8] = puVar57[0xf];
              puVar57[9] = puVar57[0xe];
              puVar57[10] = puVar57[0xd];
              puVar57[0xb] = puVar57[0xc];
              puVar57[0xc] = uVar8;
              puVar57[0xd] = uVar7;
              puVar57[0xe] = uVar6;
              puVar57[0xf] = uVar5;
              puVar57[0x10] = puVar57[0x17];
              puVar57[0x11] = puVar57[0x16];
              puVar57[0x12] = puVar57[0x15];
              puVar57[0x13] = puVar57[0x14];
              puVar57[0x14] = uVar12;
              puVar57[0x15] = uVar11;
              puVar57[0x16] = uVar10;
              puVar57[0x17] = uVar9;
              puVar57[0x18] = puVar57[0x1f];
              puVar57[0x19] = puVar57[0x1e];
              puVar57[0x1a] = puVar57[0x1d];
              puVar57[0x1b] = puVar57[0x1c];
              puVar57[0x1c] = uVar16;
              puVar57[0x1d] = uVar15;
              puVar57[0x1e] = uVar14;
              puVar57[0x1f] = uVar13;
              auVar68._8_8_ =
                   (undefined8)
                   (CONCAT72(CONCAT61(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(puVar57[0x68],
                                                                                   puVar57[0x69]),
                                                                          puVar57[0x6a]),
                                                                 puVar57[0x6b]),puVar57[0x6c]),
                                               puVar57[0x6d]),puVar57[0x6e]),
                             CONCAT11(puVar57[0x6f],puVar57[0x69])) >> 8);
              auVar68[7] = puVar57[0x60];
              auVar68[6] = puVar57[0x61];
              auVar68[5] = puVar57[0x62];
              auVar68[4] = puVar57[99];
              auVar68[3] = puVar57[100];
              auVar68[2] = puVar57[0x65];
              auVar68[1] = puVar57[0x66];
              auVar68[0] = puVar57[0x67];
              puVar57[0x20] = puVar57[0x27];
              puVar57[0x21] = puVar57[0x26];
              puVar57[0x22] = puVar57[0x25];
              puVar57[0x23] = puVar57[0x24];
              puVar57[0x24] = uVar20;
              puVar57[0x25] = uVar19;
              puVar57[0x26] = uVar18;
              puVar57[0x27] = uVar17;
              puVar57[0x28] = puVar57[0x2f];
              puVar57[0x29] = puVar57[0x2e];
              puVar57[0x2a] = puVar57[0x2d];
              puVar57[0x2b] = puVar57[0x2c];
              puVar57[0x2c] = uVar24;
              puVar57[0x2d] = uVar23;
              puVar57[0x2e] = uVar22;
              puVar57[0x2f] = uVar21;
              puVar57[0x30] = puVar57[0x37];
              puVar57[0x31] = puVar57[0x36];
              puVar57[0x32] = puVar57[0x35];
              puVar57[0x33] = puVar57[0x34];
              puVar57[0x34] = uVar28;
              puVar57[0x35] = uVar27;
              puVar57[0x36] = uVar26;
              puVar57[0x37] = uVar25;
              puVar57[0x38] = puVar57[0x3f];
              puVar57[0x39] = puVar57[0x3e];
              puVar57[0x3a] = puVar57[0x3d];
              puVar57[0x3b] = puVar57[0x3c];
              puVar57[0x3c] = uVar32;
              puVar57[0x3d] = uVar31;
              puVar57[0x3e] = uVar30;
              puVar57[0x3f] = uVar29;
              puVar57[0x40] = puVar57[0x47];
              puVar57[0x41] = puVar57[0x46];
              puVar57[0x42] = puVar57[0x45];
              puVar57[0x43] = puVar57[0x44];
              puVar57[0x44] = uVar36;
              puVar57[0x45] = uVar35;
              puVar57[0x46] = uVar34;
              puVar57[0x47] = uVar33;
              puVar57[0x48] = puVar57[0x4f];
              puVar57[0x49] = puVar57[0x4e];
              puVar57[0x4a] = puVar57[0x4d];
              puVar57[0x4b] = puVar57[0x4c];
              puVar57[0x4c] = uVar40;
              puVar57[0x4d] = uVar39;
              puVar57[0x4e] = uVar38;
              puVar57[0x4f] = uVar37;
              puVar57[0x50] = puVar57[0x57];
              puVar57[0x51] = puVar57[0x56];
              puVar57[0x52] = puVar57[0x55];
              puVar57[0x53] = puVar57[0x54];
              puVar57[0x54] = uVar44;
              puVar57[0x55] = uVar43;
              puVar57[0x56] = uVar42;
              puVar57[0x57] = uVar41;
              puVar57[0x58] = puVar57[0x5f];
              puVar57[0x59] = puVar57[0x5e];
              puVar57[0x5a] = puVar57[0x5d];
              puVar57[0x5b] = puVar57[0x5c];
              puVar57[0x5c] = uVar48;
              puVar57[0x5d] = uVar47;
              puVar57[0x5e] = uVar46;
              puVar57[0x5f] = uVar45;
              *(undefined1 (*) [16])(puVar57 + 0x60) = auVar68;
              puVar57[0x70] = puVar57[0x77];
              puVar57[0x71] = puVar57[0x76];
              puVar57[0x72] = puVar57[0x75];
              puVar57[0x73] = puVar57[0x74];
              puVar57[0x74] = uVar52;
              puVar57[0x75] = uVar51;
              puVar57[0x76] = uVar50;
              puVar57[0x77] = uVar49;
              puVar57[0x78] = puVar57[0x7f];
              puVar57[0x79] = puVar57[0x7e];
              puVar57[0x7a] = puVar57[0x7d];
              puVar57[0x7b] = puVar57[0x7c];
              puVar57[0x7c] = uVar56;
              puVar57[0x7d] = uVar55;
              puVar57[0x7e] = uVar54;
              puVar57[0x7f] = uVar53;
              puVar57 = puVar57 + 0x80;
            } while (uVar60 < uVar61);
            puVar57 = local_248 + (ulong)uVar62 * 8;
            if (uVar62 == uVar65) goto LAB_010fa4e6;
          }
          do {
            uVar62 = uVar62 + 1;
            uVar1 = puVar57[7];
            puVar57[7] = *puVar57;
            *puVar57 = uVar1;
            uVar1 = puVar57[6];
            puVar57[6] = puVar57[1];
            puVar57[1] = uVar1;
            uVar1 = puVar57[5];
            puVar57[5] = puVar57[2];
            puVar57[2] = uVar1;
            uVar1 = puVar57[4];
            puVar57[4] = puVar57[3];
            puVar57[3] = uVar1;
            puVar57 = puVar57 + 8;
          } while ((int)uVar62 < (int)uVar65);
        }
      }
      else if ((param_2 == 2) && (0 < (int)uVar65)) {
        uVar61 = uVar65 >> 4;
        uVar62 = uVar61 * 0x10;
        if ((uVar61 == 0) || (uVar65 < 0x10)) {
          puVar57 = local_248;
          uVar62 = 0;
        }
        else {
          pauVar58 = (undefined1 (*) [16])local_248;
          uVar60 = 0;
          do {
            auVar68 = *pauVar58;
            uVar60 = uVar60 + 1;
            uVar1 = pauVar58[1][0];
            uVar2 = pauVar58[1][2];
            uVar3 = pauVar58[1][3];
            uVar4 = pauVar58[1][4];
            uVar5 = pauVar58[1][5];
            uVar6 = pauVar58[1][6];
            uVar7 = pauVar58[1][7];
            uVar8 = pauVar58[1][8];
            uVar9 = pauVar58[1][9];
            uVar10 = pauVar58[1][10];
            uVar11 = pauVar58[1][0xb];
            uVar12 = pauVar58[1][0xc];
            uVar13 = pauVar58[1][0xd];
            uVar14 = pauVar58[1][0xe];
            uVar15 = pauVar58[1][0xf];
            pauVar58[1][0] = pauVar58[1][1];
            pauVar58[1][1] = uVar1;
            pauVar58[1][2] = uVar3;
            pauVar58[1][3] = uVar2;
            pauVar58[1][4] = uVar5;
            pauVar58[1][5] = uVar4;
            pauVar58[1][6] = uVar7;
            pauVar58[1][7] = uVar6;
            pauVar58[1][8] = uVar9;
            pauVar58[1][9] = uVar8;
            pauVar58[1][10] = uVar11;
            pauVar58[1][0xb] = uVar10;
            pauVar58[1][0xc] = uVar13;
            pauVar58[1][0xd] = uVar12;
            pauVar58[1][0xe] = uVar15;
            pauVar58[1][0xf] = uVar14;
            (*pauVar58)[0] = auVar68[1];
            (*pauVar58)[1] = auVar68[0];
            (*pauVar58)[2] = auVar68[3];
            (*pauVar58)[3] = auVar68[2];
            (*pauVar58)[4] = auVar68[5];
            (*pauVar58)[5] = auVar68[4];
            (*pauVar58)[6] = auVar68[7];
            (*pauVar58)[7] = auVar68[6];
            (*pauVar58)[8] = auVar68[9];
            (*pauVar58)[9] = auVar68[8];
            (*pauVar58)[10] = auVar68[0xb];
            (*pauVar58)[0xb] = auVar68[10];
            (*pauVar58)[0xc] = auVar68[0xd];
            (*pauVar58)[0xd] = auVar68[0xc];
            (*pauVar58)[0xe] = auVar68[0xf];
            (*pauVar58)[0xf] = auVar68[0xe];
            pauVar58 = pauVar58 + 2;
          } while (uVar60 < uVar61);
          puVar57 = local_248 + (ulong)uVar62 * 2;
          if (uVar65 == uVar62) goto LAB_010fa4e6;
        }
        do {
          uVar62 = uVar62 + 1;
          uVar1 = puVar57[1];
          puVar57[1] = *puVar57;
          *puVar57 = uVar1;
          puVar57 = puVar57 + 2;
        } while ((int)uVar62 < (int)uVar65);
      }
LAB_010fa4e6:
      (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),local_248,iVar63);
      param_1 = (void *)((long)param_1 + (long)iVar63);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


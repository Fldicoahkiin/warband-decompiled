// hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry(hkpProcessCollisionInput const*, hkpAgentEntry*, hkpSerializedTrack1nInfo&, hkBool, int&, bool&)  Linux 0x1333b70

/* hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry(hkpProcessCollisionInput const*,
   hkpAgentEntry*, hkpSerializedTrack1nInfo&, hkBool, int&, bool&) */

void hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry
               (hkpProcessCollisionInput *param_1,byte *param_2,hkpSerializedTrack1nInfo *param_3,
               char param_4,uint *param_5,undefined1 *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  
  *param_6 = 0;
  if (*param_2 < 0xf) {
    uVar6 = 1L << (*param_2 & 0x3f);
    if ((uVar6 & 0x7070) == 0) {
      if ((uVar6 & 0xc0c) == 0) {
        if ((uVar6 & 3) == 0) {
          return;
        }
        *param_5 = 0x10;
        return;
      }
      pbVar11 = param_2 + 0x30;
      if (param_4 == '\0') {
        pbVar11 = param_2 + 0x10;
        bVar1 = param_2[7];
        param_2[7] = param_2[4];
        param_2[4] = bVar1;
        bVar1 = param_2[6];
        param_2[6] = param_2[5];
        param_2[5] = bVar1;
        bVar1 = param_2[0xb];
        param_2[0xb] = param_2[8];
        param_2[8] = bVar1;
        bVar1 = param_2[10];
        param_2[10] = param_2[9];
        param_2[9] = bVar1;
      }
    }
    else if (param_4 == '\0') {
      pbVar11 = param_2 + 0x20;
      bVar1 = param_2[7];
      param_2[7] = param_2[4];
      param_2[4] = bVar1;
      bVar1 = param_2[6];
      param_2[6] = param_2[5];
      param_2[5] = bVar1;
      bVar1 = param_2[0xb];
      param_2[0xb] = param_2[8];
      param_2[8] = bVar1;
      bVar1 = param_2[10];
      param_2[10] = param_2[9];
      param_2[9] = bVar1;
      bVar1 = param_2[0xf];
      param_2[0xf] = param_2[0xc];
      param_2[0xc] = bVar1;
      bVar1 = param_2[0xe];
      param_2[0xe] = param_2[0xd];
      param_2[0xd] = bVar1;
      bVar1 = param_2[0x13];
      param_2[0x13] = param_2[0x10];
      param_2[0x10] = bVar1;
      bVar1 = param_2[0x12];
      param_2[0x12] = param_2[0x11];
      bVar2 = param_2[0x14];
      param_2[0x11] = bVar1;
      param_2[0x14] = param_2[0x17];
      param_2[0x17] = bVar2;
      bVar1 = param_2[0x15];
      param_2[0x15] = param_2[0x16];
      param_2[0x16] = bVar1;
      bVar1 = param_2[0x18];
      param_2[0x18] = param_2[0x1b];
      param_2[0x1b] = bVar1;
      bVar1 = param_2[0x19];
      param_2[0x19] = param_2[0x1a];
      param_2[0x1a] = bVar1;
      bVar1 = param_2[0x1c];
      param_2[0x1c] = param_2[0x1f];
      param_2[0x1f] = bVar1;
      bVar1 = param_2[0x1d];
      param_2[0x1d] = param_2[0x1e];
      param_2[0x1e] = bVar1;
    }
    else {
      pbVar11 = param_2 + 0x40;
      bVar1 = param_2[0x2b];
      param_2[0x2b] = param_2[0x28];
      param_2[0x28] = bVar1;
      bVar1 = param_2[0x2a];
      param_2[0x2a] = param_2[0x29];
      param_2[0x29] = bVar1;
      bVar1 = param_2[0x33];
      param_2[0x33] = param_2[0x30];
      param_2[0x30] = bVar1;
      bVar1 = param_2[0x32];
      param_2[0x32] = param_2[0x31];
      param_2[0x31] = bVar1;
      bVar1 = param_2[0x37];
      param_2[0x37] = param_2[0x34];
      param_2[0x34] = bVar1;
      bVar1 = param_2[0x36];
      param_2[0x36] = param_2[0x35];
      param_2[0x35] = bVar1;
      bVar1 = param_2[0x3b];
      param_2[0x3b] = param_2[0x38];
      param_2[0x38] = bVar1;
      bVar1 = param_2[0x3a];
      param_2[0x3a] = param_2[0x39];
      bVar2 = param_2[0x3c];
      param_2[0x39] = bVar1;
      param_2[0x3c] = param_2[0x3f];
      param_2[0x3f] = bVar2;
      bVar1 = param_2[0x3d];
      param_2[0x3d] = param_2[0x3e];
      param_2[0x3e] = bVar1;
    }
    uVar5 = hkpSaveContactPointsUtil::getSerializedAgentType
                      (*(_func_void_ptr_hkpAgent3ProcessInput_ptr_hkpAgentEntry_ptr_void_ptr_hkVector4f_ptr_hkpProcessCollisionOutput_ptr
                         **)((ulong)param_2[1] * 0x60 + *(long *)param_1 + 0x2040));
    *param_5 = (uint)param_2[3];
    switch(uVar5) {
    case 1:
      iVar10 = 0;
      if (pbVar11[0x21] != 0) {
        do {
          iVar9 = iVar10 + 1;
          bVar1 = pbVar11[(long)iVar10 * 4 + 3];
          pbVar11[(long)iVar10 * 4 + 3] = pbVar11[(long)iVar10 * 4 + 2];
          pbVar11[(long)iVar10 * 4 + 2] = bVar1;
          iVar10 = iVar9;
        } while (iVar9 < (int)(uint)pbVar11[0x21]);
      }
      bVar1 = pbVar11[0x33];
      pbVar11[0x33] = pbVar11[0x30];
      pbVar11[0x30] = bVar1;
      bVar1 = pbVar11[0x32];
      pbVar11[0x32] = pbVar11[0x31];
      pbVar11[0x31] = bVar1;
      bVar1 = pbVar11[0x37];
      pbVar11[0x37] = pbVar11[0x34];
      pbVar11[0x34] = bVar1;
      bVar1 = pbVar11[0x36];
      pbVar11[0x36] = pbVar11[0x35];
      pbVar11[0x35] = bVar1;
      bVar1 = pbVar11[0x3b];
      pbVar11[0x3b] = pbVar11[0x38];
      pbVar11[0x38] = bVar1;
      bVar1 = pbVar11[0x3a];
      pbVar11[0x3a] = pbVar11[0x39];
      pbVar11[0x39] = bVar1;
      bVar1 = pbVar11[0x3f];
      pbVar11[0x3f] = pbVar11[0x3c];
      pbVar11[0x3c] = bVar1;
      bVar1 = pbVar11[0x3e];
      pbVar11[0x3e] = pbVar11[0x3d];
      bVar2 = pbVar11[0x24];
      pbVar11[0x3d] = bVar1;
      pbVar11[0x24] = pbVar11[0x27];
      pbVar11[0x27] = bVar2;
      bVar1 = pbVar11[0x25];
      pbVar11[0x25] = pbVar11[0x26];
      pbVar11[0x26] = bVar1;
      break;
    case 2:
      bVar1 = *pbVar11;
      *pbVar11 = pbVar11[1];
      bVar2 = pbVar11[8];
      pbVar11[1] = bVar1;
      pbVar11[8] = pbVar11[0xb];
      pbVar11[0xb] = bVar2;
      bVar1 = pbVar11[9];
      pbVar11[9] = pbVar11[10];
      pbVar11[10] = bVar1;
      bVar1 = pbVar11[3];
      pbVar11[3] = pbVar11[2];
      pbVar11[2] = bVar1;
      bVar1 = pbVar11[0xc];
      pbVar11[0xc] = pbVar11[0xf];
      pbVar11[0xf] = bVar1;
      bVar1 = pbVar11[0xd];
      pbVar11[0xd] = pbVar11[0xe];
      pbVar11[0xe] = bVar1;
      bVar1 = pbVar11[5];
      pbVar11[5] = pbVar11[4];
      pbVar11[4] = bVar1;
      bVar1 = pbVar11[0x10];
      pbVar11[0x10] = pbVar11[0x13];
      pbVar11[0x13] = bVar1;
      bVar1 = pbVar11[0x11];
      pbVar11[0x11] = pbVar11[0x12];
      pbVar11[0x12] = bVar1;
      bVar1 = pbVar11[0x14];
      pbVar11[0x14] = pbVar11[0x17];
      pbVar11[0x17] = bVar1;
      bVar1 = pbVar11[0x15];
      pbVar11[0x15] = pbVar11[0x16];
      pbVar11[0x16] = bVar1;
      bVar1 = pbVar11[0x18];
      pbVar11[0x18] = pbVar11[0x1b];
      pbVar11[0x1b] = bVar1;
      bVar1 = pbVar11[0x19];
      pbVar11[0x19] = pbVar11[0x1a];
      pbVar11[0x1a] = bVar1;
      break;
    case 3:
    case 4:
      bVar1 = pbVar11[1];
      pbVar11[1] = *pbVar11;
      *pbVar11 = bVar1;
      bVar1 = pbVar11[3];
      pbVar11[3] = pbVar11[2];
      pbVar11[2] = bVar1;
      bVar1 = pbVar11[5];
      pbVar11[5] = pbVar11[4];
      pbVar11[4] = bVar1;
      bVar1 = pbVar11[7];
      pbVar11[7] = pbVar11[6];
      pbVar11[6] = bVar1;
      bVar1 = 0;
      if (pbVar11[0xe] != 0) {
        iVar10 = 0;
        do {
          lVar7 = (long)iVar10;
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 * 8;
          bVar1 = pbVar11[lVar7 + 0x13];
          pbVar11[lVar7 + 0x13] = pbVar11[lVar7 + 0x12];
          pbVar11[lVar7 + 0x12] = bVar1;
          bVar1 = pbVar11[0xe];
        } while (iVar10 < (int)(uint)bVar1);
      }
      bVar2 = pbVar11[0xc];
      bVar3 = pbVar11[0xd];
      pbVar8 = pbVar11 + (ulong)bVar1 * 8 + 0x10;
      if ((uint)bVar3 + (uint)bVar2 != 0) {
        do {
          bVar4 = pbVar8[1];
          pbVar8[1] = *pbVar8;
          *pbVar8 = bVar4;
          pbVar8 = pbVar8 + 2;
        } while (pbVar8 != pbVar11 + (ulong)(((uint)bVar3 + (uint)bVar2) - 1) * 2 +
                                     (ulong)bVar1 * 8 + 0x12);
      }
      break;
    case 5:
      if ((pbVar11[0xb] & 0x20) == 0) goto switchD_01333c89_caseD_6;
      bVar1 = pbVar11[1];
      pbVar11[1] = *pbVar11;
      *pbVar11 = bVar1;
      bVar1 = pbVar11[3];
      pbVar11[3] = pbVar11[2];
      pbVar11[2] = bVar1;
      bVar1 = pbVar11[5];
      pbVar11[5] = pbVar11[4];
      pbVar11[4] = bVar1;
      bVar1 = pbVar11[7];
      pbVar11[7] = pbVar11[6];
      pbVar11[6] = bVar1;
      bVar1 = 0;
      if (pbVar11[0xe] != 0) {
        iVar10 = 0;
        do {
          lVar7 = (long)iVar10;
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 * 8;
          bVar1 = pbVar11[lVar7 + 0x13];
          pbVar11[lVar7 + 0x13] = pbVar11[lVar7 + 0x12];
          pbVar11[lVar7 + 0x12] = bVar1;
          bVar1 = pbVar11[0xe];
        } while (iVar10 < (int)(uint)bVar1);
      }
      bVar2 = pbVar11[0xc];
      bVar3 = pbVar11[0xd];
      pbVar8 = pbVar11 + (ulong)bVar1 * 8 + 0x10;
      if ((uint)bVar3 + (uint)bVar2 != 0) {
        do {
          bVar4 = pbVar8[1];
          pbVar8[1] = *pbVar8;
          *pbVar8 = bVar4;
          pbVar8 = pbVar8 + 2;
        } while (pbVar8 != pbVar11 + (ulong)(((uint)bVar3 + (uint)bVar2) - 1) * 2 +
                                     (ulong)bVar1 * 8 + 0x12);
      }
      break;
    case 6:
    case 7:
    case 8:
    case 9:
switchD_01333c89_caseD_6:
      swapEndianTypeIn1nTrack(param_1,param_3);
      *param_6 = 1;
      return;
    }
  }
  return;
}


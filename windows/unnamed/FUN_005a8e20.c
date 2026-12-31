// FUN_005a8e20  Windows 0x5a8e20

void FUN_005a8e20(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  uint local_12c;
  int local_128;
  uint local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar6 = *(int *)(param_1 + 4);
  uVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
  if (uVar7 != 0) {
    local_128 = 0;
    local_124 = 1;
    do {
      local_12c = local_124;
      if (local_124 < uVar7) {
LAB_005a8e70:
        iVar3 = DAT_008b82a0;
        switch(param_2) {
        case 1:
          pcVar8 = (char *)(*(int *)(iVar6 + local_12c * 4) * 0xfc8 +
                           *(int *)(DAT_008b82a0 + 0x140f0));
          if (*pcVar8 == '\0') {
            FUN_004a5860(pcVar8 + 0x1b4);
          }
          pcVar8 = (char *)(*(int *)(local_128 + *(int *)(param_1 + 4)) * 0xfc8 +
                           *(int *)(DAT_008b82a0 + 0x140f0));
          if (*pcVar8 == '\0') {
            FUN_004a5860(pcVar8 + 0x1b4);
          }
          pbVar4 = (byte *)FUN_00452f30();
          pbVar5 = (byte *)FUN_00452f30();
          do {
            bVar1 = *pbVar5;
            bVar9 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) goto LAB_005a9270;
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar9 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_005a9270;
            pbVar5 = pbVar5 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
          break;
        case 2:
          iVar6 = *(int *)(iVar6 + local_12c * 4) * 0xca4 + *(int *)(DAT_008b82a0 + 0x1413c);
          if (*(char *)(iVar6 + 0x90) == '\0') {
            FUN_004a5860(iVar6 + 0x94);
          }
          iVar6 = *(int *)(local_128 + *(int *)(param_1 + 4)) * 0xca4 +
                  *(int *)(DAT_008b82a0 + 0x1413c);
          if (*(char *)(iVar6 + 0x90) == '\0') {
            FUN_004a5860(iVar6 + 0x94);
          }
          pbVar4 = (byte *)FUN_00452f30();
          pbVar5 = (byte *)FUN_00452f30();
          do {
            bVar1 = *pbVar5;
            bVar9 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) goto LAB_005a9270;
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar9 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_005a9270;
            pbVar5 = pbVar5 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
          break;
        case 3:
          uVar7 = *(uint *)(iVar6 + local_12c * 4);
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar7) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar7);
          }
          uVar7 = FUN_004a1f70(uVar7);
          iVar6 = (uVar7 & 0xf) * 0x5d28 +
                  *(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar7 >> 4) * 4);
          if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar6 + 0x9c) == '\0')) {
            FUN_004a5860(iVar6 + 0xa0);
          }
          iVar6 = DAT_008b82a0;
          uVar7 = *(uint *)(local_128 + *(int *)(param_1 + 4));
          if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar7) {
            FUN_00455da0("Hash vector failed at index %d",(char)uVar7);
          }
          uVar7 = FUN_004a1f70(uVar7);
          iVar6 = (uVar7 & 0xf) * 0x5d28 +
                  *(int *)(*(int *)(iVar6 + 0x140b8) + ((int)uVar7 >> 4) * 4);
          if ((DAT_00a6f2d4 == '\0') && (*(char *)(iVar6 + 0x9c) == '\0')) {
            FUN_004a5860(iVar6 + 0xa0);
          }
          pbVar4 = (byte *)FUN_00452f30();
          pbVar5 = (byte *)FUN_00452f30();
          do {
            bVar1 = *pbVar5;
            bVar9 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) goto LAB_005a9270;
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar9 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_005a9270;
            pbVar5 = pbVar5 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
          break;
        case 4:
          FUN_00453d40(local_90);
          pbVar4 = (byte *)FUN_00452f30();
          FUN_00453d40(local_120);
          pbVar5 = (byte *)FUN_00452f30();
          do {
            bVar1 = *pbVar5;
            bVar9 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_005a91b4:
              iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              goto LAB_005a91b9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar9 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_005a91b4;
            pbVar5 = pbVar5 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_005a91b9:
          FUN_00452ed0();
          FUN_00452ed0();
          break;
        case 5:
          FUN_004a5860(*(int *)(iVar6 + local_12c * 4) * 0xaf8 + *(int *)(DAT_008b82a0 + 0x14158) +
                       0x120);
          FUN_004a5860(*(int *)(local_128 + *(int *)(param_1 + 4)) * 0xaf8 +
                       *(int *)(DAT_008b82a0 + 0x14158) + 0x120);
          pbVar4 = (byte *)FUN_00452f30();
          pbVar5 = (byte *)FUN_00452f30();
          do {
            bVar1 = *pbVar5;
            bVar9 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) goto LAB_005a9270;
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar9 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_005a9270;
            pbVar5 = pbVar5 + 2;
            pbVar4 = pbVar4 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
          break;
        default:
          goto switchD_005a8e89_default;
        }
        goto LAB_005a927a;
      }
LAB_005a92b4:
      iVar6 = *(int *)(param_1 + 4);
      local_128 = local_128 + 4;
      uVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
      bVar9 = local_124 < uVar7;
      local_124 = local_124 + 1;
    } while (bVar9);
  }
  return;
LAB_005a9270:
  iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
LAB_005a927a:
  if (0 < iVar6) {
    iVar6 = *(int *)(param_1 + 4);
    uVar2 = *(undefined4 *)(local_128 + iVar6);
    *(undefined4 *)(local_128 + iVar6) = *(undefined4 *)(iVar6 + local_12c * 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + local_12c * 4) = uVar2;
  }
switchD_005a8e89_default:
  iVar6 = *(int *)(param_1 + 4);
  local_12c = local_12c + 1;
  if ((uint)(*(int *)(param_1 + 8) - iVar6 >> 2) <= local_12c) goto LAB_005a92b4;
  goto LAB_005a8e70;
}


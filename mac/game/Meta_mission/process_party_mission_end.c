// Meta_mission::process_party_mission_end(int)  macOS 0x1009b83e8

void FUN_1009b83e8(undefined4 param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  byte *pbVar6;
  
  lVar3 = FUN_100909698(DAT_1018450c0 + 0x870,param_1);
  if (0 < (long)*(int *)(lVar3 + 0x278)) {
    pbVar6 = (byte *)(*(long *)(lVar3 + 0x260) + 8);
    uVar5 = 0;
    do {
      if ((*pbVar6 & 1) != 0) break;
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 0x20;
    } while ((long)uVar5 < (long)*(int *)(lVar3 + 0x278));
    if (0 < (int)uVar5) {
      lVar2 = *(long *)(DAT_1018450c0 + 0x141a8);
      uVar5 = uVar5 & 0xffffffff;
      piVar4 = (int *)(*(long *)(lVar3 + 0x260) + 4);
      do {
        lVar3 = (long)*piVar4 * 0x1070;
        if (((*(byte *)(lVar2 + 0x268 + lVar3) & 0x10) != 0) &&
           (pfVar1 = (float *)(lVar2 + 0x2d8 + lVar3), *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
          *(undefined4 *)(lVar2 + 0x2d8 + lVar3) = 0;
        }
        piVar4 = piVar4 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return;
}


// _hkGskManifold_doesPointExistAndResort  macOS 0x1007978c0

undefined8 FUN_1007978c0(long param_1,short *param_2)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  
  bVar8 = *(byte *)(param_1 + 2);
  bVar2 = *(byte *)(param_2 + 4);
  if ((ulong)bVar8 == 0) {
    bVar8 = 0;
  }
  else {
    lVar4 = 0;
    lVar1 = param_1 + 4 + (ulong)bVar8 * 8;
    do {
      if ((((((uint)bVar2 == (uint)*(byte *)(param_1 + 4 + lVar4 * 8)) &&
            ((uint)*(byte *)((long)param_2 + 9) == (uint)*(byte *)(param_1 + 5 + lVar4 * 8))) &&
           (*param_2 == *(short *)((ulong)(*(byte *)(param_1 + 8 + lVar4 * 8) >> 3) + lVar1))) &&
          (param_2[1] == *(short *)((ulong)(*(byte *)(param_1 + 9 + lVar4 * 8) >> 3) + lVar1))) &&
         ((uVar6 = (uint)*(byte *)((long)param_2 + 9) + (uint)bVar2, uVar6 < 3 ||
          ((param_2[2] == *(short *)((ulong)(*(byte *)(param_1 + 10 + lVar4 * 8) >> 3) + lVar1) &&
           ((uVar6 < 4 ||
            (param_2[3] == *(short *)(lVar1 + (ulong)(*(byte *)(param_1 + 0xb + lVar4 * 8) >> 3)))))
           ))))) {
        if ((int)lVar4 == 0) {
          return 1;
        }
        uVar3 = *(undefined8 *)(param_1 + 4 + lVar4 * 8);
        *(undefined8 *)(param_1 + 4 + lVar4 * 8) = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_1 + 4) = uVar3;
        return 1;
      }
      lVar4 = lVar4 + 1;
    } while ((uint)lVar4 < (uint)bVar8);
  }
  if (((bVar2 == 1) || (*(char *)((long)param_2 + 9) == '\x01')) && (bVar8 != 0)) {
    pbVar7 = (byte *)(param_1 + 4);
    pbVar5 = pbVar7;
    if (bVar2 == 1) {
      uVar6 = 0;
      do {
        if ((*pbVar5 == 1) &&
           (*(short *)(pbVar7 + (ulong)(pbVar5[4] >> 3) + (ulong)bVar8 * 8) == *param_2)) {
          pbVar5[0] = 0;
          pbVar5[1] = 0;
          return 2;
        }
        if (((*(char *)((long)param_2 + 9) == '\x01') && (pbVar5[1] == 1)) &&
           (*(short *)(pbVar7 + (ulong)(pbVar5[(ulong)*pbVar5 + 4] >> 3) + (ulong)bVar8 * 8) ==
            param_2[1])) goto LAB_100797ab4;
        uVar6 = uVar6 + 1;
        pbVar5 = pbVar5 + 8;
      } while (uVar6 < bVar8);
    }
    else {
      uVar6 = 0;
      do {
        if (((*(char *)((long)param_2 + 9) == '\x01') && (pbVar5[1] == 1)) &&
           (*(short *)(pbVar7 + (ulong)(pbVar5[(ulong)*pbVar5 + 4] >> 3) + (ulong)bVar8 * 8) ==
            param_2[bVar2])) {
LAB_100797ab4:
          *pbVar5 = 0;
          pbVar5[1] = 0;
          return 2;
        }
        uVar6 = uVar6 + 1;
        pbVar5 = pbVar5 + 8;
      } while (uVar6 < bVar8);
    }
  }
  return 0;
}


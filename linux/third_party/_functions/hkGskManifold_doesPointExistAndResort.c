// _hkGskManifold_doesPointExistAndResort  Linux 0x12c53f0

ulong hkGskManifold_doesPointExistAndResort(long param_1,short *param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  
  bVar3 = *(byte *)(param_1 + 2);
  uVar6 = (uint)bVar3;
  if (bVar3 == 0) {
    bVar4 = *(byte *)(param_2 + 4);
  }
  else {
    bVar4 = *(byte *)(param_2 + 4);
    uVar8 = 0;
    lVar1 = param_1 + (ulong)bVar3 * 8;
    do {
      uVar7 = (ulong)uVar8;
      lVar2 = param_1 + uVar7 * 8;
      if ((((*(short *)(lVar2 + 4) == param_2[4]) &&
           (*param_2 == *(short *)((long)((int)(uint)*(byte *)(lVar2 + 8) >> 3) + 4 + lVar1))) &&
          (param_2[1] == *(short *)((long)((int)(uint)*(byte *)(lVar2 + 9) >> 3) + 4 + lVar1))) &&
         ((uVar10 = (uint)*(byte *)((long)param_2 + 9) + (uint)bVar4, uVar10 < 3 ||
          ((param_2[2] == *(short *)((long)((int)(uint)*(byte *)(lVar2 + 10) >> 3) + 4 + lVar1) &&
           ((uVar10 < 4 ||
            (param_2[3] == *(short *)((long)((int)(uint)*(byte *)(lVar2 + 0xb) >> 3) + 4 + lVar1))))
           ))))) {
        if (uVar8 == 0) {
          return 1;
        }
        uVar5 = *(undefined8 *)(param_1 + 4 + uVar7 * 8);
        *(undefined8 *)(param_1 + 4 + uVar7 * 8) = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_1 + 4) = uVar5;
        return 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  uVar7 = 0;
  if (bVar4 == 1) {
    if (uVar6 != 0) {
      while( true ) {
        lVar1 = param_1 + uVar7 * 8;
        puVar9 = (undefined1 *)(lVar1 + 4);
        if (((*(byte *)(lVar1 + 4) == 1) &&
            (*param_2 ==
             *(short *)(((int)(uint)*(byte *)(lVar1 + 8) >> 3) + param_1 + 4 + (ulong)bVar3 * 8)))
           || ((*(char *)((long)param_2 + 9) == '\x01' &&
               ((*(char *)(lVar1 + 5) == '\x01' &&
                (param_2[1] ==
                 *(short *)(((int)(uint)*(byte *)(lVar1 + 8 + (ulong)*(byte *)(lVar1 + 4)) >> 3) +
                            param_1 + 4 + (ulong)bVar3 * 8))))))) break;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar6;
        if (bVar3 <= uVar6) {
          return 0;
        }
      }
      goto LAB_012c5513;
    }
  }
  else if ((*(char *)((long)param_2 + 9) == '\x01') && (bVar3 != 0)) {
    while( true ) {
      lVar1 = param_1 + uVar7 * 8;
      puVar9 = (undefined1 *)(lVar1 + 4);
      if ((*(char *)(lVar1 + 5) == '\x01') &&
         (param_2[bVar4] ==
          *(short *)(((int)(uint)*(byte *)(lVar1 + 8 + (ulong)*(byte *)(lVar1 + 4)) >> 3) + param_1
                     + 4 + (ulong)bVar3 * 8))) break;
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar8;
      if (uVar6 <= uVar8) {
        return 0;
      }
    }
LAB_012c5513:
    *puVar9 = 0;
    puVar9[1] = 0;
    return 2;
  }
  return uVar7;
}


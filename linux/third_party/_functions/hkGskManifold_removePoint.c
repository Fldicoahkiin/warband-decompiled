// _hkGskManifold_removePoint  Linux 0x12c4880

void hkGskManifold_removePoint(byte *param_1,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  
  uVar8 = (ulong)param_1[2];
  uVar2 = param_1[2] - 1;
  param_1[2] = (byte)uVar2;
  pbVar7 = param_1 + uVar8 * 8 + 4;
  *(undefined8 *)(param_1 + (long)param_2 * 8 + 4) = *(undefined8 *)(param_1 + (ulong)uVar2 * 8 + 4)
  ;
  pbVar4 = param_1 + (long)(int)uVar2 * 8 + 4;
  uVar10 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
  uVar11 = (ulong)uVar10;
  if (uVar10 == 0xffffffff) {
    FUN_012c46e0();
    return;
  }
  uVar6 = uVar10 + 1;
  uVar9 = uVar6 >> 2;
  if (((param_1 + (long)(int)uVar2 * 8 + 0x14 <= param_1 + uVar8 * 8 + 4 ||
       param_1 + uVar8 * 8 + 0x14 <= pbVar4) && 0xb < uVar6) && (uVar9 != 0)) {
    lVar3 = 0;
    uVar5 = 0;
    do {
      uVar1 = *(undefined8 *)(param_1 + lVar3 + uVar8 * 8 + 4 + 8);
      uVar5 = uVar5 + 1;
      *(undefined8 *)(param_1 + lVar3 + (long)(int)uVar2 * 8 + 4) =
           *(undefined8 *)(param_1 + lVar3 + uVar8 * 8 + 4);
      *(undefined8 *)(param_1 + lVar3 + (long)(int)uVar2 * 8 + 4 + 8) = uVar1;
      lVar3 = lVar3 + 0x10;
    } while (uVar5 < uVar9);
    uVar11 = (ulong)(uVar10 + uVar9 * -4);
    lVar3 = (ulong)(uVar9 * 4) * 4;
    pbVar7 = pbVar7 + lVar3;
    pbVar4 = pbVar4 + lVar3;
    if (uVar6 == uVar9 * 4) goto LAB_012c4960;
  }
  lVar3 = 0;
  do {
    *(undefined4 *)(pbVar4 + lVar3) = *(undefined4 *)(pbVar7 + lVar3);
    lVar3 = lVar3 + 4;
  } while (lVar3 != uVar11 * 4 + 4);
LAB_012c4960:
  FUN_012c46e0();
  return;
}


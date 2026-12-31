// _hkAgentNnMachine_DestroyAgent  macOS 0x1008bc360

void FUN_1008bc360(undefined8 param_1,byte *param_2,long param_3)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  
  bVar1 = *param_2;
  if (bVar1 < 0xf) {
    if ((0x4444U >> (bVar1 & 0x1f) & 1) == 0) {
      if ((0x1010U >> (bVar1 & 0x1f) & 1) == 0) goto LAB_1008bc3ba;
      pbVar7 = param_2 + 0x40;
      bVar1 = param_2[1];
    }
    else {
      pbVar7 = param_2 + 0x30;
      bVar1 = param_2[1];
    }
    (**(code **)(param_3 + 0x1ff8 + (ulong)bVar1 * 0x60))
              (param_2,pbVar7,*(undefined8 *)(param_2 + 8));
  }
LAB_1008bc3ba:
  lVar3 = *(long *)(param_2 + 0x18);
  uVar2 = *(ushort *)(param_2 + 4);
  uVar8 = *(int *)(lVar3 + 0x78) - 1;
  *(uint *)(lVar3 + 0x78) = uVar8;
  uVar5 = (uint)uVar2;
  if (uVar8 != uVar5) {
    lVar4 = *(long *)(lVar3 + 0x70);
    lVar6 = (ulong)uVar2 * 0x10;
    *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + (long)(int)uVar8 * 0x10);
    *(undefined8 *)(lVar4 + 8 + lVar6) = *(undefined8 *)(lVar4 + 8 + (long)(int)uVar8 * 0x10);
    uVar5 = *(uint *)(lVar3 + 0x78);
  }
  if ((int)(uint)uVar2 < (int)uVar5) {
    lVar4 = *(long *)(*(long *)(lVar3 + 0x70) + (ulong)uVar2 * 0x10);
    *(ushort *)(lVar4 + 4 + (ulong)(*(long *)(lVar4 + 0x18) != lVar3) * 2) = uVar2;
    uVar5 = *(uint *)(lVar3 + 0x78);
  }
  uVar5 = uVar5 + 3 >> 0x10 | uVar5 + 3;
  uVar5 = uVar5 >> 8 | uVar5;
  uVar5 = uVar5 >> 4 | uVar5;
  uVar5 = uVar5 >> 2 | uVar5;
  if ((int)((uVar5 >> 1 | uVar5) + 1) < (int)(*(uint *)(lVar3 + 0x7c) & 0x3fffffff)) {
    FUN_1007fb390(&DAT_103b87f60,lVar3 + 0x70,0x10,0);
  }
  lVar3 = *(long *)(param_2 + 0x20);
  uVar2 = *(ushort *)(param_2 + 6);
  uVar8 = *(int *)(lVar3 + 0x78) - 1;
  *(uint *)(lVar3 + 0x78) = uVar8;
  uVar5 = (uint)uVar2;
  if (uVar8 != uVar5) {
    lVar4 = *(long *)(lVar3 + 0x70);
    lVar6 = (ulong)uVar2 * 0x10;
    *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + (long)(int)uVar8 * 0x10);
    *(undefined8 *)(lVar4 + 8 + lVar6) = *(undefined8 *)(lVar4 + 8 + (long)(int)uVar8 * 0x10);
    uVar5 = *(uint *)(lVar3 + 0x78);
  }
  if ((int)(uint)uVar2 < (int)uVar5) {
    lVar4 = *(long *)(*(long *)(lVar3 + 0x70) + (ulong)uVar2 * 0x10);
    *(ushort *)(lVar4 + 4 + (ulong)(*(long *)(lVar4 + 0x18) != lVar3) * 2) = uVar2;
    uVar5 = *(uint *)(lVar3 + 0x78);
  }
  uVar5 = uVar5 + 3 >> 0x10 | uVar5 + 3;
  uVar5 = uVar5 >> 8 | uVar5;
  uVar5 = uVar5 >> 4 | uVar5;
  uVar5 = uVar5 >> 2 | uVar5;
  if ((int)((uVar5 >> 1 | uVar5) + 1) < (int)(*(uint *)(lVar3 + 0x7c) & 0x3fffffff)) {
    FUN_1007fb390(&DAT_103b87f60,lVar3 + 0x70,0x10,0);
  }
  FUN_1008bc530(param_1,param_2);
  return;
}


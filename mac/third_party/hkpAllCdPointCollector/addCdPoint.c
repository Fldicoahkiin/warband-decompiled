// hkpAllCdPointCollector::addCdPoint(hkpCdPoint const&)  macOS 0x100880f60

void FUN_100880f60(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  if (uVar5 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x10,0x40);
    uVar5 = *(uint *)(param_1 + 0x18);
  }
  *(uint *)(param_1 + 0x18) = uVar5 + 1;
  lVar2 = *(long *)(param_1 + 0x10);
  lVar6 = (long)(int)uVar5 * 0x40;
  uVar4 = param_2[1];
  *(undefined8 *)(lVar2 + lVar6) = *param_2;
  ((undefined8 *)(lVar2 + lVar6))[1] = uVar4;
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar6);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  lVar3 = param_2[6];
  do {
    lVar7 = lVar3;
    lVar3 = *(long *)(lVar7 + 0x18);
  } while (lVar3 != 0);
  *(long *)(lVar2 + 0x20 + lVar6) = lVar7;
  *(undefined4 *)(lVar2 + 0x28 + lVar6) = *(undefined4 *)(param_2[6] + 8);
  lVar3 = param_2[7];
  do {
    lVar7 = lVar3;
    lVar3 = *(long *)(lVar7 + 0x18);
  } while (lVar3 != 0);
  *(long *)(lVar2 + 0x30 + lVar6) = lVar7;
  *(undefined4 *)(lVar2 + 0x38 + lVar6) = *(undefined4 *)(param_2[7] + 8);
  return;
}


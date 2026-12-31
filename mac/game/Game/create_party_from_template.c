// Game::create_party_from_template(rglVec2, int)  macOS 0x1009c6536

undefined4 FUN_1009c6536(undefined8 param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar10;
  
  lVar7 = DAT_103839470;
  uVar11 = (undefined4)((ulong)param_1 >> 0x20);
  uVar2 = FUN_1009c6784();
  lVar8 = param_2 + 0x870;
  lVar3 = FUN_100909698(lVar8,uVar2);
  *(int *)(lVar3 + 0x234) = param_3;
  lVar3 = FUN_100909698(lVar8,uVar2);
  *(int *)(lVar3 + 0x148) = (int)param_1;
  *(undefined4 *)(lVar3 + 0x14c) = uVar11;
  lVar3 = FUN_100909698(lVar8,uVar2);
  *(undefined8 *)(lVar3 + 0x158) = 0x3f800000;
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  fVar9 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  lVar3 = FUN_100909698(lVar8,uVar2);
  uVar10 = ___sincosf_stret((fVar9 + fVar9) * 3.1415927);
  fVar12 = (float)((ulong)uVar10 >> 0x20);
  fVar9 = *(float *)(lVar3 + 0x15c);
  *(float *)(lVar3 + 0x15c) = (float)uVar10 * *(float *)(lVar3 + 0x158) + fVar12 * fVar9;
  *(float *)(lVar3 + 0x158) = fVar12 * *(float *)(lVar3 + 0x158) - (float)uVar10 * fVar9;
  lVar4 = FUN_100909698(lVar8,uVar2);
  lVar5 = (long)param_3 * 0x1c8;
  lVar3 = lVar7 + 0x98 + lVar5;
  lVar6 = FUN_1009094bc(&DAT_1014652a0,lVar3);
  lVar7 = lVar7 + lVar5;
  if (lVar6 != 0) {
    lVar7 = lVar6;
  }
  FUN_100ab1816(lVar4 + 0x10,lVar7);
  *(undefined1 *)(lVar4 + 0xa8) = 1;
  lVar7 = FUN_100909698(lVar8,uVar2);
  FUN_100ab1816(lVar7 + 0xb0,lVar3);
  uVar10 = *(undefined8 *)(lVar3 + 0x98);
  lVar7 = FUN_100909698(lVar8,uVar2);
  *(undefined8 *)(lVar7 + 600) = uVar10;
  uVar1 = *(undefined4 *)(lVar3 + 0xa0);
  lVar7 = FUN_100909698(lVar8,uVar2);
  *(undefined4 *)(lVar7 + 0x238) = uVar1;
  uVar1 = *(undefined4 *)(lVar3 + 0xa4);
  lVar7 = FUN_100909698(lVar8,uVar2);
  *(undefined4 *)(lVar7 + 0x214) = uVar1;
  uVar1 = *(undefined4 *)(lVar3 + 0xa8);
  lVar7 = FUN_100909698(lVar8,uVar2);
  *(undefined4 *)(lVar7 + 0x218) = uVar1;
  lVar7 = FUN_100909698(lVar8,uVar2);
  *(undefined4 *)(lVar7 + 0x2c4) = 2;
  lVar8 = FUN_100909698(lVar8,uVar2);
  *(int *)(lVar8 + 0x2cc) = (int)param_1;
  *(undefined4 *)(lVar8 + 0x2d0) = uVar11;
  FUN_1009c67bc(param_2,uVar2,(long)param_3,0);
  FUN_1009c68c0(param_2,uVar2);
  *(int *)(lVar3 + 0xac) = *(int *)(lVar3 + 0xac) + 1;
  return uVar2;
}


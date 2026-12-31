// hkFourTransposedPointsf::getOriginalVertices(hkFourTransposedPointsf const*, int, hkcdVertex*)  macOS 0x100816450

void FUN_100816450(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar5 = param_2 + 3U >> 2;
  if (uVar5 != 0) {
    iVar6 = 0;
    iVar7 = 1;
    iVar8 = 2;
    iVar9 = 3;
    iVar4 = 0;
    puVar3 = param_3;
    do {
      uVar2 = param_1[1];
      *puVar3 = *param_1;
      puVar3[1] = uVar2;
      uVar2 = param_1[3];
      puVar3[2] = param_1[2];
      puVar3[3] = uVar2;
      uVar2 = param_1[5];
      puVar3[4] = param_1[4];
      puVar3[5] = uVar2;
      *(int *)((long)puVar3 + 0x3c) = iVar9;
      uVar1 = *(undefined4 *)((long)puVar3 + 4);
      *(undefined4 *)((long)puVar3 + 4) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 2) = uVar1;
      uVar1 = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)(puVar3 + 4) = uVar1;
      uVar1 = *(undefined4 *)((long)puVar3 + 0xc);
      *(int *)((long)puVar3 + 0xc) = iVar6;
      *(undefined4 *)(puVar3 + 6) = uVar1;
      uVar1 = *(undefined4 *)(puVar3 + 3);
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)((long)puVar3 + 0x24);
      *(undefined4 *)((long)puVar3 + 0x24) = uVar1;
      uVar1 = *(undefined4 *)((long)puVar3 + 0x1c);
      *(int *)((long)puVar3 + 0x1c) = iVar7;
      *(undefined4 *)((long)puVar3 + 0x34) = uVar1;
      uVar1 = *(undefined4 *)((long)puVar3 + 0x2c);
      *(int *)((long)puVar3 + 0x2c) = iVar8;
      *(undefined4 *)(puVar3 + 7) = uVar1;
      iVar6 = iVar6 + 4;
      iVar7 = iVar7 + 4;
      iVar8 = iVar8 + 4;
      iVar9 = iVar9 + 4;
      param_1 = param_1 + 6;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 8;
    } while (iVar4 < (int)uVar5);
  }
  if (param_2 < (int)(uVar5 * 4)) {
    iVar6 = param_2 + -1;
    puVar3 = param_3 + (long)param_2 * 2;
    do {
      uVar2 = (param_3 + (long)iVar6 * 2)[1];
      *puVar3 = param_3[(long)iVar6 * 2];
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uVar5 * 4));
  }
  return;
}


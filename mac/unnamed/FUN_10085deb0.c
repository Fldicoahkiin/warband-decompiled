// FUN_10085deb0  macOS 0x10085deb0

undefined8 * FUN_10085deb0(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_2 + 1);
  uVar2 = *(uint *)(param_1 + 0x90);
  uVar8 = uVar2;
  if ((int)uVar1 <= (int)uVar2) {
    uVar8 = uVar1;
  }
  uVar6 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar6 < (int)uVar2) {
    uVar6 = uVar6 * 2;
    if ((int)uVar6 < (int)uVar2) {
      uVar6 = uVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2,uVar6,0x10);
  }
  puVar4 = (undefined8 *)*param_2;
  puVar5 = *(undefined8 **)(param_1 + 0x88);
  if (0 < (int)uVar8) {
    uVar6 = ~uVar1;
    if ((int)~uVar1 <= (int)~uVar2) {
      uVar6 = ~uVar2;
    }
    uVar6 = ~uVar6;
    do {
      uVar3 = *puVar5;
      puVar4[1] = puVar5[1];
      *puVar4 = uVar3;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar4 = (undefined8 *)*param_2;
    puVar5 = *(undefined8 **)(param_1 + 0x88);
  }
  if (0 < (int)(uVar2 - uVar8)) {
    uVar8 = ~uVar2;
    if ((int)~uVar2 <= (int)~uVar1) {
      uVar8 = ~uVar1;
    }
    iVar7 = uVar2 + 1 + uVar8;
    puVar5 = puVar5 + (long)(int)~uVar8 * 2;
    puVar4 = puVar4 + (long)(int)~uVar8 * 2;
    do {
      uVar3 = *puVar5;
      puVar4[1] = puVar5[1];
      *puVar4 = uVar3;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(uint *)(param_2 + 1) = uVar2;
  uVar1 = *(uint *)(param_3 + 1);
  uVar2 = *(uint *)(param_1 + 0x80);
  uVar8 = uVar2;
  if ((int)uVar1 <= (int)uVar2) {
    uVar8 = uVar1;
  }
  uVar6 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
  if ((int)uVar6 < (int)uVar2) {
    uVar6 = uVar6 * 2;
    if ((int)uVar6 < (int)uVar2) {
      uVar6 = uVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,param_3,uVar6,0x10);
  }
  puVar4 = (undefined8 *)*param_3;
  puVar5 = *(undefined8 **)(param_1 + 0x78);
  if (0 < (int)uVar8) {
    uVar6 = ~uVar1;
    if ((int)~uVar1 <= (int)~uVar2) {
      uVar6 = ~uVar2;
    }
    uVar6 = ~uVar6;
    do {
      uVar3 = *puVar5;
      puVar4[1] = puVar5[1];
      *puVar4 = uVar3;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar4 = (undefined8 *)*param_3;
    puVar5 = *(undefined8 **)(param_1 + 0x78);
  }
  if (0 < (int)(uVar2 - uVar8)) {
    uVar8 = ~uVar2;
    if ((int)~uVar2 <= (int)~uVar1) {
      uVar8 = ~uVar1;
    }
    iVar7 = uVar2 + 1 + uVar8;
    puVar5 = puVar5 + (long)(int)~uVar8 * 2;
    puVar4 = puVar4 + (long)(int)~uVar8 * 2;
    do {
      uVar3 = *puVar5;
      puVar4[1] = puVar5[1];
      *puVar4 = uVar3;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(uint *)(param_3 + 1) = uVar2;
  return puVar4;
}


// FUN_10072e420  macOS 0x10072e420

undefined8 * FUN_10072e420(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  puVar1 = param_2 + 1;
  uVar2 = *(uint *)(param_2 + 2);
  uVar3 = *(uint *)(param_1 + 0x30);
  uVar8 = uVar3;
  if ((int)uVar2 <= (int)uVar3) {
    uVar8 = uVar2;
  }
  uVar6 = *(uint *)((long)param_2 + 0x14) & 0x3fffffff;
  if ((int)uVar6 < (int)uVar3) {
    uVar6 = uVar6 * 2;
    if ((int)uVar6 < (int)uVar3) {
      uVar6 = uVar3;
    }
    FUN_1007fb270(&DAT_103b87f60,puVar1,uVar6,0xc);
  }
  puVar4 = (undefined8 *)*puVar1;
  puVar5 = *(undefined8 **)(param_1 + 0x28);
  if (0 < (int)uVar8) {
    uVar6 = ~uVar3;
    if ((int)~uVar3 <= (int)~uVar2) {
      uVar6 = ~uVar2;
    }
    uVar6 = ~uVar6;
    do {
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
      *puVar4 = *puVar5;
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    puVar4 = (undefined8 *)*puVar1;
    puVar5 = *(undefined8 **)(param_1 + 0x28);
  }
  if (0 < (int)(uVar3 - uVar8)) {
    uVar8 = ~uVar3;
    if ((int)~uVar3 <= (int)~uVar2) {
      uVar8 = ~uVar2;
    }
    iVar7 = uVar3 + 1 + uVar8;
    puVar5 = (undefined8 *)((long)puVar5 + (long)(int)~uVar8 * 0xc);
    puVar4 = (undefined8 *)((long)puVar4 + (long)(int)~uVar8 * 0xc);
    do {
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar5 + 1);
      *puVar4 = *puVar5;
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(uint *)(param_2 + 2) = uVar3;
  return puVar4;
}


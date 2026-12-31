// FUN_100733c80  macOS 0x100733c80

void FUN_100733c80(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  
  uVar8 = *(uint *)(param_1 + 0x48);
  if (uVar8 == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x40,0x30);
    uVar8 = *(uint *)(param_1 + 0x48);
  }
  lVar2 = *(long *)(param_1 + 0x40);
  lVar9 = (long)(int)uVar8 * 0x30;
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[5];
  puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar9);
  *puVar1 = param_2[4];
  puVar1[1] = uVar7;
  puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar9);
  *puVar1 = uVar5;
  puVar1[1] = uVar6;
  *(undefined8 *)(lVar2 + lVar9) = uVar3;
  ((undefined8 *)(lVar2 + lVar9))[1] = uVar4;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return;
}


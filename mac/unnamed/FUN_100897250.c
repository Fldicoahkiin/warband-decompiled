// FUN_100897250  macOS 0x100897250

void FUN_100897250(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  byte bVar8;
  
  bVar8 = 0;
  uVar3 = *(uint *)(param_1 + 0x50);
  if (uVar3 == (*(uint *)(param_1 + 0x54) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x48,0x50);
    uVar3 = *(uint *)(param_1 + 0x50);
  }
  lVar2 = *(long *)(param_1 + 0x48);
  lVar4 = (long)(int)uVar3 * 0x50;
  *(undefined1 *)(lVar2 + 0x19 + lVar4) = 1;
  *(undefined4 *)(lVar2 + 0x30 + lVar4) = 0;
  *(undefined4 *)(lVar2 + 0x40 + lVar4) = 0;
  *(undefined4 *)(lVar2 + 0x44 + lVar4) = 1;
  *(undefined8 *)(lVar2 + 0x38 + lVar4) = 0;
  *(undefined8 *)(lVar2 + 0x28 + lVar4) = 0;
  *(undefined4 *)(lVar2 + 0x48 + lVar4) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x20 + lVar4) = 0;
  iVar1 = *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x50) = iVar1 + 1;
  lVar2 = *(long *)(param_1 + 0x48);
  lVar5 = (long)iVar1 * 0x50;
  puVar6 = param_2;
  puVar7 = (undefined8 *)(lVar2 + lVar5);
  for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + (ulong)bVar8 * -2 + 1;
    puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
  }
  *(undefined4 *)(lVar2 + 0x48 + lVar5) = *(undefined4 *)(param_2 + 9);
  if (*(long *)(lVar2 + 0x28 + lVar5) == 0) {
    *(undefined4 *)(lVar2 + 0x44 + lVar5) = 1;
    *(undefined4 **)(lVar2 + 0x38 + lVar5) = &DAT_100b47010;
    *(undefined4 **)(lVar2 + 0x28 + lVar5) = &DAT_100b47010;
  }
  return;
}


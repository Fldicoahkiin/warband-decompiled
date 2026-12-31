// hkpMoppDefaultAssembler::recalcRescale(hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  macOS 0x100783e60

void FUN_100783e60(int *param_1,int *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  piVar8 = param_2;
  piVar9 = param_1;
  for (lVar5 = 0x12; lVar5 != 0; lVar5 = lVar5 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  param_1[0xe] = *(int *)(param_3 + 0x2c) - *(int *)(param_3 + 0x28);
  param_1[0xf] = *(int *)(param_3 + 0x30);
  if (0 < *(int *)(param_3 + 0x30)) {
    lVar5 = 0;
    do {
      param_1[lVar5 + 0x10] = *(int *)(param_3 + 0x34 + lVar5 * 4);
      param_1[lVar5 + 0x11] =
           *(int *)(param_3 + 0x38 + lVar5 * 4) - *(int *)(param_3 + 0x34 + lVar5 * 4);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_3 + 0x30));
  }
  FUN_100783c10(param_1,param_3,param_4);
  *param_1 = *param_2 + 1;
  *(undefined1 *)(param_1 + 1) = 0;
  uVar1 = param_1[6] - param_1[5];
  if (param_1[6] - param_1[5] <= param_1[4] - param_1[3]) {
    uVar1 = param_1[4] - param_1[3];
  }
  uVar6 = param_1[8] - param_1[7];
  if (param_1[8] - param_1[7] <= (int)uVar1) {
    uVar6 = uVar1;
  }
  bVar3 = 0xfc;
  if (uVar6 != 0) {
    uVar1 = uVar6;
    bVar3 = 0xfc;
    do {
      uVar1 = uVar1 >> 1;
      bVar3 = bVar3 + 1;
    } while (uVar1 != 0);
  }
  iVar2 = 0;
  uVar6 = (1 << (bVar3 & 0x1f)) + uVar6;
  if (uVar6 != 0) {
    uVar1 = uVar6;
    do {
      uVar1 = uVar1 >> 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    iVar4 = 0;
    uVar1 = uVar6;
    do {
      uVar1 = uVar1 >> 1;
      iVar4 = iVar4 + 1;
    } while (uVar1 != 0);
    iVar7 = 0;
    do {
      uVar6 = uVar6 >> 1;
      iVar7 = iVar7 + 1;
    } while (uVar6 != 0);
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 <= iVar7) {
      iVar2 = iVar7;
    }
  }
  iVar4 = 0x18;
  if (iVar2 < 0x19) {
    iVar4 = iVar2;
  }
  param_1[2] = iVar4;
  return;
}


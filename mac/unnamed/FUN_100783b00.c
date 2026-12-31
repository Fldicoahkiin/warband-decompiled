// FUN_100783b00  macOS 0x100783b00

void FUN_100783b00(undefined4 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  FUN_100783c10();
  param_1[9] = 0x10;
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xe] = *(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28);
  param_1[0xf] = *(undefined4 *)(param_2 + 0x30);
  if (0 < *(int *)(param_2 + 0x30)) {
    lVar3 = 0;
    do {
      param_1[lVar3 + 0x10] = *(undefined4 *)(param_2 + 0x34 + lVar3 * 4);
      param_1[lVar3 + 0x11] =
           *(int *)(param_2 + 0x38 + lVar3 * 4) - *(int *)(param_2 + 0x34 + lVar3 * 4);
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_2 + 0x30));
  }
  uVar1 = param_1[6] - param_1[5];
  if ((int)(param_1[6] - param_1[5]) <= (int)(param_1[4] - param_1[3])) {
    uVar1 = param_1[4] - param_1[3];
  }
  uVar6 = param_1[8] - param_1[7];
  if ((int)(param_1[8] - param_1[7]) <= (int)uVar1) {
    uVar6 = uVar1;
  }
  bVar4 = 0xfc;
  if (uVar6 != 0) {
    uVar1 = uVar6;
    bVar4 = 0xfc;
    do {
      uVar1 = uVar1 >> 1;
      bVar4 = bVar4 + 1;
    } while (uVar1 != 0);
  }
  iVar2 = 0;
  uVar6 = (1 << (bVar4 & 0x1f)) + uVar6;
  if (uVar6 != 0) {
    uVar1 = uVar6;
    do {
      uVar1 = uVar1 >> 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    iVar5 = 0;
    uVar1 = uVar6;
    do {
      uVar1 = uVar1 >> 1;
      iVar5 = iVar5 + 1;
    } while (uVar1 != 0);
    iVar7 = 0;
    do {
      uVar6 = uVar6 >> 1;
      iVar7 = iVar7 + 1;
    } while (uVar6 != 0);
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 <= iVar7) {
      iVar2 = iVar7;
    }
  }
  iVar5 = 0x18;
  if (iVar2 < 0x19) {
    iVar5 = iVar2;
  }
  param_1[2] = iVar5;
  return;
}


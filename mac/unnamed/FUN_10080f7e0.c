// FUN_10080f7e0  macOS 0x10080f7e0

void FUN_10080f7e0(ulong *param_1,uint param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  
  iVar6 = (int)param_1[1];
  uVar5 = iVar6 - 1U;
  if ((int)param_2 < (int)(iVar6 - 1U)) {
    uVar5 = param_2;
  }
  if ((0 < (int)uVar5) && (*(uint *)(param_1 + 1) = iVar6 - uVar5, 0 < (int)(iVar6 - uVar5))) {
    uVar2 = *param_1;
    uVar10 = -iVar6;
    param_2 = ~param_2;
    uVar5 = param_2;
    if ((int)param_2 <= (int)uVar10) {
      uVar5 = uVar10;
    }
    uVar7 = (ulong)(iVar6 + uVar5);
    uVar9 = uVar7 + 1 & 0x1fffffff0;
    uVar8 = 0;
    if (uVar9 != 0) {
      if (((long)(int)~uVar5 + uVar7 + uVar2 < uVar2) ||
         (uVar8 = 0, uVar7 + uVar2 < (long)(int)~uVar5 + uVar2)) {
        uVar5 = param_2;
        if ((int)param_2 <= (int)uVar10) {
          uVar5 = uVar10;
        }
        uVar8 = 0;
        do {
          puVar1 = (undefined8 *)((long)(int)~uVar5 + uVar2 + uVar8);
          uVar3 = puVar1[1];
          *(undefined8 *)(uVar2 + uVar8) = *puVar1;
          ((undefined8 *)(uVar2 + uVar8))[1] = uVar3;
          uVar8 = uVar8 + 0x10;
        } while (uVar9 != uVar8);
        uVar8 = uVar9;
      }
    }
    if (uVar7 + 1 != uVar8) {
      puVar4 = (undefined1 *)(uVar2 + uVar8);
      if ((int)param_2 <= (int)uVar10) {
        param_2 = uVar10;
      }
      iVar6 = (iVar6 + 1 + param_2) - (int)uVar8;
      do {
        *puVar4 = puVar4[(int)~param_2];
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}


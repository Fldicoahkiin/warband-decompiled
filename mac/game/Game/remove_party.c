// Game::remove_party(int)  macOS 0x10090ed70

void FUN_10090ed70(long param_1,int param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint *puVar10;
  uint local_38;
  uint local_34;
  
  lVar1 = param_1 + 0x870;
  iVar3 = FUN_10090e124(lVar1);
  if (iVar3 != 0) {
    lVar4 = FUN_100909698(lVar1,param_2);
    if (-1 < *(int *)(lVar4 + 0x2a8)) {
      iVar3 = FUN_10090e124(lVar1);
      if (iVar3 != 0) {
        FUN_10090ec14(param_1);
      }
      *(undefined4 *)(lVar4 + 0x2a8) = 0xffffffff;
    }
    if (*(long *)(lVar4 + 0x298) != *(long *)(lVar4 + 0x290)) {
      uVar7 = 0;
      do {
        iVar3 = FUN_10090e124(lVar1);
        if (iVar3 != 0) {
          lVar5 = FUN_100909698(lVar1,*(undefined4 *)(*(long *)(lVar4 + 0x290) + uVar7 * 4));
          *(undefined4 *)(lVar5 + 0x2a8) = 0xffffffff;
          lVar5 = FUN_100909698(lVar1,*(undefined4 *)(*(long *)(lVar4 + 0x290) + uVar7 * 4));
          *(undefined1 *)(lVar5 + 0x2ac) = 0;
          lVar5 = FUN_100909698(lVar1);
          *(undefined1 *)(lVar5 + 0x288) = 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(lVar4 + 0x298) - *(long *)(lVar4 + 0x290) >> 2));
      *(long *)(lVar4 + 0x298) = *(long *)(lVar4 + 0x290);
    }
    iVar3 = *(int *)(lVar4 + 0x234);
    if (-1 < (long)iVar3) {
      piVar2 = (int *)(DAT_103839470 + 0x148 + (long)iVar3 * 0x1c8);
      *piVar2 = *piVar2 + 1;
    }
    if (0 < *(int *)(param_1 + 0x1412c)) {
      uVar9 = 0;
      do {
        lVar5 = *(long *)(*(long *)(param_1 + 0x14148) + (ulong)(uVar9 >> 4) * 8);
        lVar8 = (ulong)(uVar9 & 0xf) * 0x5e10;
        if (*(int *)(lVar5 + 8 + lVar8) == 1) {
          puVar6 = (uint *)(lVar5 + 0xc + lVar8);
          goto LAB_10090eeee;
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < *(int *)(param_1 + 0x1412c));
    }
    puVar6 = (uint *)(param_1 + 0x14160);
LAB_10090eeee:
    puVar10 = (uint *)(param_1 + 0x14160);
    local_38 = *puVar6;
    if (local_38 < *puVar10) {
      do {
        lVar5 = FUN_100909698(lVar1);
        if (*(int *)(lVar5 + 0x2a8) == param_2) {
          *(undefined4 *)(lVar5 + 0x2a8) = 0xffffffff;
        }
        FUN_1009095c4(lVar1,&local_38);
      } while (local_38 < *puVar10);
      iVar3 = *(int *)(lVar4 + 0x234);
    }
    if ((0 < iVar3) || ((*(byte *)(lVar4 + 0x259) & 4) == 0)) {
      if (*(long *)(lVar4 + 0x53b8) != 0) {
        FUN_100a479f6(DAT_101464b60,*(undefined4 *)(*(long *)(lVar4 + 0x53b8) + 0x10));
        *(undefined8 *)(lVar4 + 0x53b8) = 0;
      }
      *(byte *)(lVar4 + 0x259) = *(byte *)(lVar4 + 0x259) | 1;
    }
    FUN_10090f026(lVar1,param_2);
    puVar6 = puVar10;
    if (0 < *(int *)(param_1 + 0x1412c)) {
      uVar7 = 0;
      do {
        lVar4 = *(long *)(*(long *)(param_1 + 0x14148) + (uVar7 >> 4) * 8);
        lVar5 = (ulong)((uint)uVar7 & 0xf) * 0x5e10;
        if (*(int *)(lVar4 + 8 + lVar5) == 1) {
          puVar6 = (uint *)(lVar4 + 0xc + lVar5);
          break;
        }
        uVar9 = (uint)uVar7 + 1;
        uVar7 = (ulong)uVar9;
      } while ((int)uVar9 < *(int *)(param_1 + 0x1412c));
    }
    local_34 = *puVar6;
    if (local_34 < *puVar10) {
      do {
        lVar4 = FUN_100909698(lVar1);
        if (*(int *)(lVar4 + 0x304) == param_2) {
          *(undefined8 *)(lVar4 + 0x300) = 0xffffffff00000000;
        }
        if (*(int *)(lVar4 + 0x2c8) == param_2) {
          *(undefined8 *)(lVar4 + 0x2c4) = 0xffffffff00000000;
        }
        FUN_1009095c4(lVar1,&local_34);
      } while (local_34 < *puVar10);
    }
  }
  return;
}


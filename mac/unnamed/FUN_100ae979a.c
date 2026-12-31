// FUN_100ae979a  macOS 0x100ae979a

void FUN_100ae979a(long param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  iVar8 = 0x60;
  if (0 < param_2) {
    iVar8 = param_2;
  }
  if (iVar8 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (*(int *)(param_1 + uVar5 * 8) == -1) break;
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)iVar8);
  }
  uVar4 = (uint)uVar5;
  uVar9 = (ulong)(uVar4 + 1);
  if ((int)(uVar4 + 1) < iVar8) {
    do {
      if ((int)uVar9 < iVar8) {
        uVar9 = (ulong)(int)uVar9;
        do {
          if (*(int *)(param_1 + uVar9 * 8) != -1) {
            *(undefined8 *)(param_1 + (long)(int)uVar5 * 8) = *(undefined8 *)(param_1 + uVar9 * 8);
            *(undefined4 *)(param_1 + uVar9 * 8) = 0xffffffff;
            uVar5 = (ulong)((int)uVar5 + 1);
            uVar9 = (ulong)((int)uVar9 + 1);
            break;
          }
          uVar9 = uVar9 + 1;
        } while ((long)uVar9 < (long)iVar8);
      }
      uVar4 = (uint)uVar5;
    } while ((int)uVar9 < iVar8);
  }
  if (1 < (int)uVar4) {
    uVar9 = 1;
    uVar5 = 0;
    do {
      uVar1 = uVar5 + 1;
      uVar10 = uVar5 & 0xffffffff;
      iVar8 = (int)uVar5;
      uVar11 = uVar9;
      if ((long)uVar1 < (long)(int)uVar4) {
        do {
          iVar8 = *(int *)(param_1 + uVar11 * 8);
          iVar2 = *(int *)(param_1 + (long)(int)uVar10 * 8);
          if (iVar2 < iVar8) {
LAB_100ae984a:
            uVar10 = uVar11 & 0xffffffff;
          }
          else if (iVar2 <= iVar8) {
            uVar6 = (ulong)*(byte *)(param_1 + 7 + uVar11 * 8);
            if (iVar8 < 0) {
              uVar6 = 0;
            }
            uVar7 = (ulong)*(byte *)(param_1 + 7 + (long)(int)uVar10 * 8);
            if (iVar2 < 0) {
              uVar7 = 0;
            }
            if ((float)(&DAT_102822eb0)[uVar7 * 0x4e] <= (float)(&DAT_102822eb0)[uVar6 * 0x4e] &&
                (float)(&DAT_102822eb0)[uVar6 * 0x4e] != (float)(&DAT_102822eb0)[uVar7 * 0x4e])
            goto LAB_100ae984a;
          }
          iVar8 = (int)uVar10;
          uVar11 = uVar11 + 1;
        } while (uVar4 != uVar11);
      }
      uVar3 = *(undefined8 *)(param_1 + uVar5 * 8);
      *(undefined8 *)(param_1 + uVar5 * 8) = *(undefined8 *)(param_1 + (long)iVar8 * 8);
      *(undefined8 *)(param_1 + (long)iVar8 * 8) = uVar3;
      uVar9 = uVar9 + 1;
      uVar5 = uVar1;
    } while (uVar1 != uVar4 - 1);
  }
  return;
}


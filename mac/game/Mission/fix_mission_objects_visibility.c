// Mission::fix_mission_objects_visibility()  macOS 0x100942a38

void FUN_100942a38(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined1 uVar9;
  bool bVar10;
  
  if (DAT_101465204 != 0) {
    if (*(long *)(param_1 + 0xdad8) != 0) {
      if (*(int *)(DAT_1018450c0 + 0x197f0) == 0) {
        bVar10 = *(int *)(DAT_1018450c0 + 0x19634) != 0;
      }
      else {
        bVar10 = false;
      }
      *(bool *)(*(long *)(param_1 + 0xdad8) + 0x170) = bVar10;
    }
    lVar6 = DAT_1028261f8;
    lVar5 = DAT_1018450c0;
    iVar1 = *(int *)(param_1 + 0xd990);
    if (iVar1 < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      do {
        if (*(int *)(*(long *)(*(long *)(param_1 + 0xd9b0) + (ulong)(uVar7 >> 4) * 8) + 8 +
                    (ulong)(uVar7 & 0xf) * 0x2b8) != 0) break;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar1);
    }
    if ((int)uVar7 < iVar1) {
      lVar3 = *(long *)(param_1 + 0xd9b0);
      do {
        lVar4 = *(long *)(lVar3 + (ulong)(uVar7 >> 4) * 8);
        lVar8 = (ulong)(uVar7 & 0xf) * 0x2b8;
        iVar2 = *(int *)(lVar4 + 0x1b4 + lVar8);
        if (iVar2 < 5) {
          if (iVar2 == 0) {
LAB_100942b06:
            if ((*(byte *)(lVar6 + 0x99 + (long)*(int *)(lVar4 + 0x1b8 + lVar8) * 0x118) & 0x40) !=
                0) {
              if ((*(int *)(lVar5 + 0x19634) == 0) || (*(int *)(lVar5 + 0x197f0) != 0)) {
                uVar9 = 0;
              }
              else {
                uVar9 = 1;
              }
              *(undefined1 *)(*(long *)(lVar4 + 0x268 + lVar8) + 0x170) = uVar9;
            }
          }
          else if (iVar2 == 1) goto LAB_100942b38;
        }
        else {
          if (iVar2 != 5) {
            if (iVar2 != 10) goto LAB_100942b77;
            goto LAB_100942b06;
          }
LAB_100942b38:
          if ((*(int *)(lVar5 + 0x19634) == 0) || (*(int *)(lVar5 + 0x197f0) != 0)) {
            uVar9 = 0;
          }
          else {
            uVar9 = 1;
          }
          *(undefined1 *)(*(long *)(lVar4 + 0x268 + lVar8) + 0x170) = uVar9;
        }
LAB_100942b77:
        do {
          uVar7 = uVar7 + 1;
          if (iVar1 <= (int)uVar7) break;
        } while (*(int *)(*(long *)(lVar3 + (ulong)(uVar7 >> 4) * 8) + 8 +
                         (ulong)(uVar7 & 0xf) * 0x2b8) == 0);
      } while ((int)uVar7 < iVar1);
    }
  }
  return;
}


// FUN_100737820  macOS 0x100737820

void FUN_100737820(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  
  bVar1 = *(byte *)((long)param_1 + 0xd);
  if (((bVar1 == *(byte *)((long)param_2 + 0xd)) &&
      ((byte)(*(char *)((long)param_1 + 0xc) - 7U) < 2)) &&
     (*(char *)((long)param_2 + 0xc) == '\x02')) {
    puVar3 = (undefined1 *)*param_2;
    puVar4 = (undefined4 *)*param_1;
    if (bVar1 - 1 < 4) {
      lVar10 = (long)*(int *)(param_1 + 1);
      iVar9 = *(int *)(param_2 + 1);
      switch((uint)bVar1) {
      case 1:
        if (0 < param_3) {
          do {
            *puVar3 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((long)puVar4 + lVar10);
            puVar3 = puVar3 + iVar9;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        break;
      case 2:
        if (0 < param_3) {
          puVar3 = puVar3 + 1;
          do {
            uVar2 = *puVar4;
            puVar3[-1] = (char)uVar2;
            *puVar3 = (char)((uint)uVar2 >> 8);
            puVar4 = (undefined4 *)((long)puVar4 + lVar10);
            puVar3 = puVar3 + iVar9;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        break;
      case 3:
        if (0 < param_3) {
          puVar3 = puVar3 + 2;
          do {
            uVar2 = *puVar4;
            puVar3[-2] = (char)uVar2;
            puVar3[-1] = (char)((uint)uVar2 >> 8);
            *puVar3 = (char)((uint)uVar2 >> 0x10);
            puVar4 = (undefined4 *)((long)puVar4 + lVar10);
            puVar3 = puVar3 + iVar9;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        break;
      case 4:
        if (0 < param_3) {
          puVar3 = puVar3 + 3;
          do {
            uVar2 = *puVar4;
            puVar3[-3] = (char)uVar2;
            puVar3[-2] = (char)((uint)uVar2 >> 8);
            puVar3[-1] = (char)((uint)uVar2 >> 0x10);
            *puVar3 = (char)((uint)uVar2 >> 0x18);
            puVar4 = (undefined4 *)((long)puVar4 + lVar10);
            puVar3 = puVar3 + iVar9;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
      }
    }
    else if (0 < param_3) {
      bVar5 = bVar1 >> 2;
      bVar11 = bVar1 & 3;
      lVar10 = 4;
      if (7 < bVar1) {
        lVar10 = (ulong)(bVar5 - 1) * 4 + 4;
      }
      iVar9 = 0;
      do {
        lVar8 = 0;
        puVar6 = puVar3;
        puVar7 = puVar4;
        if (bVar5 != 0) {
          do {
            uVar2 = puVar4[lVar8];
            puVar3[lVar8 * 4] = (char)uVar2;
            puVar3[lVar8 * 4 + 1] = (char)((uint)uVar2 >> 8);
            puVar3[lVar8 * 4 + 2] = (char)((uint)uVar2 >> 0x10);
            puVar3[lVar8 * 4 + 3] = (char)((uint)uVar2 >> 0x18);
            lVar8 = lVar8 + 1;
          } while ((int)lVar8 < (int)(uint)bVar5);
          puVar6 = puVar3 + lVar10;
          puVar7 = (undefined4 *)(lVar10 + (long)puVar4);
        }
        if (bVar11 == 1) {
          *puVar6 = *(undefined1 *)puVar7;
        }
        else if (bVar11 == 2) {
          uVar2 = *puVar7;
          *puVar6 = (char)uVar2;
          puVar6[1] = (char)((uint)uVar2 >> 8);
        }
        else if (bVar11 == 3) {
          uVar2 = *puVar7;
          *puVar6 = (char)uVar2;
          puVar6[1] = (char)((uint)uVar2 >> 8);
          puVar6[2] = (char)((uint)uVar2 >> 0x10);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != param_3);
    }
  }
  return;
}


// FUN_00758f10  Windows 0x758f10

void __fastcall FUN_00758f10(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int iVar14;
  char *local_4;
  
  iVar5 = *(int *)(param_1 + 0x70);
  iVar14 = 0;
  iVar10 = 1;
  if (iVar5 != 0) {
    iVar10 = iVar5;
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x180);
  iVar4 = *(int *)(param_1 + 0x180) + iVar10;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(int *)(param_1 + 0x38) = iVar10;
  *(int *)(param_1 + 0x3c) = iVar4;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x30) + iVar4;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x5c) = iVar4;
  if (0 < iVar5) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x68)) {
      do {
        *(undefined1 *)(param_1 + 0xe8 + iVar5) = 0xff;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x68));
    }
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x70)) {
      do {
        iVar4 = 0;
        if (0 < *(int *)(*(int *)(param_1 + 0x6c) + 4 + iVar14)) {
          do {
            *(char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x6c) + iVar14) + iVar4 * 4) + 0xe8 +
                     param_1) = *(char *)(param_1 + 0x34) + (char)iVar5;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(*(int *)(param_1 + 0x6c) + 4 + iVar14));
        }
        iVar5 = iVar5 + 1;
        iVar14 = iVar14 + 0xc;
      } while (iVar5 < *(int *)(param_1 + 0x70));
    }
  }
  if ((*(int *)(param_1 + 0x70) == 0) && (iVar5 = 0, 0 < *(int *)(param_1 + 0x68))) {
    do {
      *(undefined1 *)(param_1 + 0xe8 + iVar5) = *(undefined1 *)(param_1 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x68));
  }
  iVar5 = 0;
  if (0 < iVar10) {
    do {
      pcVar6 = (char *)((*(int *)(param_1 + 0x34) + iVar5) * 0x10 + 0x98 + param_1);
      *pcVar6 = *(char *)(param_1 + 0x34) + (char)iVar5;
      iVar14 = 0;
      pcVar6 = pcVar6 + 1;
      if (0 < *(int *)(param_1 + 0x70)) {
        do {
          if (iVar5 != iVar14) {
            *pcVar6 = *(char *)(param_1 + 0x34) + (char)iVar14;
            pcVar6 = pcVar6 + 1;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < *(int *)(param_1 + 0x70));
      }
      iVar14 = 0;
      if (0 < *(int *)(param_1 + 0x30)) {
        do {
          *pcVar6 = *(char *)(param_1 + 0x3c) + (char)iVar14;
          iVar14 = iVar14 + 1;
          pcVar6 = pcVar6 + 1;
        } while (iVar14 < *(int *)(param_1 + 0x30));
      }
      if ((*(int *)(param_1 + 100) == 0) && (iVar14 = 0, 0 < *(int *)(param_1 + 0x30))) {
        do {
          *pcVar6 = (char)iVar14;
          iVar14 = iVar14 + 1;
          pcVar6 = pcVar6 + 1;
        } while (iVar14 < *(int *)(param_1 + 0x30));
      }
      iVar14 = 0;
      if (0 < *(int *)(param_1 + 0x54)) {
        do {
          *pcVar6 = *(char *)(param_1 + 0x38) + (char)iVar14;
          iVar14 = iVar14 + 1;
          pcVar6 = pcVar6 + 1;
        } while (iVar14 < *(int *)(param_1 + 0x54));
      }
      iVar5 = iVar5 + 1;
      *pcVar6 = -1;
    } while (iVar5 < iVar10);
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    iVar10 = 0;
    pbVar13 = (byte *)(param_1 + 0x49);
    do {
      *(undefined4 *)(pbVar13 + -5) = *(undefined4 *)(iVar10 + *(int *)(param_1 + 0x17c));
      pbVar13[-1] = *(byte *)(*(int *)(param_1 + 0x17c) + 4 + iVar10);
      bVar3 = *(char *)(param_1 + 0x38) + (char)iVar5;
      *pbVar13 = bVar3;
      pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x17c) + 8 + iVar10) + 0xe8 + param_1);
      bVar2 = *pbVar1;
      *pbVar1 = bVar3;
      pcVar6 = (char *)((*(int *)(param_1 + 0x38) + iVar5) * 0x10 + 0x98 + param_1);
      *pcVar6 = *(char *)(param_1 + 0x38) + (char)iVar5;
      local_4 = (char *)((char)bVar2 * 0x10 + 0x98 + param_1);
      pcVar6 = pcVar6 + 1;
      if (*local_4 != -1) {
        do {
          if ((int)*local_4 != (uint)*pbVar13) {
            *pcVar6 = *local_4;
            pcVar6 = pcVar6 + 1;
          }
          local_4 = local_4 + 1;
        } while (*local_4 != -1);
      }
      iVar5 = iVar5 + 1;
      *pcVar6 = -1;
      iVar10 = iVar10 + 0xc;
      pbVar13 = pbVar13 + 8;
    } while (iVar5 < *(int *)(param_1 + 0x54));
  }
  local_4 = *(char **)(param_1 + 0x3c);
  *(int *)(param_1 + 0x60) = (int)*(char *)(param_1 + 0xe8);
  iVar5 = 1;
  if (1 < *(int *)(param_1 + 0x68)) {
    do {
      if (*(char *)(param_1 + 0xe8 + iVar5) == *(char *)(param_1 + 0xe8)) {
        *(char *)(param_1 + 0xe8) = (char)local_4;
        local_4 = (char *)((int)local_4 + 1);
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x68));
  }
  if ((*(char *)(param_1 + 0x7c) != '\0') && (iVar5 = 0, 0 < *(int *)(param_1 + 0x94))) {
    piVar11 = (int *)(param_1 + 0x80);
    do {
      puVar12 = (undefined4 *)*piVar11;
      if (puVar12 != (undefined4 *)0x0) {
        FUN_0075b030();
        pvVar7 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar7 + 0x44) < *(int *)((int)pvVar7 + 0x34)) {
          *(int *)((int)pvVar7 + 0x44) = *(int *)((int)pvVar7 + 0x44) + 1;
          *puVar12 = *(undefined4 *)((int)pvVar7 + 0x40);
          *(undefined4 **)((int)pvVar7 + 0x40) = puVar12;
        }
        else {
          FUN_00645620(1,puVar12,1);
        }
      }
      iVar5 = iVar5 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x94));
  }
  iVar5 = 0;
  *(char **)(param_1 + 0x94) = local_4;
  if (0 < (int)local_4) {
    iVar10 = 0x2c;
    puVar12 = (undefined4 *)(param_1 + 0x80);
    do {
      *(undefined2 *)(iVar10 + *(int *)(param_1 + 0x24)) = 0;
      pvVar7 = TlsGetValue(DAT_02dad240);
      puVar8 = *(undefined4 **)((int)pvVar7 + 0x40);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)FUN_00645580(1,1);
      }
      else {
        *(int *)((int)pvVar7 + 0x44) = *(int *)((int)pvVar7 + 0x44) + -1;
        *(undefined4 *)((int)pvVar7 + 0x40) = *puVar8;
      }
      if (puVar8 == (undefined4 *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_0075b010(0,1000);
      }
      *puVar12 = uVar9;
      iVar5 = iVar5 + 1;
      iVar10 = iVar10 + 2;
      puVar12 = puVar12 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x94));
  }
  *(undefined1 *)(param_1 + 0x7c) = 1;
  return;
}


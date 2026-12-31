// rglResource_manager::search_mesh(rglString const&)  Windows 0x43c680

undefined4 __thiscall FUN_0043c680(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 local_9c;
  undefined1 local_90 [144];
  
  FUN_004536e0(param_2);
  if (DAT_00a6f328 != 0) {
    FUN_004535a0();
  }
  local_9c = 0;
  if (*(char *)(param_1 + 0x44c) == '\0') {
    puVar11 = *(undefined4 **)(param_1 + 0x30);
    bVar12 = false;
    do {
      if (puVar11 == *(undefined4 **)(param_1 + 0x34)) break;
      cVar2 = FUN_00453140(local_90);
      if (cVar2 != '\0') {
        local_9c = *puVar11;
        bVar12 = true;
      }
      puVar11 = puVar11 + 1;
    } while (!bVar12);
  }
  else {
    pbVar3 = (byte *)FUN_00452f30();
    pcVar4 = (char *)FUN_00452f50(0);
    cVar2 = *pcVar4;
    if (DAT_00a6f328 != 0) {
      iVar5 = _tolower((int)cVar2);
      cVar2 = (char)iVar5;
    }
    iVar5 = *(int *)(param_1 + 0x4c + cVar2 * 4) + -1;
    pcVar4 = (char *)FUN_00452f50(0);
    cVar2 = *pcVar4 + '\x01';
    if (DAT_00a6f328 != 0) {
      iVar6 = _tolower((int)cVar2);
      cVar2 = (char)iVar6;
    }
    iVar6 = *(int *)(param_1 + 0x4c + cVar2 * 4) + 1;
    if (iVar6 < iVar5) {
      iVar6 = (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2) + -1;
    }
    if (iVar5 < iVar6 + -1) {
      do {
        iVar10 = iVar6 + iVar5 >> 1;
        pbVar7 = (byte *)FUN_00452f30();
        pbVar9 = pbVar3;
        do {
          bVar1 = *pbVar9;
          bVar12 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_0043c788:
            iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_0043c78d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar12 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_0043c788;
          pbVar9 = pbVar9 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        iVar8 = 0;
LAB_0043c78d:
        if (iVar8 < 0) {
          iVar6 = iVar10;
        }
        else if (iVar8 < 1) {
          local_9c = *(undefined4 *)(*(int *)(param_1 + 0x40) + iVar10 * 4);
          iVar5 = iVar6;
        }
        else {
          iVar5 = iVar10;
        }
      } while (iVar5 < iVar6 + -1);
    }
  }
  FUN_00452ed0();
  return local_9c;
}


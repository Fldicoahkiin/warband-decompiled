// hkgpIndexedMesh::generateStrips(hkArray<hkArray<int, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkgpIndexedMesh::StripConfig const&) const  Windows 0x663180

undefined4 * __thiscall FUN_00663180(int *param_1,undefined4 *param_2)

{
  size_t sVar1;
  void *_Src;
  undefined1 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined1 **ppuVar11;
  uint uVar12;
  size_t sVar13;
  undefined4 uVar14;
  int extraout_EDX;
  undefined4 *puVar15;
  void **ppvVar16;
  undefined1 *puStack_8c;
  size_t sStack_88;
  uint uStack_84;
  void *pvStack_80;
  size_t sStack_7c;
  uint uStack_78;
  undefined1 *puStack_74;
  size_t sStack_70;
  uint uStack_6c;
  void *pvStack_68;
  int iStack_64;
  void *pvStack_60;
  undefined1 *puStack_5c;
  uint uStack_58;
  void *pvStack_54;
  undefined1 *puStack_50;
  uint uStack_4c;
  undefined4 auStack_48 [2];
  uint uStack_40;
  undefined4 auStack_3c [2];
  uint uStack_34;
  undefined4 auStack_30 [2];
  uint uStack_28;
  undefined4 auStack_24 [2];
  uint uStack_1c;
  undefined4 auStack_18 [2];
  uint uStack_10;
  undefined4 auStack_c [2];
  uint uStack_4;
  
  bVar8 = false;
  bVar7 = false;
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  pvStack_68 = (void *)0x0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0x80000000;
  iVar10 = FUN_00650280(&DAT_007c0dd8);
  sVar1 = iVar10 + 1;
  if ((int)(param_2[2] & 0x3fffffff) < (int)sVar1) {
    sVar13 = (param_2[2] & 0x3fffffff) * 2;
    if ((int)sVar13 <= (int)sVar1) {
      sVar13 = sVar1;
    }
    FUN_00645390(param_2,sVar13,1);
  }
  param_2[1] = sVar1;
  _memcpy((void *)*param_2,&DAT_007c0dd8,sVar1);
  pvStack_80 = (void *)0x0;
  sStack_7c = 0;
  uStack_78 = 0x80000000;
  iVar10 = FUN_00650280(&DAT_007c5be0);
  sVar1 = iVar10 + 1;
  if ((int)(uStack_78 & 0x3fffffff) < (int)sVar1) {
    sVar13 = (uStack_78 & 0x3fffffff) * 2;
    if ((int)sVar13 <= (int)sVar1) {
      sVar13 = sVar1;
    }
    FUN_00645390(&pvStack_80,sVar13,1);
  }
  sStack_7c = sVar1;
  _memcpy(pvStack_80,&DAT_007c5be0,sVar1);
  iStack_64 = 0;
  if (0 < param_1[1]) {
    do {
      _Src = *(void **)(*param_1 + iStack_64 * 8);
      pvStack_68 = *(void **)(*param_1 + iStack_64 * 8 + 4);
      cVar9 = FUN_00662ff0();
      if (cVar9 == '\0') {
        bVar3 = true;
        puStack_8c = (undefined1 *)0x0;
        sStack_88 = 0;
        uStack_84 = 0x80000000;
        if (_Src == (void *)0x0) {
          FUN_00645390(&puStack_8c,1,1);
          sStack_88 = 1;
          *puStack_8c = 0;
        }
        else {
          iVar10 = FUN_00650280(_Src);
          sVar1 = iVar10 + 1;
          if ((int)(uStack_84 & 0x3fffffff) < (int)sVar1) {
            sVar13 = (uStack_84 & 0x3fffffff) * 2;
            if ((int)sVar13 <= (int)sVar1) {
              sVar13 = sVar1;
            }
            FUN_00645390(&puStack_8c,sVar13,1);
          }
          sStack_88 = sVar1;
          _memcpy(puStack_8c,_Src,sVar1);
        }
        ppuVar11 = &puStack_8c;
      }
      else {
        ppvVar16 = &pvStack_80;
        puVar15 = auStack_18;
        bVar5 = true;
        bVar4 = true;
        FUN_00650a50(auStack_30,_Src);
        ppuVar11 = (undefined1 **)FUN_006509e0(puVar15,ppvVar16);
      }
      pvStack_54 = (void *)0x0;
      puStack_50 = (undefined1 *)0x0;
      uStack_4c = 0x80000000;
      puVar2 = ppuVar11[1];
      if (0 < (int)puVar2) {
        FUN_00645390(&pvStack_54,((int)puVar2 < 0) - 1 & (uint)puVar2,1);
      }
      puStack_50 = puVar2;
      _memcpy(pvStack_54,*ppuVar11,(size_t)ppuVar11[1]);
      if ((bVar3) && (bVar3 = false, -1 < (int)uStack_84)) {
        uVar12 = uStack_84 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_8c,uVar12,0x18);
      }
      if ((bVar4) && (bVar4 = false, -1 < (int)uStack_10)) {
        uVar12 = uStack_10 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_18[0],uVar12,0x18);
      }
      if ((bVar5) && (bVar5 = false, -1 < (int)uStack_28)) {
        uVar12 = uStack_28 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_30[0],uVar12,0x18);
      }
      cVar9 = FUN_00662ff0();
      if (cVar9 == '\0') {
        bVar6 = true;
        puStack_74 = (undefined1 *)0x0;
        sStack_70 = 0;
        uStack_6c = 0x80000000;
        if (extraout_EDX == 0) {
          FUN_00645390(&puStack_74,1,1);
          sStack_70 = 1;
          *puStack_74 = 0;
        }
        else {
          iVar10 = FUN_00650280(extraout_EDX);
          sVar1 = iVar10 + 1;
          if ((int)(uStack_6c & 0x3fffffff) < (int)sVar1) {
            sVar13 = (uStack_6c & 0x3fffffff) * 2;
            if ((int)sVar13 <= (int)sVar1) {
              sVar13 = sVar1;
            }
            FUN_00645390(&puStack_74,sVar13,1);
          }
          sStack_70 = sVar1;
          _memcpy(puStack_74,pvStack_68,sVar1);
        }
        ppuVar11 = &puStack_74;
      }
      else {
        ppvVar16 = &pvStack_80;
        puVar15 = auStack_48;
        bVar8 = true;
        bVar7 = true;
        FUN_00650a50(auStack_3c,extraout_EDX);
        ppuVar11 = (undefined1 **)FUN_006509e0(puVar15,ppvVar16);
      }
      pvStack_60 = (void *)0x0;
      puStack_5c = (undefined1 *)0x0;
      uStack_58 = 0x80000000;
      puVar2 = ppuVar11[1];
      if (0 < (int)puVar2) {
        FUN_00645390(&pvStack_60,((int)puVar2 < 0) - 1 & (uint)puVar2,1);
      }
      puStack_5c = puVar2;
      _memcpy(pvStack_60,*ppuVar11,(size_t)ppuVar11[1]);
      if ((bVar6) && (bVar6 = false, -1 < (int)uStack_6c)) {
        uVar12 = uStack_6c & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_74,uVar12,0x18);
      }
      if ((bVar7) && (bVar7 = false, -1 < (int)uStack_40)) {
        uVar12 = uStack_40 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_48[0],uVar12,0x18);
      }
      if ((bVar8) && (bVar8 = false, -1 < (int)uStack_34)) {
        uVar12 = uStack_34 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_3c[0],uVar12,0x18);
      }
      ppvVar16 = &pvStack_60;
      puVar15 = auStack_24;
      FUN_00650a50(auStack_c,&DAT_00812004);
      uVar14 = FUN_006509e0(puVar15,ppvVar16);
      FUN_00650610(uVar14);
      if (-1 < (int)uStack_1c) {
        uVar12 = uStack_1c & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_24[0],uVar12,0x18);
      }
      if (-1 < (int)uStack_4) {
        uVar12 = uStack_4 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_c[0],uVar12,0x18);
      }
      iVar10 = iStack_64;
      if (iStack_64 < param_1[1] + -1) {
        FUN_00650670(&DAT_0083793c);
      }
      if (-1 < (int)uStack_58) {
        uVar12 = uStack_58 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvStack_60,uVar12,0x18);
      }
      if (-1 < (int)uStack_4c) {
        uVar12 = uStack_4c & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvStack_54,uVar12,0x18);
      }
      iStack_64 = iVar10 + 1;
    } while (iStack_64 < param_1[1]);
  }
  if (-1 < (int)uStack_78) {
    uVar12 = uStack_78 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_80,uVar12,0x18);
  }
  return param_2;
}


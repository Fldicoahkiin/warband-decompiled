// hkxEnvironment::interpretString(char const*)  Windows 0x6636f0

undefined4 FUN_006636f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBP;
  int iVar9;
  uint unaff_ESI;
  size_t sVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined1 *puStack_24c;
  size_t sStack_248;
  uint uStack_244;
  void *pvStack_240;
  size_t sStack_23c;
  uint uStack_238;
  undefined1 uStack_234;
  undefined1 uStack_233;
  undefined1 uStack_230;
  undefined1 uStack_22f;
  void *pvStack_22c;
  size_t sStack_228;
  uint uStack_224;
  void *pvStack_220;
  size_t sStack_21c;
  uint uStack_218;
  int iStack_210;
  undefined1 auStack_200 [512];
  
  iVar9 = 0;
  pvStack_240 = (void *)0x0;
  sStack_23c = 0;
  uStack_238 = 0x80000000;
  iVar2 = FUN_00650280(&DAT_007c0dd8);
  sVar10 = iVar2 + 1;
  if ((int)(uStack_238 & 0x3fffffff) < (int)sVar10) {
    sVar4 = (uStack_238 & 0x3fffffff) * 2;
    if ((int)sVar4 <= (int)sVar10) {
      sVar4 = sVar10;
    }
    FUN_00645390(&pvStack_240,sVar4,1);
  }
  sStack_23c = sVar10;
  _memcpy(pvStack_240,&DAT_007c0dd8,sVar10);
  puStack_24c = (undefined1 *)0x0;
  sStack_248 = 0;
  uStack_244 = 0x80000000;
  iVar2 = FUN_00650280(&DAT_007c0dd8);
  sVar10 = iVar2 + 1;
  if ((int)(uStack_244 & 0x3fffffff) < (int)sVar10) {
    sVar4 = (uStack_244 & 0x3fffffff) * 2;
    if ((int)sVar4 <= (int)sVar10) {
      sVar4 = sVar10;
    }
    FUN_00645390(&puStack_24c,sVar4,1);
  }
  sStack_248 = sVar10;
  _memcpy(puStack_24c,&DAT_007c0dd8,sVar10);
  iVar2 = 0;
  do {
    pvVar5 = pvStack_240;
    iVar8 = 4;
    if (iVar9 < param_1[1] + -1) {
      cVar1 = *(char *)(*param_1 + iVar9);
      if (cVar1 < '!') {
        iVar8 = 0;
      }
      if (cVar1 == '\"') {
        iVar8 = 1;
      }
      else if (cVar1 == '=') {
        iVar8 = 2;
      }
      else if (cVar1 == ';') {
        iVar8 = 3;
      }
    }
    else {
      iVar8 = 5;
    }
    iVar7 = 6;
    iStack_210 = 9;
    piVar3 = &DAT_008379cc;
    do {
      if ((piVar3[-1] == iVar2) && (*piVar3 == iVar8)) {
        iStack_210 = piVar3[1];
        iVar7 = piVar3[2];
      }
      piVar3 = piVar3 + 4;
    } while ((int)piVar3 < 0x837bcc);
    switch(iVar7) {
    case 0:
      break;
    case 1:
      uStack_230 = *(undefined1 *)(*param_1 + iVar9);
      uStack_22f = 0;
      pvStack_22c = (void *)0x0;
      sStack_228 = 0;
      uStack_224 = 0x80000000;
      iVar2 = FUN_00650280(&uStack_230);
      sVar10 = iVar2 + 1;
      if ((int)(uStack_224 & 0x3fffffff) < (int)sVar10) {
        sVar4 = (uStack_224 & 0x3fffffff) * 2;
        if ((int)sVar4 <= (int)sVar10) {
          sVar4 = sVar10;
        }
        FUN_00645390(&pvStack_22c,sVar4,1);
      }
      sStack_228 = sVar10;
      _memcpy(pvStack_22c,&uStack_230,sVar10);
      FUN_00650610(&pvStack_22c);
      if (-1 < (int)uStack_224) {
        uVar6 = uStack_224 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvStack_22c,uVar6,0x18);
      }
      break;
    case 2:
      uStack_234 = *(undefined1 *)(*param_1 + iVar9);
      uStack_233 = 0;
      pvStack_220 = (void *)0x0;
      sStack_21c = 0;
      uStack_218 = 0x80000000;
      iVar2 = FUN_00650280(&uStack_234);
      sVar10 = iVar2 + 1;
      if ((int)(uStack_218 & 0x3fffffff) < (int)sVar10) {
        sVar4 = (uStack_218 & 0x3fffffff) * 2;
        if ((int)sVar4 <= (int)sVar10) {
          sVar4 = sVar10;
        }
        FUN_00645390(&pvStack_220,sVar4,1);
      }
      sStack_21c = sVar10;
      _memcpy(pvStack_220,&uStack_234,sVar10);
      FUN_00650610(&pvStack_220);
      if (-1 < (int)uStack_218) {
        uVar6 = uStack_218 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvStack_220,uVar6,0x18);
      }
      break;
    case 3:
      uVar11 = FUN_00650420(puStack_24c);
      pvVar5 = (void *)FUN_00650420(pvVar5,uVar11);
      goto LAB_006639bc;
    case 4:
      uVar11 = 0;
LAB_006639bc:
      FUN_00663090(pvVar5,uVar11);
      if ((uStack_244 & 0x3fffffff) == 0) {
        FUN_00645390(&puStack_24c,1,1);
      }
      sStack_248 = 1;
      *puStack_24c = 0;
      if ((uStack_238 & 0x3fffffff) == 0) {
        FUN_00645390(&pvStack_240,1,1);
      }
      sStack_23c = 1;
      _memcpy(pvStack_240,puStack_24c,1);
      break;
    case 5:
      goto switchD_0066383d_caseD_5;
    case 6:
      FUN_00651c90(auStack_200,0x200);
      puVar12 = &DAT_007c5bd0;
      FUN_00651600("Error parsing environment string: \'");
      FUN_00651a50(param_1);
      FUN_00651600(puVar12);
      uVar13 = 0x139;
      uVar11 = 0xabba7881;
      goto LAB_00663b46;
    default:
      FUN_00651c90(auStack_200,0x200);
      puVar12 = &DAT_007c5bd0;
      FUN_00651600("Internal Error: Unknown action parsing environment string: \'");
      FUN_00651a50(param_1);
      FUN_00651600(puVar12);
      uVar13 = 0x145;
      uVar11 = 0xabba0032;
LAB_00663b46:
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (1,uVar11,auStack_200,".\\Environment\\hkxEnvironment.cpp",uVar13);
      FUN_00651520();
      if (-1 < (int)unaff_ESI) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uVar13,unaff_ESI & 0x3fffffff,0x18);
      }
      if (-1 < (int)puStack_24c) {
        uVar6 = (uint)puStack_24c & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(unaff_EBP,uVar6,0x18);
      }
      return 1;
    }
    iVar9 = iVar9 + 1;
switchD_0066383d_caseD_5:
    iVar2 = iStack_210;
    if (iStack_210 == 8) {
      if (-1 < (int)uStack_244) {
        uVar6 = uStack_244 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_24c,uVar6,0x18);
      }
      if (-1 < (int)uStack_238) {
        uVar6 = uStack_238 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvStack_240,uVar6,0x18);
      }
      return 0;
    }
  } while( true );
}


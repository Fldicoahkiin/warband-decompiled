// hkpPoweredChainMapper::buildChainMapper(hkpPoweredChainMapper::Config, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkArray<hkpPoweredChainMapper::ChainEndpoints, hkContainerHeapAllocator> const&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>*)  Windows 0x742af0

undefined4 * FUN_00742af0(undefined8 param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  uint unaff_ESI;
  int iVar12;
  code *pcVar13;
  int iStack_258;
  uint uStack_254;
  uint uStack_250;
  uint uStack_24c;
  uint uStack_248;
  int iStack_244;
  int iStack_240;
  void *pvStack_23c;
  uint uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  int iStack_214;
  int iStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  undefined1 auStack_200 [512];
  
  TlsGetValue(DAT_02dad240);
  puVar6 = (undefined4 *)FUN_00645ab0(0x2c,0x2c);
  piVar4 = (int *)((ulonglong)param_1 >> 0x20);
  *puVar6 = hkpPoweredChainMapper::vftable;
  *(undefined2 *)(puVar6 + 1) = 0x2c;
  *(undefined2 *)((int)puVar6 + 6) = 1;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0x80000000;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0x80000000;
  puVar6[8] = 0;
  puVar6[9] = 0;
  puVar6[10] = 0x80000000;
  uVar10 = piVar4[1];
  uStack_254 = 0;
  uStack_250 = 0;
  uStack_24c = 0x80000000;
  pvStack_23c = (void *)0x0;
  uStack_238 = 0;
  iStack_234 = -0x80000000;
  puStack_208 = puVar6;
  if (0 < (int)uVar10) {
    FUN_00645390(&pvStack_23c,((int)uVar10 < 0) - 1 & uVar10,4);
  }
  uStack_238 = uVar10;
  _memset(pvStack_23c,0,uVar10 * 4);
  FUN_00655ad0();
  iVar12 = 0;
  if (0 < piVar4[1]) {
    do {
      FUN_006555a0(*(undefined4 *)(*piVar4 + iVar12 * 4),iVar12);
      iVar12 = iVar12 + 1;
    } while (iVar12 < piVar4[1]);
  }
  iVar12 = piVar4[1];
  if ((int)(puVar6[4] & 0x3fffffff) < iVar12) {
    iVar7 = (puVar6[4] & 0x3fffffff) * 2;
    if (iVar7 <= iVar12) {
      iVar7 = iVar12;
    }
    FUN_00645390(puVar6 + 2,iVar7,0xc);
  }
  puVar6[3] = iVar12;
  _memset((void *)puVar6[2],0,puVar6[3] * 0xc);
  iStack_258 = 0;
  if (0 < param_2[1]) {
    do {
      puVar1 = (undefined4 *)(*param_2 + iStack_258 * 8);
      uStack_230 = 0;
      uStack_22c = 0;
      iStack_228 = -0x80000000;
      uStack_248 = 0;
      iStack_244 = 0;
      iStack_240 = -0x80000000;
      iVar12 = FUN_0074a230(piVar4,*puVar1,puVar1[1],&uStack_230,&uStack_248);
      if (iVar12 == 1) {
        FUN_00651c90(auStack_200,0x200);
        FUN_00651600("Cannot find a chain of constraints linking one of the entity pairs.");
        uVar9 = 0x44;
        (**(code **)(*DAT_02dad2d0 + 0xc))
                  (1,0xabbaaa88,auStack_200,".\\Constraint\\Chain\\hkpPoweredChainMapper.cpp",0x44);
        FUN_00651520();
        FUN_00644830();
        uVar10 = uStack_254;
        pcVar13 = TlsGetValue_exref;
        if ((uStack_254 & 0x80000000) == 0) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(unaff_EBX,uVar10 * 4,0x18);
        }
        pvVar5 = pvStack_23c;
        if (((uint)pvStack_23c & 0x80000000) == 0) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(iStack_244,(int)pvVar5 * 4,0x18);
        }
        FUN_00655b10();
        uVar10 = uStack_248;
        if ((uStack_248 & 0x80000000) == 0) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(uStack_250,uVar10 * 4,0x18);
        }
        if ((unaff_EBP & 0x80000000) != 0) {
          return (undefined4 *)0x0;
        }
LAB_00743087:
        (*pcVar13)(DAT_02dad240);
        unaff_ESI = unaff_EBP;
LAB_00743099:
        FUN_00645b20(uVar9,(unaff_ESI & 0x3fffffff) * 0xc,0x18);
        return (undefined4 *)0x0;
      }
      iVar12 = FUN_00749e00(&uStack_248,param_1._1_4_);
      if (iVar12 == 0) {
        FUN_00651c90(auStack_200,0x200);
        FUN_00651600("Failed to build a chain.");
        uVar9 = 0x4e;
        (**(code **)(*DAT_02dad2d0 + 0xc))
                  (1,0xabbaddaa,auStack_200,".\\Constraint\\Chain\\hkpPoweredChainMapper.cpp",0x4e);
        FUN_00651520();
LAB_0074326a:
        FUN_00644830();
        uVar10 = uStack_254;
        pcVar13 = TlsGetValue_exref;
        if (-1 < (int)uStack_254) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(unaff_EBX,uVar10 * 4,0x18);
        }
        pvVar5 = pvStack_23c;
        if (-1 < (int)pvStack_23c) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(iStack_244,(int)pvVar5 * 4,0x18);
        }
        FUN_00655b10();
        uVar10 = uStack_248;
        if (-1 < (int)uStack_248) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(uStack_250,uVar10 * 4,0x18);
        }
        if ((int)unaff_EBP < 0) {
          return (undefined4 *)0x0;
        }
        goto LAB_00743087;
      }
      if (puVar6[9] == (puVar6[10] & 0x3fffffff)) {
        FUN_00645410(puVar6 + 8,4);
      }
      *(int *)(puVar6[8] + puVar6[9] * 4) = iVar12;
      puVar6[9] = puVar6[9] + 1;
      iStack_224 = 0;
      if (0 < iStack_244) {
        do {
          iVar7 = FUN_00655620(*(undefined4 *)(uStack_248 + iStack_224 * 4));
          if (iStack_20c < iVar7) {
            FUN_00651c90(auStack_200,0x200);
            FUN_00651600("Internal error.");
            uVar9 = 0x5d;
            (**(code **)(*DAT_02dad2d0 + 0xc))
                      (1,0xabba99dd,auStack_200,".\\Constraint\\Chain\\hkpPoweredChainMapper.cpp",
                       0x5d);
            FUN_00651520();
            FUN_00644830();
            FUN_00644830();
            if (-1 < iStack_258) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(unaff_EBP,iStack_258 * 4,0x18);
            }
            iVar12 = iStack_240;
            if (-1 < iStack_240) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(uStack_248,iVar12 * 4,0x18);
            }
            FUN_00655b10();
            uVar10 = uStack_24c;
            if (-1 < (int)uStack_24c) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(uStack_254,uVar10 * 4,0x18);
            }
            if ((int)unaff_ESI < 0) {
              return (undefined4 *)0x0;
            }
            TlsGetValue(DAT_02dad240);
            goto LAB_00743099;
          }
          iVar7 = *(int *)(iStack_214 + 4 + iVar7 * 8);
          iStack_204 = puVar6[2] + iVar7 * 0xc;
          if (uStack_250 == (uStack_24c & 0x3fffffff)) {
            FUN_00645410(&uStack_254,0xc);
          }
          puVar1 = (undefined4 *)(uStack_254 + uStack_250 * 0xc);
          puVar1[2] = iVar7;
          piVar2 = (int *)((int)pvStack_23c + iVar7 * 4);
          *piVar2 = *piVar2 + 1;
          uStack_250 = uStack_250 + 1;
          iVar8 = (**(code **)(**(int **)(iVar12 + 0xc) + 0x20))();
          iVar11 = iStack_204;
          iVar7 = iStack_224;
          if (iVar8 != 0x66) {
            FUN_00651c90(auStack_200,0x200);
            FUN_00651600("Internal error; invalid chain type.");
            uVar9 = 0x6c;
            (**(code **)(*DAT_02dad2d0 + 0xc))
                      (1,0xabba9d6d,auStack_200,".\\Constraint\\Chain\\hkpPoweredChainMapper.cpp",
                       0x6c);
            FUN_00651520();
            FUN_00644830();
            goto LAB_0074326a;
          }
          *puVar1 = *(undefined4 *)(iVar12 + 0xc);
          puVar1[1] = iStack_224;
          if (((char)param_1 != '\0') && (*(int *)(iStack_204 + 8) == 0)) {
            uVar9 = FUN_007493c0(*(undefined4 *)(uStack_248 + iStack_224 * 4));
            *(undefined4 *)(iVar11 + 8) = uVar9;
          }
          iStack_224 = iVar7 + 1;
        } while (iStack_224 < iStack_244);
      }
      iVar12 = iStack_240;
      if (-1 < iStack_240) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_248,iVar12 * 4,0x18);
      }
      iVar12 = iStack_228;
      if (-1 < iStack_228) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_230,iVar12 * 4,0x18);
      }
      iStack_258 = iStack_258 + 1;
    } while (iStack_258 < param_2[1]);
  }
  iVar7 = 0;
  iVar12 = 0;
  if (0 < (int)puVar6[3]) {
    iVar11 = 0;
    do {
      *(int *)(iVar11 + puVar6[2]) = iVar7;
      iVar7 = iVar7 + *(int *)((int)pvStack_23c + iVar12 * 4);
      *(undefined4 *)(iVar11 + 4 + puVar6[2]) = 0;
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + 0xc;
    } while (iVar12 < (int)puVar6[3]);
  }
  if ((int)(puVar6[7] & 0x3fffffff) < iVar7) {
    iVar12 = (puVar6[7] & 0x3fffffff) * 2;
    if (iVar12 <= iVar7) {
      iVar12 = iVar7;
    }
    FUN_00645390(puVar6 + 5,iVar12,8);
  }
  puVar6[6] = iVar7;
  iVar12 = 0;
  if (0 < (int)uStack_250) {
    iVar7 = 0;
    do {
      iVar11 = puVar6[5];
      puVar1 = (undefined4 *)(uStack_254 + iVar7);
      piVar2 = (int *)(puVar6[2] + puVar1[2] * 0xc);
      iVar8 = piVar2[1];
      iVar3 = *piVar2;
      *(undefined4 *)(iVar11 + (iVar8 + iVar3) * 8) = *puVar1;
      *(undefined4 *)(iVar11 + 4 + (iVar8 + iVar3) * 8) = puVar1[1];
      piVar2[1] = piVar2[1] + 1;
      iVar12 = iVar12 + 1;
      iVar7 = iVar7 + 0xc;
      puVar6 = puStack_208;
    } while (iVar12 < (int)uStack_250);
  }
  iVar12 = 0;
  if ((param_3 != (int *)0x0) && (0 < (int)puVar6[3])) {
    iStack_258 = 0;
    do {
      if (*(int *)(iStack_258 + 4 + puVar6[2]) == 0) {
        iVar7 = *piVar4;
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00645410(param_3,4);
        }
        *(undefined4 *)(*param_3 + param_3[1] * 4) = *(undefined4 *)(iVar7 + iVar12 * 4);
        param_3[1] = param_3[1] + 1;
      }
      iStack_258 = iStack_258 + 0xc;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)puVar6[3]);
  }
  FUN_00655b10();
  iVar12 = iStack_234;
  if (-1 < iStack_234) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_23c,iVar12 * 4,0x18);
  }
  if (-1 < (int)uStack_24c) {
    uVar10 = uStack_24c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_254,uVar10 * 0xc,0x18);
  }
  return puVar6;
}


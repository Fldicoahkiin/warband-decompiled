// hkVersionUtil::generateCppClassList(hkOstream&, hkClass const* const*, char const*, char const*)  Windows 0x65cce0

undefined4 FUN_0065cce0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *_Src;
  size_t sVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  size_t sVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  void **ppvVar11;
  void **ppvVar12;
  undefined4 uVar13;
  void **ppvVar14;
  undefined1 **ppuVar15;
  undefined4 uVar16;
  int iStack_130;
  int iStack_12c;
  uint uStack_128;
  uint uStack_124;
  undefined1 *puStack_120;
  size_t sStack_11c;
  uint uStack_118;
  undefined1 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined1 *puStack_104;
  size_t sStack_100;
  uint uStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [8];
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  void *pvStack_d8;
  size_t sStack_d4;
  uint uStack_d0;
  void *pvStack_cc;
  size_t sStack_c8;
  uint uStack_c4;
  void *pvStack_c0;
  size_t sStack_bc;
  uint uStack_b8;
  void *pvStack_b4;
  size_t sStack_b0;
  uint uStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  void *pvStack_9c;
  size_t sStack_98;
  uint uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 auStack_6c [3];
  undefined1 *apuStack_60 [2];
  uint uStack_58;
  undefined4 auStack_54 [2];
  uint uStack_4c;
  undefined1 auStack_48 [12];
  undefined4 uStack_3c;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_28;
  undefined4 uStack_8;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    return 1;
  }
  if (param_3 != 0) {
    FUN_00651600("#include <");
    FUN_00651600(param_3);
    FUN_00651600(&UNK_008341b8);
  }
  FUN_00651600(
              "#include <Common/Base/Reflection/hkClass.h>\r\n#include <Common/Base/Reflection/hkInternalClassMember.h>\r\n\r\n#include <Common/Compat/hkHavokAllClasses.h>\r\n\r\n"
              );
  TlsGetValue(DAT_02dad240);
  puStack_114 = (undefined1 *)FUN_00645ab0(1,0x18);
  uStack_110 = 1;
  uStack_10c = 1;
  *puStack_114 = 0;
  puStack_120 = (undefined1 *)0x0;
  sStack_11c = 0;
  uStack_118 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar8 = iVar1 + 1;
  if ((int)(uStack_118 & 0x3fffffff) < (int)sVar8) {
    sVar2 = (uStack_118 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar8) {
      sVar2 = sVar8;
    }
    FUN_00645390(&puStack_120,sVar2,1);
  }
  sStack_11c = sVar8;
  _memcpy(puStack_120,&DAT_007c0dd8,sVar8);
  pvStack_cc = (void *)0x0;
  sStack_c8 = 0;
  uStack_c4 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c4a5c);
  sVar8 = iVar1 + 1;
  if ((int)(uStack_c4 & 0x3fffffff) < (int)sVar8) {
    sVar2 = (uStack_c4 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar8) {
      sVar2 = sVar8;
    }
    FUN_00645390(&pvStack_cc,sVar2,1);
  }
  sStack_c8 = sVar8;
  _memcpy(pvStack_cc,&DAT_007c4a5c,sVar8);
  pvStack_b4 = (void *)0x0;
  sStack_b0 = 0;
  uStack_ac = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar8 = iVar1 + 1;
  if ((int)(uStack_ac & 0x3fffffff) < (int)sVar8) {
    sVar2 = (uStack_ac & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar8) {
      sVar2 = sVar8;
    }
    FUN_00645390(&pvStack_b4,sVar2,1);
  }
  sStack_b0 = sVar8;
  _memcpy(pvStack_b4,&DAT_007c0dd8,sVar8);
  pvStack_d8 = (void *)0x0;
  sStack_d4 = 0;
  uStack_d0 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_00812000);
  sVar8 = iVar1 + 1;
  if ((int)(uStack_d0 & 0x3fffffff) < (int)sVar8) {
    sVar2 = (uStack_d0 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar8) {
      sVar2 = sVar8;
    }
    FUN_00645390(&pvStack_d8,sVar2,1);
  }
  sStack_d4 = sVar8;
  _memcpy(pvStack_d8,&DAT_00812000,sVar8);
  pvStack_c0 = (void *)0x0;
  sStack_bc = 0;
  uStack_b8 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar8 = iVar1 + 1;
  if ((int)(uStack_b8 & 0x3fffffff) < (int)sVar8) {
    sVar2 = (uStack_b8 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar8) {
      sVar2 = sVar8;
    }
    FUN_00645390(&pvStack_c0,sVar2,1);
  }
  sStack_bc = sVar8;
  _memcpy(pvStack_c0,&DAT_007c0dd8,sVar8);
  pvStack_9c = (void *)0x0;
  sStack_98 = 0;
  uStack_94 = 0x80000000;
  iVar1 = FUN_00650280(&UNK_008341a0);
  sVar8 = iVar1 + 1;
  if ((int)(uStack_94 & 0x3fffffff) < (int)sVar8) {
    sVar2 = (uStack_94 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar8) {
      sVar2 = sVar8;
    }
    FUN_00645390(&pvStack_9c,sVar2,1);
  }
  sStack_98 = sVar8;
  _memcpy(pvStack_9c,&UNK_008341a0,sVar8);
  _Src = (void *)FUN_00659950();
  puStack_104 = (undefined1 *)0x0;
  sStack_100 = 0;
  uStack_fc = 0x80000000;
  if (_Src == (void *)0x0) {
    FUN_00645390(&puStack_104,1,1);
    sStack_100 = 1;
    *puStack_104 = 0;
  }
  else {
    iVar1 = FUN_00650280(_Src);
    sVar8 = iVar1 + 1;
    if ((int)(uStack_fc & 0x3fffffff) < (int)sVar8) {
      sVar2 = (uStack_fc & 0x3fffffff) * 2;
      if ((int)sVar2 <= (int)sVar8) {
        sVar2 = sVar8;
      }
      FUN_00645390(&puStack_104,sVar2,1);
    }
    sStack_100 = sVar8;
    _memcpy(puStack_104,_Src,sVar8);
  }
  uVar16 = 1;
  ppuVar15 = &puStack_120;
  ppvVar14 = &pvStack_cc;
  puVar4 = auStack_6c;
  uVar13 = 1;
  ppvVar12 = &pvStack_b4;
  ppvVar11 = &pvStack_d8;
  puVar10 = auStack_54;
  FUN_00650c30(apuStack_60,&pvStack_9c,&pvStack_c0,1);
  FUN_00650c30(puVar10,ppvVar11,ppvVar12,uVar13);
  FUN_00650c30(puVar4,ppvVar14,ppuVar15,uVar16);
  if (-1 < (int)uStack_4c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(auStack_54[0],uStack_4c & 0x3fffffff,0x18);
  }
  if (-1 < (int)uStack_58) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(apuStack_60[0],uStack_58 & 0x3fffffff,0x18);
  }
  if (-1 < (int)uStack_fc) {
    uVar3 = uStack_fc & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_104,uVar3,0x18);
  }
  if (-1 < (int)uStack_94) {
    uVar3 = uStack_94 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_9c,uVar3,0x18);
  }
  if (-1 < (int)uStack_b8) {
    uVar3 = uStack_b8 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_c0,uVar3,0x18);
  }
  if (-1 < (int)uStack_d0) {
    uVar3 = uStack_d0 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_d8,uVar3,0x18);
  }
  if (-1 < (int)uStack_ac) {
    uVar3 = uStack_ac & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_b4,uVar3,0x18);
  }
  if (-1 < (int)uStack_c4) {
    uVar3 = uStack_c4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_cc,uVar3,0x18);
  }
  if (-1 < (int)uStack_118) {
    uVar3 = uStack_118 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_120,uVar3,0x18);
  }
  FUN_00651850(param_1,"namespace hkHavok%sClasses\r\n{\r\n",auStack_6c[0]);
  FUN_00651850(param_1,
               "\textern const char VersionString[];\r\n\textern const int ClassVersion;\r\n\textern const hkStaticClassNameRegistry %s;\r\n"
               ,param_4);
  FUN_00651600(&UNK_008226cc);
  uVar9 = FUN_00659a20();
  iStack_12c = (int)((ulonglong)uVar9 >> 0x20);
  uStack_128 = (uint)uVar9;
  uStack_124 = uStack_128 | 0x80000000;
  FUN_00655ad0();
  uStack_108 = uStack_108 & 0xffffff00;
  FUN_00756240(uStack_108);
  TlsGetValue(DAT_02dad240);
  puStack_90 = (undefined1 *)FUN_00645ab0(1,0x18);
  uStack_8c = 1;
  uStack_88 = 1;
  *puStack_90 = 0;
  TlsGetValue(DAT_02dad240);
  puStack_120 = (undefined1 *)FUN_00645ab0(1,0x18);
  sStack_11c = 1;
  uStack_118 = 1;
  *puStack_120 = 0;
  iStack_130 = 0;
  if (0 < (int)uStack_128) {
    do {
      iVar7 = 0;
      iVar1 = FUN_00648e50();
      if (0 < iVar1) {
        do {
          puVar4 = (undefined4 *)FUN_00648e40(iVar7);
          iVar1 = FUN_00655620(puVar4);
          if (iStack_e4 < iVar1) {
            uVar13 = FUN_00648ca0(*puVar4);
            FUN_006504b0(&puStack_120,&DAT_00812250,uVar13);
            uVar13 = FUN_00650420(puStack_120);
            FUN_006555a0(puVar4,uVar13);
            FUN_006504b0(&puStack_114,"\textern const hkClassEnum* %sEnum;\r\n",puStack_120);
            FUN_00650610(&puStack_114);
          }
          iVar7 = iVar7 + 1;
          iVar1 = FUN_00648e50();
        } while (iVar7 < iVar1);
      }
      iStack_130 = iStack_130 + 1;
    } while (iStack_130 < (int)uStack_128);
  }
  if (-1 < (int)uStack_118) {
    uVar3 = uStack_118 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_120,uVar3,0x18);
  }
  iVar1 = 0;
  iStack_e0 = 0;
  TlsGetValue(DAT_02dad240);
  puStack_78 = (undefined1 *)FUN_00645ab0(1,0x18);
  uStack_74 = 1;
  uStack_70 = 1;
  *puStack_78 = 0;
  TlsGetValue(DAT_02dad240);
  puStack_a8 = (undefined1 *)FUN_00645ab0(1,0x18);
  uStack_a4 = 1;
  uStack_a0 = 1;
  *puStack_a8 = 0;
  TlsGetValue(DAT_02dad240);
  puStack_84 = (undefined1 *)FUN_00645ab0(1,0x18);
  uStack_80 = 1;
  uStack_7c = 1;
  *puStack_84 = 0;
  TlsGetValue(DAT_02dad240);
  apuStack_60[0] = (undefined1 *)FUN_00645ab0(1,0x18);
  *apuStack_60[0] = 0;
  TlsGetValue(DAT_02dad240);
  puStack_f8 = (undefined1 *)FUN_00645ab0(1,0x18);
  uStack_f4 = 1;
  iStack_f0 = 1;
  *puStack_f8 = 0;
  iStack_dc = 0;
  if (0 < (int)uStack_128) {
    do {
      iStack_130 = *(int *)(iStack_12c + iStack_dc * 4);
      pbVar5 = (byte *)FUN_006491e0();
      if ((*pbVar5 & 1) == 0) {
        uVar3 = 0;
        uStack_108 = 0;
        iVar7 = FUN_00648ed0();
        if (0 < iVar7) {
          do {
            iVar7 = FUN_00648ee0(uVar3);
            if (*(int *)(iVar7 + 8) != 0) {
              iVar6 = FUN_00655620(*(int *)(iVar7 + 8));
              if (iStack_e4 < iVar6) {
                puVar4 = *(undefined4 **)(iVar7 + 8);
                uVar13 = FUN_00650420(*puVar4);
                FUN_006555a0(puVar4,uVar13);
                FUN_00756070(uVar13,1);
                if (iStack_e0 == 0) {
                  iStack_e0 = 1;
                  FUN_006504b0(&puStack_114,
                               "\tstatic const hkInternalClassEnum %sEnums[] =\r\n\t{\r\n",
                               &DAT_007c0dd8);
                  FUN_00650610(&puStack_114);
                }
                FUN_0065aa30(uVar13,&puStack_78);
                FUN_006504b0(&puStack_114,"\t\t{\"%s\", %sEnumItems, %d, HK_NULL, %d },\r\n",*puVar4
                             ,uVar13,puVar4[2],puVar4[4]);
                FUN_00650610(&puStack_114);
                FUN_006504b0(&puStack_114,
                             "\textern const hkClassEnum* %sEnum = reinterpret_cast<const hkClassEnum*>(&%sEnums[%d]);\r\n"
                             ,uVar13,&DAT_007c0dd8,iVar1);
                iVar1 = iVar1 + 1;
                FUN_00650610(&puStack_114);
                uVar3 = uStack_108;
              }
            }
            uVar3 = uVar3 + 1;
            uStack_108 = uVar3;
            iVar7 = FUN_00648ed0();
          } while ((int)uVar3 < iVar7);
        }
      }
      iStack_dc = iStack_dc + 1;
    } while (iStack_dc < (int)uStack_128);
    if (iStack_e0 != 0) {
      FUN_00650670("\t};\r\n");
      FUN_00650610(&puStack_84);
      FUN_00650610(&puStack_78);
      FUN_00650610(&puStack_a8);
    }
  }
  FUN_0065af40(&iStack_12c,auStack_ec,auStack_48);
  iVar1 = 0;
  if (0 < unaff_EBX) {
    do {
      FUN_0065afd0(*(undefined4 *)(unaff_EBP + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EBX);
  }
  puVar4 = (undefined4 *)FUN_00659930();
  FUN_00651600(*puVar4);
  FUN_00651600(&UNK_008226cc);
  if (0 < (int)(sStack_98 - 1)) {
    FUN_00651600(pvStack_9c);
    FUN_00651600(&UNK_008226cc);
  }
  puVar4 = (undefined4 *)FUN_00659940();
  FUN_00651600(*puVar4);
  if ((uStack_fc & 0x3fffffff) == 0) {
    FUN_00645390(&puStack_104,1,1);
  }
  sStack_100 = 1;
  iVar1 = 0;
  *puStack_104 = 0;
  if (0 < unaff_EBX) {
    do {
      pbVar5 = (byte *)FUN_006491e0();
      if ((*pbVar5 & 1) == 0) {
        uVar13 = FUN_00648ca0();
        FUN_006504b0(&puStack_120,"\t\t&%sClass,\r\n",uVar13);
        FUN_00650610(&puStack_120);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EBX);
  }
  FUN_00651850(uStack_8,
               "\tstatic hkClass* const Classes[] =\r\n\t{\r\n%s\t\tHK_NULL\r\n\t};\r\n\r\n\tconst hkStaticClassNameRegistry %s(Classes, ClassVersion, VersionString);\r\n"
               ,puStack_104,param_1);
  FUN_00651850(uStack_8,"} // namespace hkHavok%sClasses\r\n",puStack_78);
  iVar1 = 0;
  if (-1 < iStack_f0) {
    do {
      if (*(int *)(puStack_f8 + iVar1 * 8) != -1) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 <= iStack_f0);
  }
  if (iVar1 <= iStack_f0) {
    do {
      uVar13 = *(undefined4 *)(puStack_f8 + iVar1 * 8 + 4);
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(uVar13);
      do {
        iVar1 = iVar1 + 1;
        if (iStack_f0 < iVar1) break;
      } while (*(int *)(puStack_f8 + iVar1 * 8) == -1);
    } while (iVar1 <= iStack_f0);
  }
  FUN_00756290();
  if (-1 < (int)uStack_28) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_30,uStack_28 & 0x3fffffff,0x18);
  }
  if (-1 < (int)uStack_34) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_3c,uStack_34 & 0x3fffffff,0x18);
  }
  if (-1 < (int)uStack_fc) {
    uVar3 = uStack_fc & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_104,uVar3,0x18);
  }
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(auStack_6c[0],1,0x18);
  if (-1 < (int)uStack_88) {
    uVar3 = uStack_88 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_90,uVar3,0x18);
  }
  if (-1 < (int)uStack_ac) {
    uVar3 = uStack_ac & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_b4,uVar3,0x18);
  }
  if (-1 < (int)uStack_7c) {
    uVar3 = uStack_7c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_84,uVar3,0x18);
  }
  if (-1 < (int)uStack_94) {
    uVar3 = uStack_94 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_9c,uVar3,0x18);
  }
  FUN_00756290();
  FUN_00655b10();
  if (-1 < iStack_130) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBP,iStack_130 * 4,0x18);
  }
  if (-1 < (int)uStack_70) {
    uVar3 = uStack_70 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_78,uVar3,0x18);
  }
  if (-1 < (int)uStack_118) {
    uVar3 = uStack_118 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_120,uVar3,0x18);
  }
  return 0;
}


// hkVersionUtil::generateCppExternClassList(hkOstream&, char const*, hkClass const* const*, char const*)  Windows 0x65c6e0

undefined4 FUN_0065c6e0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  void *_Src;
  size_t sVar2;
  uint uVar3;
  byte *pbVar4;
  size_t sVar5;
  undefined4 *puVar6;
  void **ppvVar7;
  void **ppvVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  void **ppvVar11;
  void **ppvVar12;
  undefined4 uVar13;
  char cStack_8d;
  undefined1 *puStack_8c;
  size_t sStack_88;
  uint uStack_84;
  void *pvStack_80;
  size_t sStack_7c;
  uint uStack_78;
  void *pvStack_74;
  size_t sStack_70;
  uint uStack_6c;
  void *pvStack_68;
  size_t sStack_64;
  uint uStack_60;
  void *pvStack_5c;
  size_t sStack_58;
  uint uStack_54;
  void *pvStack_50;
  size_t sStack_4c;
  uint uStack_48;
  void *pvStack_44;
  size_t sStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 auStack_34 [2];
  uint uStack_2c;
  undefined4 auStack_18 [2];
  uint uStack_10;
  undefined4 auStack_c [2];
  uint uStack_4;
  
  if ((param_3 == (int *)0x0) || (param_4 == 0)) {
    return 1;
  }
  if (param_2 != 0) {
    FUN_00651850(param_1,"#ifndef %s\r\n#define %s\r\n",param_2,param_2);
    FUN_00651600(&UNK_008226cc);
  }
  FUN_00651600(
              "#include <Common/Base/Reflection/hkClass.h>\r\n#include <Common/Base/Reflection/hkInternalClassMember.h>\r\n\r\n#include <Common/Compat/hkHavokAllClasses.h>\r\n\r\n"
              );
  pvStack_68 = (void *)0x0;
  sStack_64 = 0;
  uStack_60 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar5 = iVar1 + 1;
  if ((int)(uStack_60 & 0x3fffffff) < (int)sVar5) {
    sVar2 = (uStack_60 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar5) {
      sVar2 = sVar5;
    }
    FUN_00645390(&pvStack_68,sVar2,1);
  }
  sStack_64 = sVar5;
  _memcpy(pvStack_68,&DAT_007c0dd8,sVar5);
  pvStack_74 = (void *)0x0;
  sStack_70 = 0;
  uStack_6c = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c4a5c);
  sVar5 = iVar1 + 1;
  if ((int)(uStack_6c & 0x3fffffff) < (int)sVar5) {
    sVar2 = (uStack_6c & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar5) {
      sVar2 = sVar5;
    }
    FUN_00645390(&pvStack_74,sVar2,1);
  }
  sStack_70 = sVar5;
  _memcpy(pvStack_74,&DAT_007c4a5c,sVar5);
  pvStack_80 = (void *)0x0;
  sStack_7c = 0;
  uStack_78 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar5 = iVar1 + 1;
  if ((int)(uStack_78 & 0x3fffffff) < (int)sVar5) {
    sVar2 = (uStack_78 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar5) {
      sVar2 = sVar5;
    }
    FUN_00645390(&pvStack_80,sVar2,1);
  }
  sStack_7c = sVar5;
  _memcpy(pvStack_80,&DAT_007c0dd8,sVar5);
  pvStack_44 = (void *)0x0;
  sStack_40 = 0;
  uStack_3c = 0x80000000;
  iVar1 = FUN_00650280(&DAT_00812000);
  sVar5 = iVar1 + 1;
  if ((int)(uStack_3c & 0x3fffffff) < (int)sVar5) {
    sVar2 = (uStack_3c & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar5) {
      sVar2 = sVar5;
    }
    FUN_00645390(&pvStack_44,sVar2,1);
  }
  sStack_40 = sVar5;
  _memcpy(pvStack_44,&DAT_00812000,sVar5);
  pvStack_5c = (void *)0x0;
  sStack_58 = 0;
  uStack_54 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar5 = iVar1 + 1;
  if ((int)(uStack_54 & 0x3fffffff) < (int)sVar5) {
    sVar2 = (uStack_54 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar5) {
      sVar2 = sVar5;
    }
    FUN_00645390(&pvStack_5c,sVar2,1);
  }
  sStack_58 = sVar5;
  _memcpy(pvStack_5c,&DAT_007c0dd8,sVar5);
  pvStack_50 = (void *)0x0;
  sStack_4c = 0;
  uStack_48 = 0x80000000;
  iVar1 = FUN_00650280(&UNK_008341a0);
  sVar5 = iVar1 + 1;
  if ((int)(uStack_48 & 0x3fffffff) < (int)sVar5) {
    sVar2 = (uStack_48 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar5) {
      sVar2 = sVar5;
    }
    FUN_00645390(&pvStack_50,sVar2,1);
  }
  sStack_4c = sVar5;
  _memcpy(pvStack_50,&UNK_008341a0,sVar5);
  _Src = (void *)FUN_00659950();
  puStack_8c = (undefined1 *)0x0;
  sStack_88 = 0;
  uStack_84 = 0x80000000;
  if (_Src == (void *)0x0) {
    FUN_00645390(&puStack_8c,1,1);
    sStack_88 = 1;
    *puStack_8c = 0;
  }
  else {
    iVar1 = FUN_00650280(_Src);
    sVar5 = iVar1 + 1;
    if ((int)(uStack_84 & 0x3fffffff) < (int)sVar5) {
      sVar2 = (uStack_84 & 0x3fffffff) * 2;
      if ((int)sVar2 <= (int)sVar5) {
        sVar2 = sVar5;
      }
      FUN_00645390(&puStack_8c,sVar2,1);
    }
    sStack_88 = sVar5;
    _memcpy(puStack_8c,_Src,sVar5);
  }
  uVar13 = 1;
  ppvVar12 = &pvStack_68;
  ppvVar11 = &pvStack_74;
  puVar10 = auStack_34;
  uVar9 = 1;
  ppvVar8 = &pvStack_80;
  ppvVar7 = &pvStack_44;
  puVar6 = auStack_c;
  FUN_00650c30(auStack_18,&pvStack_50,&pvStack_5c,1);
  FUN_00650c30(puVar6,ppvVar7,ppvVar8,uVar9);
  FUN_00650c30(puVar10,ppvVar11,ppvVar12,uVar13);
  if ((uStack_4 & 0x80000000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(auStack_c[0],uStack_4 & 0x3fffffff,0x18);
  }
  if ((uStack_10 & 0x80000000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(auStack_18[0],uStack_10 & 0x3fffffff,0x18);
  }
  if ((uStack_84 & 0x80000000) == 0) {
    uVar3 = uStack_84 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_8c,uVar3,0x18);
  }
  if ((uStack_48 & 0x80000000) == 0) {
    uVar3 = uStack_48 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_50,uVar3,0x18);
  }
  if ((uStack_54 & 0x80000000) == 0) {
    uVar3 = uStack_54 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_5c,uVar3,0x18);
  }
  if ((uStack_3c & 0x80000000) == 0) {
    uVar3 = uStack_3c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_44,uVar3,0x18);
  }
  if ((uStack_78 & 0x80000000) == 0) {
    uVar3 = uStack_78 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_80,uVar3,0x18);
  }
  if ((uStack_6c & 0x80000000) == 0) {
    uVar3 = uStack_6c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_74,uVar3,0x18);
  }
  if ((uStack_60 & 0x80000000) == 0) {
    uVar3 = uStack_60 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_68,uVar3,0x18);
  }
  FUN_00651850(param_1,"namespace hkHavok%sClasses\r\n{\r\n",auStack_34[0]);
  FUN_00651850(param_1,
               "\textern const char VersionString[];\r\n\textern const int ClassVersion;\r\n\textern const hkStaticClassNameRegistry %s;\r\n"
               ,param_4);
  FUN_00651600(&UNK_008226cc);
  uStack_38 = uStack_38 & 0xffffff00;
  FUN_00756240(uStack_38);
  for (; *param_3 != 0; param_3 = param_3 + 1) {
    uVar9 = FUN_00648ca0();
    uVar9 = FUN_00756120(uVar9);
    FUN_00756050(&cStack_8d,uVar9);
    if (cStack_8d == '\0') {
      uVar9 = FUN_00648ca0();
      FUN_00756070(uVar9,1);
      pbVar4 = (byte *)FUN_006491e0();
      if ((*pbVar4 & 1) == 0) {
        uVar9 = FUN_006495f0(0);
        uVar9 = FUN_00648ca0(uVar9);
        FUN_00651850(param_1,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar9);
      }
    }
  }
  FUN_00651850(param_1,"} // namespace hkHavok%sClasses\r\n",auStack_34[0]);
  if (param_2 != 0) {
    FUN_00651850(param_1,"#endif // %s",param_2);
    FUN_00651600(&UNK_008226cc);
  }
  FUN_00756290();
  if (-1 < (int)uStack_2c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(auStack_34[0],uStack_2c & 0x3fffffff,0x18);
  }
  return 0;
}


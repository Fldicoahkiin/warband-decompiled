// hkVersionUtil::generateCppExternClassList(hkOstream&, char const*, hkClass const* const*, char const*)  Windows 0x65c6e0

undefined4 FUN_0065c6e0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  void *_Src;
  size_t sVar2;
  LPVOID pvVar3;
  uint uVar4;
  byte *pbVar5;
  size_t sVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  undefined4 **ppuVar9;
  undefined4 uVar10;
  undefined4 **ppuVar11;
  undefined4 **ppuVar12;
  undefined4 **ppuVar13;
  undefined4 uVar14;
  char cStack_8d;
  undefined4 *puStack_8c;
  size_t sStack_88;
  uint uStack_84;
  undefined4 *puStack_80;
  size_t sStack_7c;
  uint uStack_78;
  undefined4 *puStack_74;
  size_t sStack_70;
  uint uStack_6c;
  undefined4 *puStack_68;
  size_t sStack_64;
  uint uStack_60;
  undefined4 *puStack_5c;
  size_t sStack_58;
  uint uStack_54;
  undefined4 *puStack_50;
  size_t sStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  size_t sStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 *apuStack_34 [2];
  uint uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 *apuStack_18 [2];
  uint uStack_10;
  undefined4 *apuStack_c [2];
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
  puStack_68 = (undefined4 *)0x0;
  sStack_64 = 0;
  uStack_60 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar6 = iVar1 + 1;
  if ((int)(uStack_60 & 0x3fffffff) < (int)sVar6) {
    sVar2 = (uStack_60 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar6) {
      sVar2 = sVar6;
    }
    FUN_00645390(&puStack_68,sVar2,1);
  }
  sStack_64 = sVar6;
  _memcpy(puStack_68,&DAT_007c0dd8,sVar6);
  puStack_74 = (undefined4 *)0x0;
  sStack_70 = 0;
  uStack_6c = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c4a5c);
  sVar6 = iVar1 + 1;
  if ((int)(uStack_6c & 0x3fffffff) < (int)sVar6) {
    sVar2 = (uStack_6c & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar6) {
      sVar2 = sVar6;
    }
    FUN_00645390(&puStack_74,sVar2,1);
  }
  sStack_70 = sVar6;
  _memcpy(puStack_74,&DAT_007c4a5c,sVar6);
  puStack_80 = (undefined4 *)0x0;
  sStack_7c = 0;
  uStack_78 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar6 = iVar1 + 1;
  if ((int)(uStack_78 & 0x3fffffff) < (int)sVar6) {
    sVar2 = (uStack_78 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar6) {
      sVar2 = sVar6;
    }
    FUN_00645390(&puStack_80,sVar2,1);
  }
  sStack_7c = sVar6;
  _memcpy(puStack_80,&DAT_007c0dd8,sVar6);
  puStack_44 = (undefined4 *)0x0;
  sStack_40 = 0;
  uStack_3c = 0x80000000;
  iVar1 = FUN_00650280(&DAT_00812000);
  sVar6 = iVar1 + 1;
  if ((int)(uStack_3c & 0x3fffffff) < (int)sVar6) {
    sVar2 = (uStack_3c & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar6) {
      sVar2 = sVar6;
    }
    FUN_00645390(&puStack_44,sVar2,1);
  }
  sStack_40 = sVar6;
  _memcpy(puStack_44,&DAT_00812000,sVar6);
  puStack_5c = (undefined4 *)0x0;
  sStack_58 = 0;
  uStack_54 = 0x80000000;
  iVar1 = FUN_00650280(&DAT_007c0dd8);
  sVar6 = iVar1 + 1;
  if ((int)(uStack_54 & 0x3fffffff) < (int)sVar6) {
    sVar2 = (uStack_54 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar6) {
      sVar2 = sVar6;
    }
    FUN_00645390(&puStack_5c,sVar2,1);
  }
  sStack_58 = sVar6;
  _memcpy(puStack_5c,&DAT_007c0dd8,sVar6);
  puStack_50 = (undefined4 *)0x0;
  sStack_4c = 0;
  uStack_48 = 0x80000000;
  iVar1 = FUN_00650280(&UNK_008341a0);
  sVar6 = iVar1 + 1;
  if ((int)(uStack_48 & 0x3fffffff) < (int)sVar6) {
    sVar2 = (uStack_48 & 0x3fffffff) * 2;
    if ((int)sVar2 <= (int)sVar6) {
      sVar2 = sVar6;
    }
    FUN_00645390(&puStack_50,sVar2,1);
  }
  sStack_4c = sVar6;
  _memcpy(puStack_50,&UNK_008341a0,sVar6);
  _Src = (void *)FUN_00659950();
  puStack_8c = (undefined4 *)0x0;
  sStack_88 = 0;
  uStack_84 = 0x80000000;
  if (_Src == (void *)0x0) {
    FUN_00645390(&puStack_8c,1,1);
    sStack_88 = 1;
    *(undefined1 *)puStack_8c = 0;
  }
  else {
    iVar1 = FUN_00650280(_Src);
    sVar6 = iVar1 + 1;
    if ((int)(uStack_84 & 0x3fffffff) < (int)sVar6) {
      sVar2 = (uStack_84 & 0x3fffffff) * 2;
      if ((int)sVar2 <= (int)sVar6) {
        sVar2 = sVar6;
      }
      FUN_00645390(&puStack_8c,sVar2,1);
    }
    sStack_88 = sVar6;
    _memcpy(puStack_8c,_Src,sVar6);
  }
  uVar14 = 1;
  ppuVar13 = &puStack_68;
  ppuVar12 = &puStack_74;
  ppuVar11 = apuStack_34;
  uVar10 = 1;
  ppuVar9 = &puStack_80;
  ppuVar8 = &puStack_44;
  ppuVar7 = apuStack_c;
  FUN_00650c30(apuStack_18,&puStack_50,&puStack_5c,1);
  FUN_00650c30(ppuVar7,ppuVar8,ppuVar9,uVar10);
  FUN_00650c30(ppuVar11,ppuVar12,ppuVar13,uVar14);
  if ((uStack_4 & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,apuStack_c[0],uStack_4 & 0x3fffffff,0x18);
  }
  if ((uStack_10 & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,apuStack_18[0],uStack_10 & 0x3fffffff,0x18);
  }
  if ((uStack_84 & 0x80000000) == 0) {
    uVar4 = uStack_84 & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_8c,uVar4,0x18);
  }
  if ((uStack_48 & 0x80000000) == 0) {
    uVar4 = uStack_48 & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_50,uVar4,0x18);
  }
  if ((uStack_54 & 0x80000000) == 0) {
    uVar4 = uStack_54 & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_5c,uVar4,0x18);
  }
  if ((uStack_3c & 0x80000000) == 0) {
    uVar4 = uStack_3c & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_44,uVar4,0x18);
  }
  if ((uStack_78 & 0x80000000) == 0) {
    uVar4 = uStack_78 & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_80,uVar4,0x18);
  }
  if ((uStack_6c & 0x80000000) == 0) {
    uVar4 = uStack_6c & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_74,uVar4,0x18);
  }
  if ((uStack_60 & 0x80000000) == 0) {
    uVar4 = uStack_60 & 0x3fffffff;
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,puStack_68,uVar4,0x18);
  }
  FUN_00651850(param_1,"namespace hkHavok%sClasses\r\n{\r\n",apuStack_34[0]);
  FUN_00651850(param_1,
               "\textern const char VersionString[];\r\n\textern const int ClassVersion;\r\n\textern const hkStaticClassNameRegistry %s;\r\n"
               ,param_4);
  FUN_00651600(&UNK_008226cc);
  uStack_38 = uStack_38 & 0xffffff00;
  FUN_00756240(uStack_38);
  for (; *param_3 != 0; param_3 = param_3 + 1) {
    uVar10 = FUN_00648ca0();
    iVar1 = FUN_00756120(uVar10);
    FUN_00756050(auStack_28,&cStack_8d,iVar1);
    if (cStack_8d == '\0') {
      uVar10 = FUN_00648ca0();
      FUN_00756070(uVar10,1);
      pbVar5 = (byte *)FUN_006491e0();
      if ((*pbVar5 & 1) == 0) {
        uVar10 = FUN_006495f0((void *)*param_3,0);
        uVar10 = FUN_00648ca0(uVar10);
        FUN_00651850(param_1,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar10);
      }
    }
  }
  FUN_00651850(param_1,"} // namespace hkHavok%sClasses\r\n",apuStack_34[0]);
  if (param_2 != 0) {
    FUN_00651850(param_1,"#endif // %s",param_2);
    FUN_00651600(&UNK_008226cc);
  }
  FUN_00756290();
  if (-1 < (int)uStack_2c) {
    pvVar3 = TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvVar3,apuStack_34[0],uStack_2c & 0x3fffffff,0x18);
  }
  return 0;
}


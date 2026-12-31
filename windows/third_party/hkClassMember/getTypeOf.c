// hkClassMember::getTypeOf(char const*)  Windows 0x6546f0

int FUN_006546f0(char *param_1)

{
  undefined1 *_Src;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined **ppuVar7;
  undefined1 *local_18;
  size_t local_14;
  uint local_10;
  void *local_c;
  size_t local_8;
  uint local_4;
  
  iVar1 = _strncmp(param_1,"enum ",5);
  if (iVar1 == 0) {
    return 0x18;
  }
  iVar1 = _strncmp(param_1,"flags ",6);
  if (iVar1 == 0) {
    return 0x1f;
  }
  iVar1 = _strncmp(param_1,"hkArray<",8);
  if (iVar1 == 0) {
    return 0x16;
  }
  iVar1 = _strncmp(param_1,"hkSimpleArray<",0xe);
  if (iVar1 == 0) {
    return 0x1a;
  }
  iVar1 = _strncmp(param_1,"char*",5);
  if (iVar1 == 0) {
    return 0x1d;
  }
  iVar1 = _strncmp(param_1,"hkStringPtr",0xb);
  if (iVar1 == 0) {
    return 0x21;
  }
  pcVar2 = _strrchr(param_1,0x2a);
  if ((pcVar2 != (char *)0x0) && (pcVar2[1] == '\0')) {
    return 0x14;
  }
  local_18 = (undefined1 *)0x0;
  local_14 = 0;
  local_10 = 0x80000000;
  if (param_1 == (char *)0x0) {
    FUN_00645390(&local_18,1,1);
    local_14 = 1;
    *local_18 = 0;
  }
  else {
    iVar1 = FUN_00650280(param_1);
    sVar6 = iVar1 + 1;
    if ((int)(local_10 & 0x3fffffff) < (int)sVar6) {
      sVar3 = (local_10 & 0x3fffffff) * 2;
      if ((int)sVar3 <= (int)sVar6) {
        sVar3 = sVar6;
      }
      FUN_00645390(&local_18,sVar3,1);
    }
    local_14 = sVar6;
    _memcpy(local_18,param_1,sVar6);
  }
  iVar1 = thunk_FUN_00629220(param_1,0x5b);
  _Src = local_18;
  if (iVar1 != 0) {
    sVar6 = iVar1 - (int)param_1;
    if ((int)(local_14 - 1) < iVar1 - (int)param_1) {
      sVar6 = local_14 - 1;
    }
    uVar4 = sVar6 + 1;
    local_c = (void *)0x0;
    local_8 = 0;
    local_4 = 0x80000000;
    if (0 < (int)uVar4) {
      FUN_00645390(&local_c,((int)uVar4 < 0) - 1 & uVar4,1);
    }
    local_8 = uVar4;
    _memcpy(local_c,_Src,sVar6);
    sVar3 = local_8;
    *(undefined1 *)((int)local_c + sVar6) = 0;
    if ((int)(local_10 & 0x3fffffff) < (int)local_8) {
      sVar6 = (local_10 & 0x3fffffff) * 2;
      if ((int)sVar6 <= (int)local_8) {
        sVar6 = local_8;
      }
      FUN_00645390(&local_18,sVar6,1);
    }
    local_14 = sVar3;
    _memcpy(local_18,local_c,sVar3);
    if (-1 < (int)local_4) {
      uVar4 = local_4 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_c,uVar4,0x18);
    }
  }
  iVar1 = 0;
  ppuVar7 = &PTR_DAT_00865274;
  do {
    iVar5 = FUN_00650150(local_18,*ppuVar7);
    if (iVar5 == 0) {
      if (-1 < (int)local_10) {
        uVar4 = local_10 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_18,uVar4,0x18);
      }
      return iVar1;
    }
    ppuVar7 = ppuVar7 + 3;
    iVar1 = iVar1 + 1;
  } while ((int)ppuVar7 < 0x86540c);
  if (-1 < (int)local_10) {
    uVar4 = local_10 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,uVar4,0x18);
  }
  return 0;
}


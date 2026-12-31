// FUN_00652080  Windows 0x652080

void * FUN_00652080(void *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  char local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined1 *local_24;
  size_t local_20;
  uint local_1c;
  void *local_18;
  size_t local_14;
  uint local_10;
  void *local_c;
  size_t local_8;
  uint local_4;
  
  local_28 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = 0;
  local_1c = 0x80000000;
  if (param_1 == (void *)0x0) {
    FUN_00645390(&local_24,1,1);
    local_20 = 1;
    *local_24 = 0;
  }
  else {
    iVar2 = FUN_00650280(param_1);
    sVar6 = iVar2 + 1;
    if ((int)(local_1c & 0x3fffffff) < (int)sVar6) {
      sVar5 = (local_1c & 0x3fffffff) * 2;
      if ((int)sVar5 <= (int)sVar6) {
        sVar5 = sVar6;
      }
      FUN_00645390(&local_24,sVar5,1);
    }
    local_20 = sVar6;
    _memcpy(local_24,param_1,sVar6);
  }
  local_c = (void *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  iVar2 = FUN_00650280(&DAT_0080e0c0);
  sVar6 = iVar2 + 1;
  if ((int)(local_4 & 0x3fffffff) < (int)sVar6) {
    sVar5 = (local_4 & 0x3fffffff) * 2;
    if ((int)sVar5 <= (int)sVar6) {
      sVar5 = sVar6;
    }
    FUN_00645390(&local_c,sVar5,1);
  }
  local_8 = sVar6;
  _memcpy(local_c,&DAT_0080e0c0,sVar6);
  local_18 = (void *)0x0;
  local_14 = 0;
  local_10 = 0x80000000;
  iVar2 = FUN_00650280(&DAT_007c117c);
  sVar6 = iVar2 + 1;
  if ((int)(local_10 & 0x3fffffff) < (int)sVar6) {
    sVar5 = (local_10 & 0x3fffffff) * 2;
    if ((int)sVar5 <= (int)sVar6) {
      sVar5 = sVar6;
    }
    FUN_00645390(&local_18,sVar5,1);
  }
  local_14 = sVar6;
  _memcpy(local_18,&DAT_007c117c,sVar6);
  FUN_00650d20(&local_2a,&local_18,&local_c,1);
  if ((local_10 & 0x80000000) == 0) {
    uVar3 = local_10 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,uVar3,0x18);
  }
  if ((local_4 & 0x80000000) == 0) {
    uVar3 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar3,0x18);
  }
  local_18 = (void *)0x0;
  local_14 = 0;
  local_10 = 0x80000000;
  iVar2 = FUN_00650280(&DAT_0080e0c0);
  sVar6 = iVar2 + 1;
  if ((int)(local_10 & 0x3fffffff) < (int)sVar6) {
    sVar5 = (local_10 & 0x3fffffff) * 2;
    if ((int)sVar5 <= (int)sVar6) {
      sVar5 = sVar6;
    }
    FUN_00645390(&local_18,sVar5,1);
  }
  local_14 = sVar6;
  _memcpy(local_18,&DAT_0080e0c0,sVar6);
  local_c = (void *)0x0;
  local_8 = 0;
  local_4 = 0x80000000;
  iVar2 = FUN_00650280(&DAT_00832854);
  sVar6 = iVar2 + 1;
  if ((int)(local_4 & 0x3fffffff) < (int)sVar6) {
    sVar5 = (local_4 & 0x3fffffff) * 2;
    if ((int)sVar5 <= (int)sVar6) {
      sVar5 = sVar6;
    }
    FUN_00645390(&local_c,sVar5,1);
  }
  local_8 = sVar6;
  _memcpy(local_c,&DAT_00832854,sVar6);
  pcVar4 = (char *)FUN_00650d20(&local_29,&local_c,&local_18,1);
  if ((*pcVar4 == '\0') && (local_2a == '\0')) {
    local_2a = '\0';
  }
  else {
    local_2a = '\x01';
  }
  if ((local_4 & 0x80000000) == 0) {
    uVar3 = local_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,uVar3,0x18);
  }
  if ((local_10 & 0x80000000) == 0) {
    uVar3 = local_10 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,uVar3,0x18);
  }
  pcVar4 = (char *)FUN_00650730(&local_29,&DAT_00832850);
  if (*pcVar4 == '\0') {
    if (local_2a == '\0') {
      if ((local_1c & 0x80000000) == 0) {
        uVar3 = local_1c & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_24,uVar3,0x18);
      }
      return param_1;
    }
  }
  else {
    iVar2 = 0x7fffffff;
    if ((int)(local_20 - 3) < 0x7fffffff) {
      iVar2 = local_20 - 3;
    }
    sVar6 = iVar2 + 1;
    _memmove(local_24,local_24 + 2,sVar6);
    local_24[iVar2] = 0;
    if ((int)(local_1c & 0x3fffffff) < (int)sVar6) {
      sVar5 = (local_1c & 0x3fffffff) * 2;
      if ((int)sVar5 <= (int)sVar6) {
        sVar5 = sVar6;
      }
      FUN_00645390(&local_24,sVar5,1);
    }
    local_2a = '\x01';
    local_20 = sVar6;
  }
  sVar6 = local_20;
  if ((int)(param_2[2] & 0x3fffffff) < (int)local_20) {
    sVar5 = (param_2[2] & 0x3fffffff) * 2;
    sVar7 = local_20;
    if ((int)local_20 < (int)sVar5) {
      sVar7 = sVar5;
    }
    FUN_00645390(param_2,sVar7,1);
  }
  param_2[1] = sVar6;
  _memcpy((void *)*param_2,local_24,sVar6);
  pvVar1 = (void *)*param_2;
  if (-1 < (int)local_1c) {
    uVar3 = local_1c & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_24,uVar3,0x18);
  }
  return pvVar1;
}


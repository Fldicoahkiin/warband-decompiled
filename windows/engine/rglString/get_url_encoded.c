// rglString::get_url_encoded(bool const&) const  Windows 0x4542f0

undefined4 * __thiscall FUN_004542f0(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  char *_Src;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_a4 [20];
  undefined4 uStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [128];
  
  if (*(int *)(param_1 + 0xc) < 1) {
    FUN_004536e0(param_1);
  }
  else {
    pcVar4 = *(char **)(param_1 + 4);
    builtin_strncpy(local_a4,"0123456789AB",0xc);
    builtin_strncpy(local_a4 + 0xc,"CDEF",5);
    _Src = (char *)FUN_00623e32(*(int *)(param_1 + 0xc) * 3);
    pcVar5 = pcVar4 + *(int *)(param_1 + 0xc);
    pcVar2 = _Src;
    if (*param_3 == '\0') {
joined_r0x00454374:
      for (; pcVar4 < pcVar5; pcVar4 = pcVar4 + 1) {
        if ((&DAT_007c4710)[*pcVar4] == '\0') {
          *pcVar2 = '%';
          pcVar2[1] = local_a4[(int)*pcVar4 >> 4];
          pcVar2 = pcVar2 + 2;
          *pcVar2 = local_a4[(int)*pcVar4 & 0xf];
        }
        else {
          *pcVar2 = *pcVar4;
        }
        pcVar2 = pcVar2 + 1;
      }
    }
    else {
      for (; pcVar4 < pcVar5; pcVar4 = pcVar4 + 1) {
        *pcVar2 = *pcVar4;
        pcVar2 = pcVar2 + 1;
        if (*pcVar4 == '?') {
          pcVar4 = pcVar4 + 1;
          goto joined_r0x00454374;
        }
      }
    }
    *pcVar2 = '\0';
    puStack_8c = auStack_80;
    uStack_88 = 0x80;
    iStack_84 = 0;
    auStack_80[0] = 0;
    uStack_90 = 0;
    pcVar4 = _Src;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar4 - (int)(_Src + 1);
    if (iVar3 != 0) {
      FUN_00452d90(iVar3);
      _memcpy(puStack_8c,_Src,iVar3 + 1);
      iStack_84 = iVar3;
    }
    FUN_00625b52(_Src);
    iVar3 = iStack_84;
    param_2[1] = param_2 + 4;
    param_2[2] = 0x80;
    param_2[3] = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    *param_2 = 0;
    if (iStack_84 != 0) {
      FUN_00452d90(iStack_84);
      _memcpy((void *)param_2[1],puStack_8c,iVar3 + 1);
      param_2[3] = iVar3;
    }
    if (puStack_8c != auStack_80) {
      _free(puStack_8c);
      return param_2;
    }
  }
  return param_2;
}


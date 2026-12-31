// hkClassMember::getSubtypeOf(char const*)  Windows 0x6549b0

undefined4 FUN_006549b0(char *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvStack_c;
  uint uStack_8;
  uint uStack_4;
  
  iVar1 = _strncmp(param_1,"hkArray<",8);
  if (iVar1 == 0) {
    uVar2 = FUN_00650280(param_1 + 8);
    pvStack_c = (void *)0x0;
    uStack_8 = 0;
    uStack_4 = 0x80000000;
    if (0 < (int)uVar2) {
      FUN_00645390(&pvStack_c,((int)uVar2 < 0) - 1 & uVar2,1);
    }
    uStack_8 = uVar2;
    _memcpy(pvStack_c,param_1 + 8,uVar2 - 1);
    *(undefined1 *)((int)pvStack_c + (uVar2 - 1)) = 0;
    uVar3 = FUN_006546f0(pvStack_c);
    if (-1 < (int)uStack_4) {
      uVar2 = uStack_4 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvStack_c,uVar2,0x18);
    }
    return uVar3;
  }
  iVar1 = _strncmp(param_1,"hkSimpleArray<",0xe);
  if (iVar1 == 0) {
    uVar2 = FUN_00650280(param_1 + 0xe);
    pvStack_c = (void *)0x0;
    uStack_8 = 0;
    uStack_4 = 0x80000000;
    if (0 < (int)uVar2) {
      FUN_00645390(&pvStack_c,((int)uVar2 < 0) - 1 & uVar2,1);
    }
    uStack_8 = uVar2;
    _memcpy(pvStack_c,param_1 + 0xe,uVar2 - 1);
    *(undefined1 *)((int)pvStack_c + (uVar2 - 1)) = 0;
    uVar3 = FUN_006546f0(pvStack_c);
  }
  else {
    iVar1 = thunk_FUN_00629220(param_1,0x5b);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = thunk_FUN_00629220(param_1,0x5d);
    uVar2 = iVar4 - iVar1;
    pvStack_c = (void *)0x0;
    uStack_8 = 0;
    uStack_4 = 0x80000000;
    if (0 < (int)uVar2) {
      FUN_00645390(&pvStack_c,((int)uVar2 < 0) - 1 & uVar2,1);
    }
    uStack_8 = uVar2;
    _memcpy(pvStack_c,(void *)(iVar1 + 1),uVar2 - 1);
    *(undefined1 *)((int)pvStack_c + (uVar2 - 1)) = 0;
    uVar3 = FUN_006502a0(pvStack_c,0);
  }
  if (-1 < (int)uStack_4) {
    uVar2 = uStack_4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(pvStack_c,uVar2,0x18);
  }
  return uVar3;
}


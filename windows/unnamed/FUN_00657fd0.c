// FUN_00657fd0  Windows 0x657fd0

undefined4 __thiscall FUN_00657fd0(int *param_1,undefined4 param_2)

{
  size_t _Size;
  int iVar1;
  size_t sVar2;
  undefined1 **ppuVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puStack_358;
  size_t sStack_354;
  undefined1 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  char acStack_32c [4];
  undefined1 auStack_328 [4];
  undefined4 auStack_324 [4];
  undefined2 uStack_312;
  undefined2 local_310;
  undefined4 local_30c;
  undefined1 auStack_22c [556];
  
  iVar1 = FUN_00657ce0();
  if (iVar1 != 0) {
    return 1;
  }
  uStack_33c = param_2;
  local_310 = 2;
  local_30c = 0;
  uStack_340 = 0x658012;
  uStack_312 = Ordinal_9();
  puStack_350 = (undefined1 *)param_1[8];
  uStack_340 = 4;
  puStack_344 = auStack_324;
  uStack_348 = 4;
  uStack_34c = 0xffff;
  auStack_324[0] = 1;
  sStack_354 = 0x658037;
  Ordinal_21();
  sStack_354 = 0x10;
  puStack_358 = auStack_328;
  iVar1 = Ordinal_2(param_1[8]);
  if ((iVar1 == -1) || (iVar1 = Ordinal_13(param_1[8],2), iVar1 == -1)) {
    (**(code **)(*param_1 + 0x10))();
    return 1;
  }
  TlsGetValue(DAT_02dad240);
  puStack_350 = (undefined1 *)FUN_00645ab0(1,0x18);
  uVar6 = 0x100;
  uStack_34c = 1;
  uStack_348 = 1;
  *puStack_350 = 0;
  Ordinal_57(auStack_324);
  if (acStack_32c[0] == '\0') {
    if (((uint)puStack_350 & 0x3fffffff) == 0) {
      FUN_00645390(&puStack_358,1,1);
    }
    sStack_354 = 1;
    *puStack_358 = 0;
  }
  else {
    iVar1 = FUN_00650280(acStack_32c);
    _Size = iVar1 + 1;
    if ((int)((uint)puStack_350 & 0x3fffffff) < (int)_Size) {
      sVar2 = ((uint)puStack_350 & 0x3fffffff) * 2;
      if ((int)sVar2 <= (int)_Size) {
        sVar2 = _Size;
      }
      FUN_00645390(&puStack_358,sVar2,1);
    }
    sStack_354 = _Size;
    _memcpy(puStack_358,acStack_32c,_Size);
  }
  FUN_00651c90(auStack_22c,0x200);
  pcVar4 = "] port ";
  ppuVar3 = &puStack_358;
  FUN_00651600("Listening on host[");
  FUN_00651a50(ppuVar3);
  FUN_00651600(pcVar4);
  FUN_006516c0(param_2);
  uVar5 = 0x16c;
  (**(code **)(*DAT_02dad2d0 + 0xc))
            (0,0xffffffff,auStack_22c,".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp",0x16c);
  FUN_00651520();
  if (-1 < (int)uVar6) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar5,uVar6 & 0x3fffffff,0x18);
  }
  return 0;
}


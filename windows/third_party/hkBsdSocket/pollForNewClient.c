// hkBsdSocket::pollForNewClient()  Windows 0x6581e0

undefined4 __fastcall FUN_006581e0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_478;
  undefined1 *puStack_474;
  undefined1 *puStack_470;
  undefined4 uStack_46c;
  undefined1 *puStack_468;
  int iStack_464;
  undefined4 *puStack_460;
  undefined4 uStack_45c;
  undefined4 *puStack_458;
  undefined4 uStack_454;
  undefined2 uStack_440;
  undefined2 uStack_43e;
  undefined2 uStack_43c;
  undefined1 auStack_434 [8];
  undefined4 local_42c;
  undefined4 local_428;
  undefined1 auStack_41c [20];
  undefined4 local_408;
  int local_404;
  undefined4 local_304;
  int local_300;
  undefined1 auStack_230 [560];
  
  local_404 = *(int *)(param_1 + 0x20);
  if (local_404 != -1) {
    uStack_454 = &local_42c;
    puStack_458 = &local_304;
    uStack_45c = 0;
    puStack_460 = &local_408;
    iStack_464 = local_404 + 1;
    local_408 = 1;
    local_304 = 1;
    local_42c = 0;
    local_428 = 0;
    puStack_468 = (undefined1 *)0x658237;
    local_300 = local_404;
    iVar2 = Ordinal_18();
    if (0 < iVar2) {
      uStack_46c = *(undefined4 *)(param_1 + 0x20);
      puStack_468 = auStack_41c;
      puStack_470 = (undefined1 *)0x65824d;
      iVar2 = Ordinal_151();
      if (iVar2 != 0) {
        uStack_478 = *(undefined4 *)(param_1 + 0x20);
        puStack_470 = auStack_434 + -0x18;
        puStack_474 = auStack_434;
        iVar2 = Ordinal_1();
        TlsGetValue(DAT_02dad240);
        puStack_468 = (undefined1 *)FUN_00645ab0(1,0x18);
        iStack_464 = 1;
        puStack_460 = (undefined4 *)0x1;
        *puStack_468 = 0;
        uVar7 = CONCAT22(uStack_43c,uStack_43e);
        uVar1 = Ordinal_15();
        uVar3 = Ordinal_12(CONCAT22(uStack_43e,uStack_440),uVar1);
        FUN_006504b0(&puStack_470,"Socket got connection from [%s:%d]\n",uVar3);
        FUN_00651c90(auStack_230,0x200);
        FUN_00651a50(&puStack_470);
        uVar3 = 0x193;
        uVar6 = 0xffffffff;
        (**(code **)(*DAT_02dad2d0 + 0xc))
                  (0,0xffffffff,auStack_230,".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp",0x193);
        FUN_00651520();
        if (iVar2 != -1) {
          uVar5 = 4;
          uStack_478 = 1;
          Ordinal_21(iVar2,6,1,&uStack_478,4);
          TlsGetValue(DAT_02dad240);
          iVar4 = FUN_00645ab0(0x24,0x16);
          *(undefined2 *)(iVar4 + 4) = 0x24;
          uVar3 = FUN_00657fa0(iVar2);
          if (-1 < (int)uVar6) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(uVar5,uVar6 & 0x3fffffff,0x18);
          }
          return uVar3;
        }
        if (-1 < (int)uVar7) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(uVar3,uVar7 & 0x3fffffff,0x18);
        }
      }
    }
  }
  return 0;
}


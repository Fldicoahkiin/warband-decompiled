// hkpCollisionDispatcher::debugPrintTable()  Windows 0x68a510

/* WARNING: Removing unreachable block (ram,0x0068a5df) */
/* WARNING: Removing unreachable block (ram,0x0068a7ef) */

void __fastcall FUN_0068a510(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  undefined1 auStack_33e [6];
  int iStack_338;
  int iStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  uint uStack_324;
  undefined1 auStack_308 [256];
  undefined1 auStack_208 [520];
  
  iStack_328 = param_1;
  (**(code **)(*DAT_02dad2d0 + 0x1c))(0x5e4345e4,"hkpCollisionDispatcher::debugPrintTable");
  if ((*(int *)(param_1 + 0x1e30) != 0) && (*(int *)(param_1 + 0x1e34) != 0)) {
    iVar9 = 0;
    iStack_334 = 3;
    do {
      iVar1 = FUN_00650280("\nEntries for (continuous)");
      sVar7 = iVar1 + 1;
      if (0 < (int)sVar7) {
        sVar6 = 0;
        if (-1 < (int)sVar7) {
          sVar6 = sVar7;
        }
        FUN_00645390(auStack_33e + -6,sVar6,1);
      }
      _memcpy((void *)0x0,"\nEntries for (continuous)",sVar7);
      uVar2 = FUN_0069e280(iVar9);
      FUN_00650a50(&uStack_32c,uVar2);
      FUN_00651c90(auStack_208,0x200);
      FUN_00651a50(&uStack_32c);
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,auStack_208,".\\Dispatch\\hkpCollisionDispatcher.cpp",0x222);
      FUN_00651520();
      iVar1 = 1;
      iStack_338 = iStack_334;
      do {
        pcVar8 = (char *)(*(int *)(param_1 + 0x1e34) + iStack_338);
        if (pcVar8[2] < 'd') {
          uVar2 = FUN_0069e280(iVar1);
          uVar3 = FUN_0069e280((int)*pcVar8);
          uVar4 = FUN_0069e280((int)pcVar8[1]);
          FUN_00650110(auStack_308,0xff,&UNK_0083bbe0,uVar2,(int)pcVar8[2],uVar3,uVar4);
          FUN_00651c90(auStack_208,0x200);
          FUN_00651600(auStack_308);
          (**(code **)(*DAT_02dad2d0 + 0xc))
                    (0,0xffffffff,auStack_208,".\\Dispatch\\hkpCollisionDispatcher.cpp",0x231);
          FUN_00651520();
          param_1 = iStack_330;
        }
        iVar1 = iVar1 + 1;
        iStack_338 = iStack_338 + 3;
      } while (iVar1 < 0x20);
      if (-1 < (int)uStack_324) {
        uVar5 = uStack_324 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_32c,uVar5,0x18);
      }
      iVar9 = iVar9 + 1;
      iStack_334 = iStack_334 + 0x60;
    } while (iStack_334 < 0xc03);
    iVar9 = 0;
    iStack_338 = 3;
    do {
      iVar1 = FUN_00650280("\nEntries for (discrete)");
      sVar7 = iVar1 + 1;
      if (0 < (int)sVar7) {
        sVar6 = 0;
        if (-1 < (int)sVar7) {
          sVar6 = sVar7;
        }
        FUN_00645390(auStack_33e + -6,sVar6,1);
      }
      _memcpy((void *)0x0,"\nEntries for (discrete)",sVar7);
      uVar2 = FUN_0069e280(iVar9);
      FUN_00650a50(&uStack_32c,uVar2);
      FUN_00651c90(auStack_208,0x200);
      FUN_00651a50(&uStack_32c);
      (**(code **)(*DAT_02dad2d0 + 0xc))
                (0,0xffffffff,auStack_208,".\\Dispatch\\hkpCollisionDispatcher.cpp",0x239);
      FUN_00651520();
      iVar1 = 1;
      iStack_334 = iStack_338;
      do {
        pcVar8 = (char *)(*(int *)(param_1 + 0x1e30) + iStack_334);
        if (pcVar8[2] < 'd') {
          uVar2 = FUN_0069e280(iVar1);
          uVar3 = FUN_0069e280((int)*pcVar8);
          uVar4 = FUN_0069e280((int)pcVar8[1]);
          FUN_00650110(auStack_308,0xff,&UNK_0083bbe0,uVar2,(int)pcVar8[2],uVar3,uVar4);
          FUN_00651c90(auStack_208,0x200);
          FUN_00651600(auStack_308);
          (**(code **)(*DAT_02dad2d0 + 0xc))
                    (0,0xffffffff,auStack_208,".\\Dispatch\\hkpCollisionDispatcher.cpp",0x248);
          FUN_00651520();
          param_1 = iStack_330;
        }
        iVar1 = iVar1 + 1;
        iStack_334 = iStack_334 + 3;
      } while (iVar1 < 0x20);
      if (-1 < (int)uStack_324) {
        uVar5 = uStack_324 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_32c,uVar5,0x18);
      }
      iVar9 = iVar9 + 1;
      iStack_338 = iStack_338 + 0x60;
    } while (iStack_338 < 0xc03);
    (**(code **)(*DAT_02dad2d0 + 0x20))();
  }
  return;
}


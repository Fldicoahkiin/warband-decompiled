// hkMonitorStreamAnalyzer::writeStatistics(hkOstream&, int)  Windows 0x64cda0

void __thiscall FUN_0064cda0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar4;
  int iVar5;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  iVar5 = 0;
  iStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0x80000000;
  uVar4 = param_1;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      uVar2 = FUN_0064c580(param_1,iVar5,uVar4 & 0xffffff00);
      uVar4 = extraout_ECX;
      if (uStack_8 == (uStack_4 & 0x3fffffff)) {
        FUN_00645410(&iStack_c,4);
        uVar4 = extraout_ECX_00;
      }
      *(undefined4 *)(iStack_c + uStack_8 * 4) = uVar2;
      uStack_8 = uStack_8 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 4));
  }
  FUN_0064c680(param_2,&iStack_c,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
               param_3,*(undefined4 *)(param_1 + 0x20),1);
  iVar5 = 0;
  if (0 < (int)uStack_8) {
    do {
      puVar1 = *(undefined4 **)(iStack_c + iVar5 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0064a4b0();
        pvVar3 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar3 + 100) < *(int *)((int)pvVar3 + 0x34)) {
          *(int *)((int)pvVar3 + 100) = *(int *)((int)pvVar3 + 100) + 1;
          *puVar1 = *(undefined4 *)((int)pvVar3 + 0x60);
          *(undefined4 **)((int)pvVar3 + 0x60) = puVar1;
        }
        else {
          FUN_00645620(5,puVar1,0x1c);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uStack_8);
  }
  uVar4 = uStack_4;
  if (-1 < (int)uStack_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_c,uVar4 * 4,0x18);
  }
  return;
}


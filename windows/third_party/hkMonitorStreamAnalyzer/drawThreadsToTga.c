// hkMonitorStreamAnalyzer::drawThreadsToTga(hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkOstream&)  Windows 0x64cec0

void __thiscall FUN_0064cec0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  uint extraout_ECX;
  uint uVar5;
  uint extraout_ECX_00;
  int iVar6;
  undefined1 *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [24];
  
  iVar1 = *(int *)(param_1 + 4);
  local_24 = local_18;
  local_20 = 0;
  local_1c = -0x7ffffffa;
  uVar5 = param_1;
  if (6 < iVar1) {
    iVar6 = 0xc;
    if (0xb < iVar1) {
      iVar6 = iVar1;
    }
    FUN_00645390(&local_24,iVar6,4);
    uVar5 = extraout_ECX;
  }
  iVar6 = 0;
  local_20 = iVar1;
  if (0 < iVar1) {
    do {
      uVar3 = FUN_0064c580(param_1,iVar6,uVar5 & 0xffffff00);
      *(undefined4 *)(local_24 + iVar6 * 4) = uVar3;
      iVar6 = iVar6 + 1;
      uVar5 = extraout_ECX_00;
    } while (iVar6 < iVar1);
  }
  FUN_0064b9f0(&local_24,param_2,param_1,param_3,0);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(local_24 + iVar6 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0064a4b0();
        pvVar4 = TlsGetValue(DAT_02dad240);
        if (*(int *)((int)pvVar4 + 100) < *(int *)((int)pvVar4 + 0x34)) {
          *(int *)((int)pvVar4 + 100) = *(int *)((int)pvVar4 + 100) + 1;
          *puVar2 = *(undefined4 *)((int)pvVar4 + 0x60);
          *(undefined4 **)((int)pvVar4 + 0x60) = puVar2;
        }
        else {
          FUN_00645620(5,puVar2,0x1c);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  iVar1 = local_1c;
  if (-1 < local_1c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_24,iVar1 * 4,0x18);
  }
  return;
}


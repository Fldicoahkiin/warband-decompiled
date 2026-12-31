// hkpCharacterProxy::refreshManifold(hkpAllCdPointCollector&)  Windows 0x73f610

void __thiscall FUN_0073f610(int *param_1,int *param_2)

{
  uint uVar1;
  undefined1 auStack_200 [4];
  float fStack_1fc;
  undefined **ppuStack_1c0;
  undefined **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined1 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_198 [404];
  
  (**(code **)(*param_2 + 8))();
  FUN_00741190(*(undefined4 *)(*(int *)(param_1[0xc] + 8) + 0x74));
  fStack_1fc = (float)param_1[0x17] + (float)param_1[0x16] + fStack_1fc;
  (**(code **)(*(int *)param_1[0xc] + 0x40))(param_2,auStack_200);
  uStack_1b4 = 0x7f7fffee;
  puStack_1a8 = auStack_198;
  ppuStack_1b8 = hkpAllCdPointCollector::vftable;
  uStack_1a0 = 0x80000008;
  uStack_1a4 = 0;
  (**(code **)(*param_1 + 0xc))(param_2,&ppuStack_1b8);
  ppuStack_1c0 = hkpAllCdPointCollector::vftable;
  if (-1 < (int)puStack_1a8) {
    uVar1 = (uint)puStack_1a8 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_1b0,uVar1 * 0x30,0x18);
  }
  return;
}


// hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo(hkpAgentNnEntry**, hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&, hkpContinuousSimulation::CollisionQualityOverride, hkpPostCollideJob*)  Windows 0x6cc6b0

void __thiscall
FUN_006cc6b0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 local_180;
  undefined1 local_17f;
  undefined1 local_17e;
  undefined2 local_17c;
  undefined2 local_17a;
  undefined2 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined2 local_15c;
  undefined2 local_158;
  undefined2 local_156;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_140;
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined2 local_12c;
  undefined2 local_12a;
  undefined2 local_120;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  int local_100 [56];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    FUN_0071c7d0(param_2,param_3,param_4,param_5,param_6);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xe0);
    local_17c = 0x50;
    local_17a = 0xffff;
    local_16c = 0;
    local_168 = 0;
    local_150 = *(undefined4 *)(param_4 + 0x50);
    local_14c = *(undefined4 *)(param_4 + 0x54);
    local_148 = *(undefined4 *)(param_4 + 0x58);
    local_144 = *(undefined4 *)(param_4 + 0x5c);
    local_170 = 0;
    local_15c = 0;
    local_154 = param_2;
    local_160 = 0;
    local_180 = 0xf;
    local_17e = 1;
    local_158 = (undefined2)param_3;
    local_156 = (undefined2)iVar1;
    local_17f = 1;
    local_140 = (undefined1)param_6;
    local_164 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x70);
    if (0 < (int)param_3) {
      local_160 = FUN_006ca350((int)(param_3 - 1) / iVar1 + 1,iVar1);
      local_170 = *(undefined2 *)(param_5 + 0x20);
      local_17e = 2;
      FUN_007593e0(&local_180,1);
    }
    FUN_00759c30();
    if (0 < (int)param_3) {
      local_12c = 0x30;
      local_114 = local_164;
      local_12a = 0xffff;
      local_11c = param_5;
      local_120 = local_170;
      local_118 = local_168;
      local_1c = *(int *)(param_1 + 0xc) + 0x1c0;
      local_130 = 0xe;
      local_12f = 0;
      local_12e = 2;
      local_110 = local_160;
      FUN_006cc9f0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x74));
      iVar1 = *(int *)(param_1 + 0xc);
      FUN_006bcc60(iVar1 + 0x1d0,iVar1 + 0x1c0);
      local_18 = *(undefined4 *)(*(int *)(iVar1 + 0x74) + 4);
      local_14 = &DAT_02daf1e0;
      local_100[0] = iVar1;
      local_20 = param_1;
      FUN_006db780(local_100,0,&local_130);
    }
    if (-1 < (int)(param_3 | 0x80000000)) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_2,param_3 * 4,0x18);
      return;
    }
  }
  return;
}


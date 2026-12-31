// hkpMouseSpringAction::hkpMouseSpringAction(hkVector4f const&, hkVector4f const&, float, float, float, hkpRigidBody*, hkArray<void (*)(hkpMouseSpringAction*, hkStepInfo const&, hkVector4f const&), hkContainerHeapAllocator> const*)  Windows 0x745b90

undefined4 * __thiscall
FUN_00745b90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int *param_8)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined **local_110;
  undefined4 local_10c;
  undefined4 local_e4;
  int local_e0;
  undefined4 uStack_d4;
  undefined1 local_d0 [12];
  int local_c4;
  undefined1 local_b0 [80];
  undefined1 local_60 [92];
  
  FUN_007b10b0(param_7,0);
  *param_1 = hkpMouseSpringAction::vftable;
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xb] = param_2[3];
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[0xf] = param_3[3];
  param_1[0x10] = param_4;
  param_1[0x11] = param_5;
  param_1[0x13] = param_6;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0x80000000;
  param_1[0x12] = 0x437a0000;
  if (param_8 != (int *)0x0) {
    uVar1 = param_1[0x17];
    if ((int)(uVar1 & 0x3fffffff) < param_8[1]) {
      if (-1 < (int)uVar1) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(param_1[0x15],uVar1 * 4,0x18);
      }
      TlsGetValue(DAT_02dad240);
      uVar3 = FUN_00645ab0(param_8[1] * 4,0x18);
      param_1[0x15] = uVar3;
      param_1[0x17] = param_1[0x17] & 0x40000000 | param_8[1];
    }
    iVar5 = param_8[1];
    puVar4 = (undefined4 *)param_1[0x15];
    param_1[0x16] = iVar5;
    if (0 < iVar5) {
      iVar6 = *param_8 - (int)puVar4;
      do {
        *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
        puVar4 = puVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  iVar5 = *(int *)(param_7 + 8);
  param_1[0x14] = 0xffffffff;
  if (iVar5 == 0) {
    param_1[5] = s_hkpMouseSpringAction_0086ad64;
  }
  else {
    FUN_0066c4e0(0x3f800000);
    puVar4 = (undefined4 *)FUN_0064e160();
    local_150 = *puVar4;
    local_14c = puVar4[1];
    local_148 = puVar4[2];
    local_144 = puVar4[3];
    local_140 = puVar4[4];
    local_13c = puVar4[5];
    local_138 = puVar4[6];
    local_134 = puVar4[7];
    local_130 = puVar4[8];
    local_12c = puVar4[9];
    local_128 = puVar4[10];
    local_124 = puVar4[0xb];
    local_120 = *param_3;
    local_11c = param_3[1];
    local_118 = param_3[2];
    local_114 = param_3[3];
    FUN_007454f0(local_d0,&local_150,0);
    pcVar2 = *(code **)(*(int *)(iVar5 + 0x7c) + 0x9a8 +
                       (uint)*(byte *)((local_c4 + 0xd) * 0x20 +
                                       *(int *)(*(int *)(param_7 + 0x10) + 0xc) +
                                      *(int *)(iVar5 + 0x7c)) * 0x14);
    FUN_00741190(*(undefined4 *)(iVar5 + 0x74));
    local_e4 = 0x7f7fffee;
    local_10c = 0x7f7fffee;
    local_110 = hkpClosestCdPointCollector::vftable;
    local_e0 = 0;
    (*pcVar2)(local_60,param_7 + 0x10,local_b0,&local_110);
    param_1[5] = s_hkpMouseSpringAction_0086ad64;
    if (local_e0 != 0) {
      param_1[0x14] = uStack_d4;
      return param_1;
    }
  }
  return param_1;
}


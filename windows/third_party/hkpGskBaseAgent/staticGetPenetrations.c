// hkpGskBaseAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x69fef0

void FUN_0069fef0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined1 auStack_1f2 [6];
  float local_1ec;
  undefined1 auStack_1e8 [4];
  byte local_1e4;
  byte local_1e3;
  byte local_1e2;
  undefined1 local_1d0 [52];
  int iStack_19c;
  undefined4 uStack_198;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  FUN_006450c0(param_1[2],param_2[2]);
  if (piVar2[3] == 3) {
    FUN_007053e0(piVar3,piVar2,local_1d0);
  }
  else {
    FUN_007051b0(piVar3,piVar2,local_1d0);
  }
  local_18c = (uint)local_1e3;
  local_190 = (uint)local_1e4;
  local_188 = local_1e2 & 0xf;
  local_184 = (uint)(local_1e2 >> 4);
  local_180 = 1;
  local_17c = 0;
  (**(code **)(*piVar3 + 0x3c))(&local_1ec,local_190,local_170);
  (**(code **)(*piVar2 + 0x3c))(auStack_1f2 + iStack_19c * 2 + -6,uStack_198,auStack_bc);
  iVar6 = FUN_00709bd0(piVar3,piVar2,auStack_1e8,auStack_1f2 + -6);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  if (iVar6 == 0) {
    if ((local_1ec - (float)piVar3[4]) - (float)piVar2[4] < 0.0) {
      (**(code **)(*param_4 + 4))(param_1,param_2);
      return;
    }
  }
  else {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}


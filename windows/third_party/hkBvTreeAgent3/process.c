// hkBvTreeAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x6efdf0

int FUN_006efdf0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_250 [64];
  undefined1 local_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtBvTree3";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  uVar5 = piVar4[8];
  if ((uint)piVar4[0xb] < uVar5 + 0x4010) {
    uVar5 = (**(code **)(*piVar4 + 0x14))(0x4010);
  }
  else {
    piVar4[8] = uVar5 + 0x4010;
  }
  FUN_00644ed0(param_1 + 8);
  iVar6 = FUN_006ef340(*param_1,param_1[1],local_250,param_1 + 0x1c,param_1[3],0,uVar5,0x1000);
  uVar7 = FUN_006ef2b0(param_1[1],local_210);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "StNarrow";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_006fe0b0(param_3,param_1[0x19] + param_3,param_1,uVar7,(iVar6 < 0) - 1 & uVar5,param_5);
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = uVar5;
  if (uVar5 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(uVar5);
  }
  return param_3 + 0x10;
}


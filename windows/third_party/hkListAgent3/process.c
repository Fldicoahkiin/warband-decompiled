// hkListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x72ef70

int FUN_0072ef70(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtList3";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar2 = **(int **)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 0x1c);
  piVar6 = TlsGetValue(DAT_02dad240);
  iVar7 = piVar6[8];
  uVar9 = iVar3 * 4 + 0x14U & 0xfffffff0;
  uVar8 = iVar7 + uVar9;
  if ((uint)piVar6[0xb] < uVar8) {
    iVar7 = (**(code **)(*piVar6 + 0x14))(uVar9);
  }
  else {
    piVar6[8] = uVar8;
  }
  iVar10 = 0;
  uVar8 = 0;
  uVar9 = 1;
  if (0 < iVar3) {
    do {
      if ((0xff < uVar8) || ((*(uint *)(iVar2 + 0x50 + (uVar8 >> 5) * 4) & uVar9) != 0)) {
        *(uint *)(iVar7 + iVar10 * 4) = uVar8;
        iVar10 = iVar10 + 1;
      }
      uVar8 = uVar8 + 1;
      uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    } while ((int)uVar8 < iVar3);
  }
  *(undefined4 *)(iVar7 + iVar10 * 4) = 0xffffffff;
  FUN_006fe0b0(param_3,*(int *)(param_1 + 100) + param_3,param_1,iVar2 + 0x10,iVar7,param_5);
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = iVar7;
  if (iVar7 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar7);
  }
  return param_3 + 0x10;
}


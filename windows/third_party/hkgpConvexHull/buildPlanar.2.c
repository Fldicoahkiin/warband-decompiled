// hkgpConvexHull::buildPlanar(hkStridedVertices const&, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Windows 0x763820

undefined4 FUN_00763820(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar7;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  if (param_1[2] == 0x10) {
    uVar3 = FUN_007637c0(*param_1,param_1[1],param_2,param_3);
    return uVar3;
  }
  uVar2 = param_1[1];
  puVar7 = (undefined4 *)*param_1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < (int)uVar2) {
    FUN_00645390(&local_c,((int)uVar2 < 0) - 1 & uVar2,0x10);
  }
  iVar5 = 0;
  if (0 < (int)param_1[1]) {
    iVar6 = 0;
    do {
      uVar3 = puVar7[1];
      puVar4 = (undefined4 *)(local_c + iVar6);
      uVar1 = puVar7[2];
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x10;
      *puVar4 = *puVar7;
      puVar4[1] = uVar3;
      puVar4[2] = uVar1;
      puVar4[3] = 0;
      puVar7 = (undefined4 *)((int)puVar7 + param_1[2]);
    } while (iVar5 < (int)param_1[1]);
  }
  local_8 = uVar2;
  uVar3 = FUN_007637c0(-(uint)(uVar2 != 0) & local_c,uVar2,param_2,param_3);
  if (-1 < unaff_EBP) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBX,unaff_EBP << 4,0x18);
  }
  return uVar3;
}


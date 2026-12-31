// hkgpConvexHull::buildPlanar(hkStridedVertices const&, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Windows 0x763820

undefined4 __thiscall
FUN_00763820(void *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  LPVOID this;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  uint local_8;
  int local_4;
  
  if (param_2[2] == 0x10) {
    uVar3 = FUN_007637c0(param_1,*param_2,param_2[1],param_3,param_4);
    return uVar3;
  }
  uVar2 = param_2[1];
  puVar7 = (undefined4 *)*param_2;
  local_c = (undefined4 *)0x0;
  local_8 = 0;
  local_4 = -0x80000000;
  if (0 < (int)uVar2) {
    FUN_00645390(&local_c,((int)uVar2 < 0) - 1 & uVar2,0x10);
  }
  iVar5 = 0;
  if (0 < (int)param_2[1]) {
    iVar6 = 0;
    do {
      uVar3 = puVar7[1];
      puVar4 = (undefined4 *)((int)local_c + iVar6);
      uVar1 = puVar7[2];
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x10;
      *puVar4 = *puVar7;
      puVar4[1] = uVar3;
      puVar4[2] = uVar1;
      puVar4[3] = 0;
      puVar7 = (undefined4 *)((int)puVar7 + param_2[2]);
    } while (iVar5 < (int)param_2[1]);
  }
  local_8 = uVar2;
  uVar3 = FUN_007637c0(param_1,-(uint)(uVar2 != 0) & (uint)local_c,uVar2,param_3,param_4);
  iVar5 = local_4;
  if (-1 < local_4) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_c,iVar5 << 4,0x18);
  }
  return uVar3;
}


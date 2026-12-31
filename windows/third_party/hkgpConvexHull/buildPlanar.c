// hkgpConvexHull::buildPlanar(hkVector4f const*, int, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Windows 0x7637c0

void __thiscall
FUN_007637c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = *param_5;
  puVar1[1] = param_5[1];
  puVar1[2] = param_5[2];
  puVar1[3] = param_5[3];
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0xc0) = *param_4;
  *(undefined4 *)(iVar2 + 0xc4) = param_4[1];
  *(undefined4 *)(iVar2 + 200) = param_4[2];
  *(undefined4 *)(iVar2 + 0xcc) = param_4[3];
  FUN_0076caa0();
  return;
}


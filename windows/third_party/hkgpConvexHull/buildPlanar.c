// hkgpConvexHull::buildPlanar(hkVector4f const*, int, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Windows 0x7637c0

undefined4 __thiscall
FUN_007637c0(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_4;
  puVar1[1] = param_4[1];
  puVar1[2] = param_4[2];
  puVar1[3] = param_4[3];
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0xc0) = *param_3;
  *(undefined4 *)(iVar2 + 0xc4) = param_3[1];
  *(undefined4 *)(iVar2 + 200) = param_3[2];
  *(undefined4 *)(iVar2 + 0xcc) = param_3[3];
  uVar3 = FUN_0076caa0();
  return uVar3;
}


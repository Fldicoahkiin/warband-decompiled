// hkgpConvexHull::build(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Windows 0x763670

undefined4 __thiscall
FUN_00763670(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  puVar1[3] = param_3[3];
  uVar2 = FUN_0076caa0(param_1,param_2,0,0);
  return uVar2;
}


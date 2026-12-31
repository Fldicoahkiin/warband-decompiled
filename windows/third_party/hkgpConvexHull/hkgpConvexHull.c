// hkgpConvexHull::hkgpConvexHull()  Windows 0x7631b0

undefined4 * __fastcall FUN_007631b0(undefined4 *param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *param_1 = hkgpConvexHull::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x80000000;
  pvVar1 = TlsGetValue(DAT_02dad240);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x90);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00645580(0xb,7);
  }
  else {
    *(int *)((int)pvVar1 + 0x94) = *(int *)((int)pvVar1 + 0x94) + -1;
    *(undefined4 *)((int)pvVar1 + 0x90) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  uVar3 = FUN_00769150();
  param_1[2] = uVar3;
  param_1[3] = 0;
  return param_1;
}


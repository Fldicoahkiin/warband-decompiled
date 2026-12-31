// hkgpConvexHull::~hkgpConvexHull()  Windows 0x763230

void __fastcall FUN_00763230(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  LPVOID pvVar3;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = hkgpConvexHull::vftable;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00769070();
    pvVar3 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar3 + 0x94) < *(int *)((int)pvVar3 + 0x34)) {
      *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar3 + 0x90);
      *(undefined4 **)((int)pvVar3 + 0x90) = puVar1;
    }
    else {
      FUN_00645620(0xb,puVar1,7);
    }
  }
  uVar2 = param_1[6];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[4],uVar2 & 0x3fffffff,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


// hkgpConvexHull::clone() const  Windows 0x7632c0

int __fastcall FUN_007632c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(0x1c,7);
  *(undefined2 *)(iVar3 + 4) = 0x1c;
  iVar3 = FUN_007631b0();
  puVar1 = *(undefined4 **)(iVar3 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00769070();
    pvVar4 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar4 + 0x94) < *(int *)((int)pvVar4 + 0x34)) {
      *(int *)((int)pvVar4 + 0x94) = *(int *)((int)pvVar4 + 0x94) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar4 + 0x90);
      *(undefined4 **)((int)pvVar4 + 0x90) = puVar1;
    }
    else {
      FUN_00645620(0xb,puVar1,7);
    }
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  uVar5 = FUN_007691b0();
  *(undefined4 *)(iVar3 + 8) = uVar5;
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x14);
  uVar6 = *(uint *)(iVar3 + 0x18) & 0x3fffffff;
  if ((int)uVar6 < iVar2) {
    iVar7 = uVar6 * 2;
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    FUN_00645390((int *)(iVar3 + 0x10),iVar7,1);
  }
  iVar7 = 0;
  *(int *)(iVar3 + 0x14) = iVar2;
  if (0 < *(int *)(iVar3 + 0x14)) {
    do {
      *(undefined1 *)(*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0x14)) =
           *(undefined1 *)(iVar7 + *(int *)(param_1 + 0x10));
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar3 + 0x14));
  }
  return iVar3;
}


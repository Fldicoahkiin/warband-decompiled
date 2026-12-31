// hkpMoppBvTreeShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  Windows 0x66a320

uint * __thiscall
FUN_0066a320(int param_1,uint *param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined1 auStack_130 [16];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_f0 [236];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcBundleMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  *(int *)(param_4 + 0x90) = *(int *)(param_4 + 0x90) + 1;
  *(int *)(param_4 + 0xe0) = *(int *)(param_4 + 0xe0) + 1;
  *(int *)(param_4 + 0x130) = *(int *)(param_4 + 0x130) + 1;
  local_120 = *(undefined4 *)(param_1 + 0x20);
  local_10c = *(undefined4 *)(param_1 + 0x1c);
  local_110 = *(undefined4 *)(param_1 + 0x18);
  local_11c = *(undefined4 *)(param_1 + 0x24);
  local_118 = *(undefined4 *)(param_1 + 0x28);
  local_114 = *(undefined4 *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x34) + 0x10;
  }
  local_108 = local_10c;
  FUN_006ed840(local_f0,param_2,iVar4,(int)auStack_130,param_3,param_4,param_5);
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if ((*param_2 & 8) != 0) {
    *(undefined4 *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = 0;
  }
  *(int *)(param_4 + 0x90) = *(int *)(param_4 + 0x90) + -1;
  if ((*param_2 & 4) != 0) {
    *(undefined4 *)(param_4 + 0x70 + *(int *)(param_4 + 0x90) * 4) = 0;
  }
  *(int *)(param_4 + 0xe0) = *(int *)(param_4 + 0xe0) + -1;
  if ((*param_2 & 2) != 0) {
    *(undefined4 *)(param_4 + 0xc0 + *(int *)(param_4 + 0xe0) * 4) = 0;
  }
  *(int *)(param_4 + 0x130) = *(int *)(param_4 + 0x130) + -1;
  if ((*param_2 & 1) != 0) {
    *(undefined4 *)(param_4 + 0x110 + *(int *)(param_4 + 0x130) * 4) = 0;
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_2;
}


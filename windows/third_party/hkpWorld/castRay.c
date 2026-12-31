// hkpWorld::castRay(hkpWorldRayCastInput const&, hkpRayHitCollector&) const  Windows 0x6a5f60

void __thiscall FUN_006a5f60(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtworldCastRayCollector";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if ((*(int *)(param_1 + 0x58) == 0) || (*(char *)(*(int *)(param_1 + 0x58) + 0x18) != '\0')) {
    FUN_00779880(*(undefined4 *)(param_1 + 0x54),param_2,*(undefined4 *)(param_1 + 0x78),0,param_3);
  }
  else {
    FUN_006d0cc0(param_2,*(undefined4 *)(param_1 + 0x78),param_3);
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}


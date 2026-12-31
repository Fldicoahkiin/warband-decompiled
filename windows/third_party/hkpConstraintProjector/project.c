// hkpConstraintProjector::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpRigidBody*, float) const  Windows 0x6e0af0

void __thiscall
FUN_006e0af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_64 [16];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = "TtConstraintProjector";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  FUN_006e0a70(local_64,0);
  local_24 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0x80000000;
  local_10 = 0x80000000;
  local_4 = 0x80000000;
  puVar4 = local_64;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_006e1400(param_2,param_3,param_4);
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  FUN_006e6bf0();
  return;
}


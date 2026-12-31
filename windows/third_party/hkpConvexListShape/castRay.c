// hkpConvexListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Windows 0x680010

undefined4 __thiscall FUN_00680010(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  DWORD dwTlsIndex;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  undefined1 uStack_219;
  int local_218;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcCxList";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  local_218 = -1;
  for (iVar4 = (**(code **)(*(int *)(param_1 + 0x14) + 8))(); iVar4 != -1;
      iVar4 = (**(code **)(*(int *)(param_1 + 0x14) + 0xc))(iVar4)) {
    piVar5 = (int *)(**(code **)(*(int *)(param_1 + 0x14) + 0x14))(iVar4,auStack_210);
    (**(code **)(*piVar5 + 0x20))(&uStack_219,param_3,param_4);
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (local_218 != -1) {
    *(int *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = local_218;
  }
  dwTlsIndex = DAT_02dad244;
  *(bool *)param_2 = local_218 != -1;
  pvVar3 = TlsGetValue(dwTlsIndex);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_2;
}


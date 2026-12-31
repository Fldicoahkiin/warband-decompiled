// hkpShapeCollection::getMaximumProjection(hkVector4f const&) const  Windows 0x670bf0

float10 __thiscall FUN_00670bf0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fStack_224;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TthkpShapeCollection::getMaximumProjection";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  for (iVar4 = (**(code **)(*(int *)(param_1 + 0x10) + 8))(); iVar4 != -1;
      iVar4 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))(iVar4)) {
    piVar5 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x14))(iVar4,auStack_210);
    fVar6 = (float10)(**(code **)(*piVar5 + 0xc))(param_2);
    if (fStack_224 <= (float)fVar6) {
      fStack_224 = (float)fVar6;
    }
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return (float10)-3.40282e+38;
}


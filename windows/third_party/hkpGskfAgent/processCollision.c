// hkpGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x6a0ab0

void __thiscall FUN_006a0ab0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int iVar7;
  code *pcVar8;
  
  pcVar8 = TlsGetValue_exref;
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "LtGskAgent";
    puVar1[3] = "StTim";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 4;
  }
  if (*(float *)(param_4 + 0x50) != *(float *)(param_1 + 0x18)) {
    iVar7 = *(int *)(param_2 + 8);
    iVar2 = *(int *)(param_3 + 8);
    fVar4 = *(float *)(param_4 + 0x58) * *(float *)(iVar7 + 0x5c);
    fVar5 = *(float *)(param_4 + 0x58) * *(float *)(iVar2 + 0x5c);
    if (*(float *)(param_4 + 4) < *(float *)(param_1 + 0x2c)) {
      *(float *)(param_1 + 0x2c) =
           *(float *)(param_1 + 0x2c) -
           (*(float *)(param_1 + 0x28) *
            ((*(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48)) * fVar5 +
            (*(float *)(iVar7 + 0x48) - *(float *)(iVar7 + 0x58)) * fVar4) +
            (fVar4 * (*(float *)(iVar7 + 0x40) - *(float *)(iVar7 + 0x50)) +
            fVar5 * (*(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40))) *
            *(float *)(param_1 + 0x20) +
            *(float *)(param_1 + 0x24) *
            ((*(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44)) * fVar5 +
            (*(float *)(iVar7 + 0x44) - *(float *)(iVar7 + 0x54)) * fVar4) +
           fVar5 * *(float *)(iVar2 + 0x9c) * *(float *)(iVar2 + 0xa0) +
           *(float *)(iVar7 + 0xa0) * *(float *)(iVar7 + 0x9c) * fVar4);
      if (*(float *)(param_4 + 4) < *(float *)(param_1 + 0x2c)) goto LAB_006a0c84;
    }
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "StGsk";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 0x54);
  FUN_006a0a30(param_2,param_3,param_4,param_5);
  pcVar8 = TlsGetValue_exref;
LAB_006a0c84:
  iVar7 = (*pcVar8)(DAT_02dad244);
  puVar1 = *(undefined4 **)(iVar7 + 4);
  if (puVar1 < *(undefined4 **)(iVar7 + 0xc)) {
    *puVar1 = &DAT_007c0b54;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)(iVar7 + 4) = puVar1 + 3;
  }
  return;
}


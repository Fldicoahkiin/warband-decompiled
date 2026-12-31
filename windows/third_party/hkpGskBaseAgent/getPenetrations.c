// hkpGskBaseAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Windows 0x69fcc0

void __thiscall FUN_0069fcc0(int param_1,int *param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  float unaff_EBX;
  int unaff_EDI;
  undefined4 uStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined1 local_1b0 [180];
  undefined1 auStack_fc [148];
  undefined1 auStack_68 [100];
  
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "LtGsk";
    puVar2[3] = "Sttim";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 4;
  }
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "StSepNormal";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  piVar3 = (int *)*param_2;
  FUN_006450c0(param_2[2],*(undefined4 *)(param_3 + 8));
  iVar1 = param_1 + 0xc;
  (**(code **)(*piVar3 + 0x3c))(iVar1,*(undefined1 *)(param_1 + 0x14),local_1b0);
  (**(code **)(*uStack_1f4 + 0x3c))(iVar1 + iStack_1dc * 2,uStack_1d8,auStack_fc);
  iVar9 = FUN_00709bd0(piVar3,unaff_EDI,auStack_68,local_1b0 + -0x48);
  if (iStack_1d4 != 0) {
    FUN_00707830(iVar1);
  }
  if (iVar9 == 0) {
    fVar7 = (fStack_1ec - (float)piVar3[4]) - *(float *)(unaff_EDI + 0x10);
    pfVar4 = (float *)param_2[2];
    *(float *)(param_1 + 0x20) =
         (float)uStack_1f4 * pfVar4[4] + unaff_EBX * *pfVar4 + fStack_1f0 * pfVar4[8];
    *(float *)(param_1 + 0x24) =
         pfVar4[9] * fStack_1f0 + pfVar4[1] * unaff_EBX + pfVar4[5] * (float)uStack_1f4;
    *(float *)(param_1 + 0x28) =
         fStack_1f0 * pfVar4[10] + pfVar4[6] * (float)uStack_1f4 + pfVar4[2] * unaff_EBX;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(float *)(param_1 + 0x2c) = fVar7;
    if (fVar7 < 0.0) {
      (**(code **)(*param_5 + 4))(param_2,param_3);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    iVar1 = *param_5;
    *(undefined4 *)(param_1 + 0x28) = 0;
    pcVar5 = *(code **)(iVar1 + 4);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    (*pcVar5)(param_2,param_3);
  }
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = &DAT_007c0b54;
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  return;
}


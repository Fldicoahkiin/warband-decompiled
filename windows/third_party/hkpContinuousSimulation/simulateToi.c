// hkpContinuousSimulation::simulateToi(hkpWorld*, hkpToiEvent&, float, float)  Windows 0x71f010

void __thiscall FUN_0071f010(float param_1,int param_2,float *param_3,float param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  size_t _Size;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_EBX;
  code *pcVar12;
  int iVar13;
  float10 fVar14;
  void *pvStack_354;
  int *piStack_350;
  void *pvStack_34c;
  int iStack_348;
  void *apvStack_344 [2];
  float local_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  undefined1 auStack_32c [4];
  undefined4 uStack_328;
  int local_320;
  int local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined1 *local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined1 auStack_300 [260];
  undefined1 auStack_1fc [80];
  undefined1 auStack_1ac [16];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_7c [120];
  
  local_33c = param_1;
  if ((DAT_02db0f79 != '\0') || (FUN_007acb40(&DAT_02db0f79), DAT_02db0f79 != '\0')) {
    local_31c = 1000;
    local_318 = 1000;
    local_314 = 1000;
    local_310 = 4;
    local_30c = (undefined1 *)0x4;
    local_308 = 0;
    local_304 = 0;
    local_320 = 3;
    piVar1 = (int *)((int)param_1 + 0x30);
    iVar6 = (**(code **)(**(int **)((int)param_1 + 0x48) + 0xc))(param_3,piVar1,&local_320);
    if (iVar6 != 1) {
      piVar8 = (int *)(*(int *)((int)param_1 + 0xc) + 0x90);
      *piVar8 = *piVar8 + 1;
      local_33c = *param_3;
      local_30c = auStack_300;
      local_308 = 0;
      local_304 = 0x80000040;
      fVar14 = (float10)FUN_006a4cc0();
      fStack_338 = (float)fVar14;
      fStack_334 = fStack_338 - local_33c;
      fStack_330 = 1.0 / fStack_334;
      FUN_0071f650(param_2 + 0x1d0);
      uStack_8c = 0x3f800000;
      fStack_a0 = param_4;
      uStack_98 = 1;
      uStack_94 = 1;
      fStack_9c = 1.0 / param_4;
      uStack_190 = 0;
      uStack_194 = 0;
      uStack_198 = 0;
      uStack_19c = 0;
      uStack_180 = 0;
      uStack_184 = 0;
      uStack_188 = 0;
      uStack_18c = 0;
      FUN_006a4b20(0x3f000000,0x3fb33333);
      FUN_006bcc60(auStack_1ac,&local_33c);
      FUN_006d6ae0(&local_33c,auStack_1ac,auStack_7c,local_314,local_310,auStack_1fc);
      pvVar7 = TlsGetValue(DAT_02dad244);
      puVar3 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar3 = "LtTOI";
        puVar3[3] = "StSolveToi";
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 4;
      }
      if (*(char *)((int)param_3[3] + 0xe8) == '\x05') {
        piStack_350 = *(int **)((int)param_3[4] + 200);
      }
      else {
        piStack_350 = *(int **)((int)param_3[3] + 200);
      }
      _Size = piStack_350[0x13];
      piVar8 = TlsGetValue(DAT_02dad240);
      pvStack_34c = (void *)piVar8[8];
      uVar10 = _Size + 0x10 & 0xfffffff0;
      uVar2 = (int)pvStack_34c + uVar10;
      if ((uint)piVar8[0xb] < uVar2) {
        pvStack_34c = (void *)(**(code **)(*piVar8 + 0x14))(uVar10);
      }
      else {
        piVar8[8] = uVar2;
      }
      apvStack_344[0] = pvStack_34c;
      _memset(pvStack_34c,0,_Size);
      apvStack_344[0] =
           (void *)FUN_0071dac0(auStack_32c,auStack_1fc,param_3,*(undefined4 *)(iStack_348 + 0x48),
                                param_2,&local_30c,apvStack_344);
      FUN_006d6c10(auStack_1fc);
      if (*(char *)((int)param_3[3] + 0xe8) == '\x05') {
        pvStack_354 = *(void **)((int)param_3[4] + 200);
      }
      else {
        pvStack_354 = *(void **)((int)param_3[3] + 200);
      }
      (**(code **)(*(int *)param_3[5] + 0x20))(pvStack_354,param_3 + 6);
      if (pvStack_34c == (void *)0x0) {
        iVar6 = *(int *)((int)param_1 + 0x34) + -1;
        if (-1 < iVar6) {
          iVar13 = iVar6 * 0x70;
          do {
            iVar11 = *(int *)(*piVar1 + 0xc + iVar13);
            iVar9 = *piVar1 + iVar13;
            if (((*(int *)(iVar11 + 200) == unaff_EBX) &&
                (*(char *)((uint)*(ushort *)(iVar11 + 0xa4) + (int)pvStack_354) == '\x10')) ||
               ((*(int *)(*(int *)(iVar9 + 0x10) + 200) == unaff_EBX &&
                (*(char *)((uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 0xa4) + (int)pvStack_354) ==
                 '\x10')))) {
              iVar11 = *(int *)(iVar9 + 0xc);
              if (*(char *)(iVar11 + 0xe8) == '\x05') {
                iVar11 = *(int *)(iVar9 + 0x10);
              }
              (**(code **)(**(int **)(iVar9 + 0x14) + 0x20))
                        (*(undefined4 *)(iVar11 + 200),iVar9 + 0x18);
              *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + -1;
              FUN_0071f7e0(*(int *)((int)param_1 + 0x34) * 0x70 + *piVar1);
            }
            iVar6 = iVar6 + -1;
            iVar13 = iVar13 + -0x70;
          } while (-1 < iVar6);
          pvStack_34c = pvStack_354;
        }
        FUN_006448f0(local_314,local_310,4);
      }
      else {
        local_310 = 0;
      }
      piVar8 = TlsGetValue(DAT_02dad240);
      piVar8[8] = (int)pvStack_34c;
      if (pvStack_34c == (void *)piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(pvStack_34c);
      }
      (**(code **)(*(int *)piStack_350[0x12] + 0x18))(param_3,piVar1,&fStack_334);
      pcVar12 = TlsGetValue_exref;
      pvVar7 = TlsGetValue(DAT_02dad244);
      puVar3 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar3 = "StPendingOperations";
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
      }
      pvVar7 = TlsGetValue(DAT_02dad244);
      puVar3 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar3 = "StCollide";
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
      }
      iVar13 = local_320;
      iVar11 = local_31c;
      iVar6 = local_31c;
      if (local_31c != 0) {
        while (iVar6 = iVar6 + -1, -1 < iVar6) {
          if (*(int *)(*(int *)(iVar13 + iVar6 * 4) + 8) == 0) {
            local_31c = iVar11 + -1;
            *(undefined4 *)(iVar13 + iVar6 * 4) = *(undefined4 *)(iVar13 + local_31c * 4);
            FUN_00644830();
            iVar13 = local_320;
            iVar11 = local_31c;
          }
        }
        uVar4 = *(undefined4 *)(param_2 + 0x74);
        iVar6 = 0;
        if (iVar11 != 0) {
          FUN_0071ca10(iVar13,iVar11,param_2,0);
          if (*(int *)(DAT_02dad1f0 + 4) != 1) {
            (**(code **)(*piStack_350 + 0x3c))(iVar13,iVar11,uVar4,piStack_350 + 0xf);
          }
          iVar13 = local_320;
          iVar6 = local_31c;
        }
        FUN_006449c0(iVar13,iVar6,4);
        pcVar12 = TlsGetValue_exref;
      }
      iVar6 = piStack_350[3];
      piVar1 = (int *)(iVar6 + 0x90);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)(iVar6 + 0x98) == '\0')) {
        if (*(int *)(iVar6 + 0x88) != 0) {
          FUN_006a4ef0();
        }
        if ((*(int *)(iVar6 + 0xa0) == 1) && (*(int *)(iVar6 + 0x8c) != 0)) {
          FUN_006a4f10();
        }
      }
      iVar13 = (*pcVar12)(DAT_02dad244);
      iVar6 = local_31c;
      puVar3 = *(undefined4 **)(iVar13 + 4);
      if (puVar3 < *(undefined4 **)(iVar13 + 0xc)) {
        *puVar3 = &DAT_007c0b54;
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)(iVar13 + 4) = puVar3 + 3;
      }
      if (-1 < local_31c) {
        (*pcVar12)(DAT_02dad240);
        FUN_00645b20(uStack_328,iVar6 * 4,0x18);
      }
    }
  }
  return;
}


// hkCpuAgentSectorJob(hkpMtThreadStructure&, hkJobQueue&, hkJobQueue::JobQueueEntry&)  Windows 0x6db940

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_006db940(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int local_3284;
  int local_3280;
  uint local_327c;
  int local_3274;
  uint local_3270;
  uint local_326c;
  int local_3268;
  undefined4 local_3264;
  uint local_325c;
  undefined **local_3250;
  undefined2 local_324a;
  int local_3248;
  int local_3244;
  int local_3240;
  int local_323c;
  int local_3238;
  undefined4 local_3234;
  undefined4 local_3230;
  uint local_3220 [68];
  int local_3110 [4];
  undefined4 local_3100;
  undefined4 local_30c0;
  undefined4 local_30bc;
  undefined4 local_30b8;
  undefined4 local_30b4;
  int local_30b0;
  undefined1 *local_30a0;
  undefined ***local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x6db950;
  uVar1 = *(undefined4 *)(param_3 + 0x30);
  uVar2 = *(undefined4 *)(param_3 + 0x38);
  piVar10 = param_1 + 0x1c;
  piVar12 = local_3110;
  for (iVar8 = 0x1c; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar12 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar12 = piVar12 + 1;
  }
  local_30bc = *(undefined4 *)(param_3 + 0x34);
  local_30b4 = *(undefined4 *)(param_3 + 0x3c);
  local_324a = 1;
  local_3250 = hkpDeferredConstraintOwner::vftable;
  local_30c0 = uVar1;
  local_30b8 = uVar2;
  FUN_006db8d0();
  local_70 = 3.40282e+38;
  local_309c = &local_3250;
  local_50 = 0;
  local_3248 = 0;
  local_4c = 0;
  local_3244 = 0;
  local_3240 = 0;
  local_323c = 0;
  local_3238 = 0;
  local_3230 = 0;
  if (*param_3 == '\r') {
    iVar8 = *(int *)(param_3 + 0x14);
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar9 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar9 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar9 = "TtNarrowPhase";
      uVar3 = rdtsc();
      puVar9[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar9 + 3;
    }
    local_3268 = *(ushort *)(param_3 + 0x28) - 1;
    local_3274 = *(int *)(param_3 + 0x40) * 4;
    uVar11 = *(uint *)(local_3274 + *(int *)(iVar8 + 0x5c));
    local_3280 = *(int *)(param_3 + 0x40) + 1;
    if (local_3280 == *(int *)(iVar8 + 0x60)) {
      iVar6 = *(int *)(iVar8 + 0x58);
    }
    else {
      iVar6 = 0x200;
    }
    local_3270 = uVar11 + 0x80;
    local_326c = iVar6 + uVar11;
    local_327c = uVar11 + 0x100;
    if (local_3270 < local_326c) {
      if (local_326c <= local_327c) {
        local_327c = 0;
      }
    }
    else {
      local_3270 = 0;
      local_327c = 0;
    }
    do {
      uVar4 = local_3270;
      uVar1 = *(undefined4 *)(uVar11 + 0x14);
      iVar6 = param_1[0x38];
      uVar2 = *(undefined4 *)(uVar11 + 0x10);
      local_30b0 = *(char *)(uVar11 + 0xc) * 0x40 + 0x1c20 + local_3110[0];
      local_3100 = *(undefined4 *)(local_30b0 + 0x10);
      local_30a0 = local_3090;
      local_70 = 3.40282e+38;
      local_20 = 0;
      FUN_00719cd0(uVar11,local_3110,&local_30a0,*(undefined4 *)(uVar11 + 8));
      if (local_30a0 != local_3090) {
        (**(code **)(**(int **)(uVar11 + 8) + 0x18))(uVar2,uVar1,local_3110,&local_30a0);
      }
      if (local_70 != 3.40282e+38) {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x100));
        FUN_0071ae60(&local_30a0,uVar11);
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x100));
      }
      if (local_3238 == 0) {
        local_3230 = 0;
      }
      else {
        if (local_3238 < 1) {
          iVar6 = local_3220[0] + local_3220[1];
          local_3264 = CONCAT31(local_3264._1_3_,1);
          *(undefined4 *)((int)local_3220 + iVar6) = local_3264;
          *(undefined4 *)((int)local_3220 + iVar6 + 4) = local_3234;
        }
        else {
          iVar6 = local_3220[1] + local_3220[0];
          local_325c = local_325c & 0xffffff00;
          *(uint *)((int)local_3220 + iVar6) = local_325c;
          *(undefined4 *)((int)local_3220 + iVar6 + 4) = local_3234;
          *(undefined4 *)((int)local_3220 + iVar6 + 8) = local_3230;
          local_3230 = 0;
        }
        local_3220[1] = local_3220[1] + 0x10;
      }
      local_3238 = 0;
      local_3270 = local_327c;
      if ((local_327c != 0) && (local_327c = local_327c + 0x80, local_326c <= local_327c)) {
        local_3274 = local_3274 + 4;
        local_3280 = local_3280 + 1;
        local_3268 = local_3268 + -1;
        if (local_3268 < 0) {
          local_327c = 0;
        }
        else {
          local_327c = *(uint *)(local_3274 + *(int *)(iVar8 + 0x5c));
          if (local_3280 == *(int *)(iVar8 + 0x60)) {
            local_326c = local_327c + *(int *)(iVar8 + 0x58);
          }
          else {
            local_326c = local_327c + 0x200;
          }
        }
      }
      uVar11 = uVar4;
    } while (uVar4 != 0);
    if (*(int *)(param_3 + 0x20) == 0) {
      if ((((local_323c != 0 || local_3240 != 0) || local_3244 != 0) || local_3248 != 0) ||
         (local_3220[1] != 0)) {
        FUN_006a4fa0(iVar8);
        iVar6 = *(int *)(iVar8 + 8);
        if (*(int *)(iVar8 + 8) <= local_3248) {
          iVar6 = local_3248;
        }
        *(int *)(iVar8 + 8) = iVar6;
        *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + local_3244;
        *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + local_3240;
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + local_323c;
        if (local_3220[1] != 0) {
          FUN_006df7c0(*param_1,(int)local_3220 + local_3220[0],local_3220[1]);
        }
        FUN_006a4fe0(iVar8);
      }
    }
    else {
      piVar10 = *(int **)(*(int *)(param_3 + 0x20) + 0xc + *(short *)(param_3 + 0x24) * 4);
      *piVar10 = local_3248;
      piVar10[1] = local_3244;
      piVar10[2] = local_3240;
      piVar10[3] = local_323c;
      if (local_3220[1] != 0) {
        iVar8 = (int)local_3220[1] >> 4;
        puVar7 = (undefined4 *)((int)piVar10 + piVar10[4] + 0x10);
        puVar9 = (undefined4 *)((int)local_3220 + local_3220[0]);
        if (0 < iVar8) {
          do {
            *puVar7 = *puVar9;
            puVar7[1] = puVar9[1];
            puVar7[2] = puVar9[2];
            puVar7[3] = puVar9[3];
            puVar7 = puVar7 + 4;
            puVar9 = puVar9 + 4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        piVar10[5] = local_3220[1];
      }
    }
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar9 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar9 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar9 = "EtNarrowPhase";
      uVar3 = rdtsc();
      puVar9[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar9 + 3;
    }
  }
  else {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar9 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar9 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar9 = "TtNarrowPhaseTOI";
      uVar3 = rdtsc();
      puVar9[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar9 + 3;
    }
    local_3284 = 0;
    if (*(short *)(param_3 + 0x28) != 0) {
      local_3280 = (uint)*(ushort *)(param_3 + 0x2a) * (uint)*(ushort *)(param_3 + 0x24) * 4;
      do {
        iVar8 = *(int *)(local_3280 + *(int *)(param_3 + 0x2c));
        if (param_3[0x40] == '\0') {
          local_30b0 = *(char *)(iVar8 + 0xc) * 0x40 + 0x1c20 + local_3110[0];
          local_3100 = *(undefined4 *)(local_30b0 + 0x10);
        }
        else {
          local_30b0 = local_3110[0] + 0x1de0;
          local_3100 = *(undefined4 *)(*(char *)(iVar8 + 0xc) * 0x40 + 0x1c30 + local_3110[0]);
        }
        local_30a0 = local_3090;
        local_70 = 3.40282e+38;
        local_20 = 0;
        FUN_00719cd0(iVar8,local_3110,&local_30a0,*(undefined4 *)(iVar8 + 8));
        if (local_30a0 != local_3090) {
          (**(code **)(**(int **)(iVar8 + 8) + 0x18))
                    (*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),local_3110,
                     &local_30a0);
        }
        if (local_70 != 3.40282e+38) {
          iVar6 = param_1[0x38];
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x100));
          FUN_0071ae60(&local_30a0,iVar8);
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x100));
        }
        if (local_3238 == 0) {
          local_3230 = 0;
        }
        else {
          if (local_3238 < 1) {
            iVar8 = local_3220[0] + local_3220[1];
            local_3264 = CONCAT31(local_3264._1_3_,1);
            *(undefined4 *)((int)local_3220 + iVar8) = local_3264;
            *(undefined4 *)((int)local_3220 + iVar8 + 4) = local_3234;
          }
          else {
            iVar8 = local_3220[1] + local_3220[0];
            local_325c = local_325c & 0xffffff00;
            *(uint *)((int)local_3220 + iVar8) = local_325c;
            *(undefined4 *)((int)local_3220 + iVar8 + 4) = local_3234;
            *(undefined4 *)((int)local_3220 + iVar8 + 8) = local_3230;
            local_3230 = 0;
          }
          local_3220[1] = local_3220[1] + 0x10;
        }
        local_3280 = local_3280 + 4;
        local_3284 = local_3284 + 1;
        local_3238 = 0;
      } while (local_3284 < (int)(uint)*(ushort *)(param_3 + 0x28));
    }
    piVar10 = *(int **)(*(int *)(param_3 + 0x20) + 0xc + *(short *)(param_3 + 0x24) * 4);
    *piVar10 = local_3248;
    piVar10[1] = local_3244;
    piVar10[2] = local_3240;
    piVar10[3] = local_323c;
    if (local_3220[1] != 0) {
      iVar8 = (int)local_3220[1] >> 4;
      puVar7 = (undefined4 *)((int)piVar10 + piVar10[4] + 0x10);
      puVar9 = (undefined4 *)((int)local_3220 + local_3220[0]);
      if (0 < iVar8) {
        do {
          *puVar7 = *puVar9;
          puVar7[1] = puVar9[1];
          puVar7[2] = puVar9[2];
          puVar7[3] = puVar9[3];
          puVar7 = puVar7 + 4;
          puVar9 = puVar9 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      piVar10[5] = local_3220[1];
    }
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar9 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar9 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar9 = "EtNarrowPhaseTOI";
      uVar3 = rdtsc();
      puVar9[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar5 + 4) = puVar9 + 3;
      FUN_007596b0(param_3,param_3,0);
      return;
    }
  }
  FUN_007596b0(param_3,param_3,0);
  return;
}


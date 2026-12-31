// hkpSaveContactPointsUtil::serialize1nTrack(hkArray<hkpAgent1nSector*, hkContainerHeapAllocator> const&, hkpProcessCollisionInput const*, hkpSerializedTrack1nInfo&)  Windows 0x74b6c0

undefined4 FUN_0074b6c0(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int *local_8;
  undefined1 local_4 [4];
  
  piVar1 = param_3;
  iVar5 = param_1[1];
  if ((int)(param_3[2] & 0x3fffffffU) < iVar5) {
    iVar3 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar5) {
      iVar3 = iVar5;
    }
    FUN_00645390(param_3,iVar3,4);
  }
  local_10 = 0;
  if (param_1[1] < 1) {
    return 0;
  }
  do {
    local_14 = *(int **)(*param_1 + local_10 * 4);
    param_3 = local_14 + 4;
    local_8 = (int *)(*local_14 + 0x10 + (int)local_14);
    iVar5 = local_10;
    if (param_3 < local_8) {
      local_c = local_c & 0xffffff00;
      do {
        local_1c = 0;
        local_18 = 0;
        pvVar2 = TlsGetValue(DAT_02dad240);
        puVar4 = *(undefined4 **)((int)pvVar2 + 0x48);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_00645580(2,0xd);
        }
        else {
          *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + -1;
          *(undefined4 *)((int)pvVar2 + 0x48) = *puVar4;
        }
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0x80000000;
          puVar4[3] = 0;
          puVar4[4] = 0;
          puVar4[5] = 0x80000000;
          puVar4[6] = 0xffffffff;
        }
        iVar3 = FUN_0074b2d0(param_3,local_c,param_2,&local_18,local_4,&local_1c,puVar4);
        if (iVar3 != 0) {
          if (puVar4 != (undefined4 *)0x0) {
            FUN_00742760();
            pvVar2 = TlsGetValue(DAT_02dad240);
            if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x4c)) {
              FUN_00645620(2,puVar4,0xd);
              return 1;
            }
            *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
            *puVar4 = *(undefined4 *)((int)pvVar2 + 0x48);
            *(undefined4 **)((int)pvVar2 + 0x48) = puVar4;
          }
          return 1;
        }
        if (puVar4[1] == 0) {
          FUN_00742760();
          pvVar2 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar2 + 0x4c) < *(int *)((int)pvVar2 + 0x34)) {
            *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
            *puVar4 = *(undefined4 *)((int)pvVar2 + 0x48);
            *(undefined4 **)((int)pvVar2 + 0x48) = puVar4;
          }
          else {
            FUN_00645620(2,puVar4,0xd);
          }
        }
        else {
          puVar4[6] = iVar5;
          puVar4[7] = (local_1c - (int)local_14) + -0x10;
          if (piVar1[4] == (piVar1[5] & 0x3fffffffU)) {
            FUN_00645410(piVar1 + 3,4);
          }
          *(undefined4 **)(piVar1[3] + piVar1[4] * 4) = puVar4;
          piVar1[4] = piVar1[4] + 1;
          iVar5 = local_10;
        }
        param_3 = (int *)((int)param_3 + local_18);
      } while (param_3 < local_8);
    }
    piVar6 = local_14;
    if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
      FUN_00645410(piVar1,4);
    }
    piVar1[1] = piVar1[1] + 1;
    pvVar2 = TlsGetValue(DAT_02dad240);
    puVar4 = *(undefined4 **)((int)pvVar2 + 0x90);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_00645580(0xb,0x20);
    }
    else {
      *(int *)((int)pvVar2 + 0x94) = *(int *)((int)pvVar2 + 0x94) + -1;
      *(undefined4 *)((int)pvVar2 + 0x90) = *puVar4;
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
    }
    *(undefined4 **)(*piVar1 + iVar5 * 4) = puVar4;
    local_10 = iVar5 + 1;
    piVar7 = *(int **)(*piVar1 + iVar5 * 4);
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
  } while (local_10 < param_1[1]);
  return 0;
}


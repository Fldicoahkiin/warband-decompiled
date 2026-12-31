// hkpWorld::addEntityBatch(hkpEntity* const*, int, hkpEntityActivation)  Windows 0x6a9730

void __thiscall FUN_006a9730(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  LPVOID pvVar7;
  int *piVar8;
  void *pvVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int unaff_EBX;
  code *pcVar16;
  undefined4 *unaff_ESI;
  undefined4 *local_4c;
  undefined4 *puStack_48;
  int local_44;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  pcVar16 = TlsGetValue_exref;
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x90) != 0) {
      local_3c[0] = 6;
      local_38 = param_2;
      local_34 = (undefined4 *)CONCAT22(CONCAT11(local_34._3_1_,(undefined1)param_4),(short)param_3)
      ;
      FUN_006a4f30(local_3c);
      return;
    }
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar14 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar14 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar14 = "LtAddEntities";
      puVar14[3] = "Stinit";
      uVar4 = rdtsc();
      puVar14[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar7 + 4) = puVar14 + 4;
    }
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x80000000;
    piVar8 = TlsGetValue(DAT_02dad240);
    local_24 = piVar8[8];
    uVar12 = param_3 * 4 + 0x10 & 0xfffffff0;
    uVar1 = local_24 + uVar12;
    if ((uint)piVar8[0xb] < uVar1) {
      local_24 = (**(code **)(*piVar8 + 0x14))(uVar12);
    }
    else {
      piVar8[8] = uVar1;
    }
    local_20 = 0;
    local_1c = 0;
    uVar12 = param_3 | 0x80000000;
    local_18 = 0x80000000;
    local_30 = local_24;
    local_28 = uVar12;
    piVar8 = TlsGetValue(DAT_02dad240);
    local_14 = piVar8[8];
    iVar13 = param_3 * 0x20 + 0x10;
    uVar1 = local_14 + iVar13;
    if ((uint)piVar8[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar8 + 0x14))(iVar13);
    }
    else {
      piVar8[8] = uVar1;
    }
    bVar6 = false;
    local_20 = local_14;
    local_18 = uVar12;
    if (*(char *)(param_1 + 0xc4) == '\0') {
      local_4c = (undefined4 *)**(int **)(param_1 + 0x28);
      iVar13 = local_4c[0x13] + param_3;
      if ((int)(local_4c[0x14] & 0x3fffffff) < iVar13) {
        iVar10 = (local_4c[0x14] & 0x3fffffff) * 2;
        if (iVar13 < iVar10) {
          iVar13 = iVar10;
        }
        FUN_00645390(local_4c + 0x12,iVar13,4);
      }
    }
    else {
      pvVar7 = TlsGetValue(DAT_02dad240);
      pvVar9 = (void *)FUN_00645ab0(pvVar7,0x6c,0x32);
      *(undefined2 *)((int)pvVar9 + 4) = 0x6c;
      local_4c = (undefined4 *)FUN_006d1eb0(pvVar9,param_1);
      *(byte *)((int)local_4c + 0x25) = *(byte *)((int)local_4c + 0x25) & 0xfd | 1;
      if (param_4 == 1) {
        *(undefined2 *)(local_4c + 8) = *(undefined2 *)(param_1 + 0x2c);
        *(byte *)((int)local_4c + 0x26) = *(byte *)((int)local_4c + 0x26) & 0xf5 | 5;
      }
      else {
        uVar2 = *(undefined2 *)(param_1 + 0x38);
        *(byte *)((int)local_4c + 0x26) = *(byte *)((int)local_4c + 0x26) & 0xf0;
        *(undefined2 *)(local_4c + 8) = uVar2;
      }
    }
    fVar5 = *(float *)(*(int *)(param_1 + 0x74) + 4) * 0.5;
    local_44 = 0;
    if (0 < (int)param_3) {
      do {
        piVar8 = *(int **)(param_2 + local_44 * 4);
        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
        piVar8[0x34] = *(int *)(param_1 + 0xf8);
        FUN_00644790((int)piVar8);
        if (piVar8[6] == 0) {
          iVar13 = (**(code **)(*piVar8 + 0x10))();
          piVar8[6] = iVar13;
        }
        FUN_00757140(0,0,piVar8 + 0x3c);
        *(undefined2 *)(piVar8 + 0x3b) = 0;
        *(undefined2 *)((int)piVar8 + 0xea) = 0;
        piVar8[2] = param_1;
        puStack_48 = (undefined4 *)(uint)*(byte *)(param_1 + 0x2f5);
        uVar11 = (ushort)*(byte *)(param_1 + 0x2f6);
        puVar14 = puStack_48;
        if ((*(byte *)(param_1 + 0x2f7) & 3) < (*(byte *)((int)piVar8 + 0xe9) & 3)) {
          puVar14 = (undefined4 *)~(uint)puStack_48;
        }
        if (*(byte *)(param_1 + 0x2f7) < *(byte *)((int)piVar8 + 0xe9)) {
          uVar11 = ~uVar11;
        }
        *(ushort *)((int)piVar8 + 0xea) =
             *(ushort *)((int)piVar8 + 0xea) & 0x3fff | (ushort)((int)puVar14 << 0xe);
        *(ushort *)(piVar8 + 0x3b) = *(ushort *)(piVar8 + 0x3b) & 0x3fff | uVar11 << 0xe;
        if ((char)piVar8[0x3a] == '\x05') {
          FUN_006d18a0(piVar8);
        }
        else {
          bVar6 = true;
          FUN_006d18a0(piVar8);
        }
        iVar13 = piVar8[4];
        piVar8[0xc] = 1;
        piVar8[0x10] = 0;
        if (iVar13 != 0) {
          iVar10 = local_1c * 0x20;
          local_1c = local_1c + 1;
          (**(code **)(*(int *)piVar8[4] + 0x1c))(piVar8[6],fVar5,iVar10 + local_20);
          *(int **)(local_30 + local_2c * 4) = piVar8 + 9;
          local_2c = local_2c + 1;
          FUN_006a3820(param_1,iVar13);
        }
        local_44 = local_44 + 1;
      } while (local_44 < (int)param_3);
      pcVar16 = TlsGetValue_exref;
    }
    if (*(char *)(param_1 + 0xc4) != '\0') {
      if (bVar6) {
        *(undefined1 *)(local_4c + 9) = *(undefined1 *)(*(int *)local_4c[0x12] + 0xd0);
        piVar8 = (int *)(param_1 + 0x28);
        if (param_4 != 1) {
          piVar8 = (int *)(param_1 + 0x34);
        }
        if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
          FUN_00645410(piVar8,4);
        }
        *(undefined4 **)(*piVar8 + piVar8[1] * 4) = local_4c;
        piVar8[1] = piVar8[1] + 1;
      }
      else {
        (**(code **)*local_4c)(1);
      }
    }
    uVar12 = *(uint *)(param_1 + 0x328);
    uStack_10 = 0;
    uStack_c = 0;
    iStack_8 = 0x80000000;
    piVar8 = (int *)(*pcVar16)(DAT_02dad240);
    iVar13 = piVar8[8];
    uVar15 = uVar12 * 8 + 0x10 & 0xfffffff0;
    uVar1 = iVar13 + uVar15;
    if ((uint)piVar8[0xb] < uVar1) {
      iVar13 = (**(code **)(*piVar8 + 0x14))(uVar15);
    }
    else {
      piVar8[8] = uVar1;
    }
    uStack_c = uVar12 | 0x80000000;
    local_14 = iVar13;
    iStack_8 = iVar13;
    iVar13 = (*pcVar16)(DAT_02dad244);
    puVar14 = *(undefined4 **)(iVar13 + 4);
    if (puVar14 < *(undefined4 **)(iVar13 + 0xc)) {
      *puVar14 = "StBroadphase";
      uVar4 = rdtsc();
      puVar14[1] = (int)uVar4;
      *(undefined4 **)(iVar13 + 4) = puVar14 + 3;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x18))(&local_38,&local_28,&local_18);
    iVar13 = (*pcVar16)(DAT_02dad244);
    puVar14 = *(undefined4 **)(iVar13 + 4);
    if (puVar14 < *(undefined4 **)(iVar13 + 0xc)) {
      *puVar14 = "StCreateAgents";
      uVar4 = rdtsc();
      uStack_c = (uint)uVar4;
      puVar14[1] = uStack_c;
      *(undefined4 **)(iVar13 + 4) = puVar14 + 3;
    }
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)(param_1 + 0x78) + 8;
    }
    FUN_0077acc0(local_28,local_24,iVar13);
    iVar13 = (*pcVar16)(DAT_02dad244);
    puVar14 = *(undefined4 **)(iVar13 + 4);
    if (puVar14 < *(undefined4 **)(iVar13 + 0xc)) {
      *puVar14 = "StAddedCb";
      uVar4 = rdtsc();
      uStack_10 = (undefined4)uVar4;
      puVar14[1] = uStack_10;
      *(undefined4 **)(iVar13 + 4) = puVar14 + 3;
    }
    iVar13 = 0;
    if (0 < local_14) {
      do {
        uVar3 = *(undefined4 *)(local_18 + iVar13 * 4);
        FUN_006cf6c0(param_1,uVar3);
        FUN_006c9780(uVar3);
        iVar13 = iVar13 + 1;
      } while (iVar13 < local_14);
      pcVar16 = TlsGetValue_exref;
    }
    piVar8 = (int *)(param_1 + 0x90);
    *piVar8 = *piVar8 + -1;
    if ((*piVar8 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
      if (*(int *)(param_1 + 0x88) != 0) {
        FUN_006a4ef0();
      }
      if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
        FUN_006a4f10();
      }
    }
    iVar10 = (*pcVar16)(DAT_02dad244);
    iVar13 = local_24;
    puVar14 = *(undefined4 **)(iVar10 + 4);
    if (puVar14 < *(undefined4 **)(iVar10 + 0xc)) {
      *puVar14 = &DAT_007c0b54;
      uVar4 = rdtsc();
      local_18 = (uint)uVar4;
      puVar14[1] = local_18;
      *(undefined4 **)(iVar10 + 4) = puVar14 + 3;
    }
    piVar8 = (int *)(*pcVar16)(DAT_02dad240);
    piVar8[8] = iVar13;
    if (iVar13 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar13);
    }
    iVar13 = local_2c;
    if (-1 < local_2c) {
      pvVar9 = (void *)(*pcVar16)(DAT_02dad240);
      FUN_00645b20(pvVar9,local_34,iVar13 * 8,0x18);
    }
    piVar8 = (int *)(*pcVar16)(DAT_02dad240);
    piVar8[8] = local_38;
    if (local_38 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(local_38);
    }
    if (-1 < (int)fVar5) {
      pvVar9 = (void *)(*pcVar16)(DAT_02dad240);
      FUN_00645b20(pvVar9,puStack_48,(int)fVar5 << 5,0x18);
    }
    piVar8 = (int *)(*pcVar16)(DAT_02dad240);
    piVar8[8] = (int)local_4c;
    if (local_4c == (undefined4 *)piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(local_4c);
    }
    if (-1 < unaff_EBX) {
      pvVar9 = (void *)(*pcVar16)(DAT_02dad240);
      FUN_00645b20(pvVar9,unaff_ESI,unaff_EBX * 4,0x18);
    }
  }
  return;
}


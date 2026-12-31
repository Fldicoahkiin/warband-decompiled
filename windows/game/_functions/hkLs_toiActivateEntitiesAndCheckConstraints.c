// hkLs_toiActivateEntitiesAndCheckConstraints(hkpProcessCollisionInput&, hkpConstraintInstance::ConstraintPriority, float, hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Windows 0x71d5e0

void FUN_0071d5e0(int param_1,int param_2,float param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_44;
  int iStack_3c;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar7 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  piVar4 = TlsGetValue(DAT_02dad240);
  local_24 = piVar4[8];
  if ((uint)piVar4[0xb] < local_24 + 0xfb0U) {
    local_24 = (**(code **)(*piVar4 + 0x14))(0xfb0);
  }
  else {
    piVar4[8] = local_24 + 0xfb0U;
  }
  local_28 = 0x800003e8;
  local_30 = local_24;
  if (0 < param_4[1]) {
    do {
      iVar11 = *(int *)(*param_4 + iVar7 * 4);
      pcVar5 = (char *)(*param_5 + (uint)*(ushort *)(iVar11 + 0xa4));
      if (*pcVar5 == '\0') {
        *pcVar5 = '\x01';
        FUN_00757220(iVar11 + 0x130,param_3,iVar11 + 0xf0);
      }
      *(undefined1 *)((uint)*(ushort *)(iVar11 + 0xa4) + *param_5) = 8;
      FUN_0071c8f0(iVar11,param_2,param_3,param_5,&local_30);
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_4[1]);
  }
  local_14 = *(undefined4 *)(param_1 + 0x5c);
  local_1c = *(undefined4 *)(param_1 + 0x54);
  local_18 = *(undefined4 *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  *(float *)(param_1 + 0x54) = param_3;
  fVar2 = param_3 - *(float *)(param_1 + 0x50);
  *(float *)(param_1 + 0x58) = fVar2;
  if (fVar2 <= 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0 / fVar2;
  }
  *(float *)(param_1 + 0x5c) = fVar3;
  piVar4 = *(int **)(*(int *)(*(int *)*param_4 + 8) + 8);
  (**(code **)(*piVar4 + 0x48))
            (local_30,local_2c,param_1,*(undefined4 *)(*(int *)*param_4 + 200),
             CONCAT31((int3)((uint)piVar4 >> 8),1));
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(int *)(param_1 + 0x54) = local_30;
  *(undefined4 *)(param_1 + 0x58) = local_2c;
  *(undefined4 *)(param_1 + 0x5c) = local_28;
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)fVar2;
  if (fVar2 == (float)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(fVar2);
  }
  if (-1 < iStack_3c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_44,iStack_3c * 4,0x18);
  }
  iVar7 = 0;
  if (0 < param_4[1]) {
    do {
      uVar6 = *(uint *)(*param_4 + iVar7 * 4);
      *(undefined1 *)((uint)*(ushort *)(uVar6 + 0xa4) + *param_5) = 0x10;
      iVar11 = 0;
      uVar9 = uVar6;
      if (*(short *)(uVar6 + 0xac) != 0) {
        iVar10 = 0;
        do {
          piVar4 = (int *)(*(int *)(uVar6 + 0xa8) + iVar10);
          if (param_2 <= (int)(uint)*(byte *)(*piVar4 + 0x1c)) {
            uVar8 = piVar4[2] ^ piVar4[1] ^ uVar6;
            if (*(char *)(uVar8 + 0xe8) == '\x05') {
              uVar6 = uVar9;
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_00645410(param_7,4);
                uVar6 = uVar9;
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar4;
              param_7[1] = param_7[1] + 1;
            }
            else {
              if (*(char *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) == '\x10')
              goto LAB_0071d8eb;
              uVar6 = uVar9;
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_00645410(param_7,4);
                uVar6 = uVar9;
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar4;
              param_7[1] = param_7[1] + 1;
              if (*(byte *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) < 2) {
                if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
                  FUN_00645410(param_6,4);
                }
                *(uint *)(*param_6 + param_6[1] * 4) = uVar8;
                param_6[1] = param_6[1] + 1;
                if (*(char *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) == '\0') {
                  *(undefined1 *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) = 1;
                  FUN_00757220(uVar8 + 0x130,param_3,uVar8 + 0xf0);
                }
                *(undefined1 *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) = 2;
              }
            }
            uVar9 = uVar6;
          }
LAB_0071d8eb:
          iVar10 = iVar10 + 0x30;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)(uint)*(ushort *)(uVar6 + 0xac));
      }
      iVar11 = param_6[1];
      iVar10 = param_7[1];
      iVar12 = 0;
      if (0 < *(int *)(uVar6 + 0xb4)) {
        do {
          piVar4 = *(int **)(*(int *)(*(int *)(uVar6 + 0xb0) + iVar12 * 4) + 0x30);
          if (param_2 <= (int)(uint)*(byte *)(*piVar4 + 0x1c)) {
            uVar8 = piVar4[2] ^ piVar4[1] ^ uVar6;
            if (*(char *)(uVar8 + 0xe8) == '\x05') {
              uVar6 = uVar9;
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_00645410(param_7,4);
                uVar6 = uVar9;
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar4;
              param_7[1] = param_7[1] + 1;
            }
            else {
              if (*(char *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) == '\x10')
              goto LAB_0071da3d;
              uVar6 = uVar9;
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_00645410(param_7,4);
                uVar6 = uVar9;
              }
              *(int *)(*param_7 + param_7[1] * 4) = *piVar4;
              param_7[1] = param_7[1] + 1;
              if (*(byte *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) < 2) {
                if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
                  FUN_00645410(param_6,4);
                }
                *(uint *)(*param_6 + param_6[1] * 4) = uVar8;
                param_6[1] = param_6[1] + 1;
                if (*(char *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) == '\0') {
                  *(undefined1 *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) = 1;
                  FUN_00757220(uVar8 + 0x130,param_3,uVar8 + 0xf0);
                }
                *(undefined1 *)((uint)*(ushort *)(uVar8 + 0xa4) + *param_5) = 2;
              }
            }
            uVar9 = uVar6;
          }
LAB_0071da3d:
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(uVar6 + 0xb4));
      }
      if (1 < param_7[1] - iVar10) {
        FUN_0071f890(*param_7 + iVar10 * 4,0,(param_7[1] - iVar10) + -1,FUN_0071aaf0);
      }
      iVar10 = param_6[1] - iVar11;
      if (1 < iVar10) {
        FUN_0071f890(*param_6 + iVar11 * 4,0,iVar10 + -1,FUN_0071aad0);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_4[1]);
  }
  return;
}


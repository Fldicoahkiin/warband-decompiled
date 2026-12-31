// hkpMoppDefaultAssembler::calcChunkPoints(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkArray<unsigned int, hkContainerHeapAllocator>&)  Windows 0x72c610

int __thiscall FUN_0072c610(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int local_a0;
  int local_9c;
  int iStack_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  int local_48;
  undefined1 local_44;
  
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
    param_4[0xd] = *(int *)(param_3 + 0x34);
  }
  if (*(char *)(param_2 + 4) == '\0') {
    local_5c[0] = 0;
    local_58 = 0xffffffff;
    FUN_0072b760(param_2,param_3,param_4,local_5c);
    param_4[0xd] = *(int *)(param_3 + 0x34);
    local_88 = 0;
    local_84 = 0;
    uVar2 = *(undefined4 *)(param_2 + 0x74);
    piVar8 = param_4;
    piVar10 = &local_48;
    for (iVar9 = 0x12; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
    local_80 = -0x80000000;
    FUN_0072a630(uVar2);
    FUN_0072d2c0(uVar2,param_1 + 0x30);
    local_48 = *param_4 + 1;
    local_44 = 0;
    FUN_0072d360();
    local_90 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    FUN_0072c610(uVar2,param_4,&local_48,&local_88);
    local_a0 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) - local_90;
    local_90 = local_a0;
    if ((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) && (local_84 != 0)) {
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0x1c) + 4))(local_88,local_84);
      local_a0 = iVar9 + local_a0;
    }
    local_7c = 0;
    local_78 = 0;
    local_9c = *(int *)(param_2 + 0x70);
    piVar8 = param_4;
    piVar10 = &local_48;
    for (iVar9 = 0x12; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
    iStack_74 = -0x80000000;
    FUN_0072a630(local_9c);
    iVar9 = local_9c;
    FUN_0072d2c0(local_9c,param_1 + 0x30);
    local_48 = *param_4 + 1;
    local_44 = 0;
    FUN_0072d360();
    iStack_8c = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    FUN_0072c610(iVar9,param_4,&local_48,&local_7c);
    iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) - iStack_8c;
    iVar9 = iVar6;
    iStack_8c = iVar6;
    if ((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) && (local_78 != 0)) {
      iVar9 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0x1c) + 4))(local_7c,local_78);
      iVar9 = iVar9 + iVar6;
    }
    iStack_98 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    local_9c = iVar9;
    FUN_0072bef0(param_2,param_3,param_4,local_5c);
    iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) - iStack_98;
    uStack_70 = 0;
    iStack_6c = 0;
    iStack_68 = -0x80000000;
    iStack_98 = iVar9;
    FUN_0072d580(0,local_88,local_84);
    FUN_0072d580(iStack_6c,local_7c,local_78);
    iVar9 = iVar6 + iVar9 + local_90;
    if ((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) && (iStack_6c != 0)) {
      iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0x1c) + 4))(uStack_70,iStack_6c);
      iVar9 = iVar9 + iVar6;
    }
    bVar5 = false;
    bVar3 = false;
    bVar4 = false;
    if (**(int **)(param_1 + 0x14) - (*(int **)(param_1 + 0x14))[8] <= iVar9) {
      do {
        iVar6 = local_a0;
        iVar9 = *(int *)(param_1 + 0x14);
        uStack_60 = *(undefined4 *)(iVar9 + 0x14);
        if (*(uint *)(iVar9 + 0x14) == (*(uint *)(iVar9 + 0x18) & 0x3fffffff)) {
          FUN_00645410((int *)(iVar9 + 0x10),8);
        }
        iVar7 = local_9c;
        iStack_64 = *(int *)(iVar9 + 0x10) + *(int *)(iVar9 + 0x14) * 8;
        *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
        if (local_a0 < local_9c) {
          iVar9 = *(int *)(param_2 + 0x70);
          local_9c = 5;
          bVar5 = true;
          iVar6 = iVar7;
          iVar7 = iStack_8c;
          if (bVar3) {
            iStack_94 = iStack_98 + 10;
          }
          else {
            iStack_94 = iStack_98 + 5 + local_a0;
          }
LAB_0072c9c8:
        }
        else {
          iVar9 = *(int *)(param_2 + 0x74);
          local_a0 = 5;
          bVar3 = true;
          iVar7 = local_90;
          if (!bVar5) {
            iStack_94 = iStack_98 + 5 + local_9c;
            goto LAB_0072c9c8;
          }
          iStack_94 = iStack_98 + 10;
        }
        *(int *)(iStack_64 + 4) = *(int *)(*(int *)(param_1 + 0x14) + 0x20) + 5 + iVar6;
        *(undefined4 *)(iVar9 + 0x40) = uStack_60;
        piVar8 = (int *)(*(int *)(param_1 + 0x10) + 0xc);
        *piVar8 = *piVar8 + (5 - iVar7);
        if (bVar3) {
          piVar8 = (int *)(*(int *)(param_2 + 0x74) + 0x5c);
          *piVar8 = *piVar8 + (5 - iVar7);
        }
        piVar8 = (int *)(*(int *)(param_2 + 0x70) + 0x5c);
        *piVar8 = *piVar8 + (5 - iVar7);
        *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + (5 - iVar7);
      } while (**(int **)(param_1 + 0x14) - (*(int **)(param_1 + 0x14))[8] <= iStack_94);
      iVar9 = iStack_94;
      bVar4 = bVar3;
    }
    param_5[1] = 0;
    if (!bVar4) {
      FUN_0072d580(0,local_88,local_84);
    }
    if (!bVar5) {
      FUN_0072d580(param_5[1],local_7c,local_78);
    }
    iVar6 = iStack_68;
    if (-1 < iStack_68) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(uStack_70,iVar6 * 4,0x18);
    }
    iVar6 = iStack_74;
    if (-1 < iStack_74) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_7c,iVar6 * 4,0x18);
    }
    iVar6 = local_80;
    if (-1 < local_80) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_88,iVar6 * 4,0x18);
    }
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
      param_4[0xd] = **(int **)(param_2 + 0x60);
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    FUN_0072bea0(param_2,param_3,param_4);
    iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) - iVar9;
    puVar1 = *(undefined4 **)(param_2 + 0x60);
    if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
      FUN_00645410(param_5,4);
    }
    *(undefined4 *)(*param_5 + param_5[1] * 4) = *puVar1;
    param_5[1] = param_5[1] + 1;
    local_9c = **(int **)(param_2 + 0x60);
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
      iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0x1c) + 4))(&local_9c,1);
      return iVar6 + iVar9;
    }
  }
  return iVar9;
}


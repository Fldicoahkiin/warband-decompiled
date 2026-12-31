// hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, int, hkArray<unsigned int, hkContainerHeapAllocator>&)  Windows 0x72cc50

void __thiscall
FUN_0072cc50(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_84;
  undefined4 local_80;
  int local_7c;
  int local_70;
  undefined4 local_6c;
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  local_70 = *(int *)(param_2 + 0x40);
  if ((0 < local_70) && (*(char *)(param_4 + 4) == '\0')) {
    local_6c = *(undefined4 *)(param_1 + 0x10);
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
    puVar1 = (undefined4 *)(iVar2 + local_70 * 8);
    FUN_0072a460(*(undefined4 *)(iVar2 + 4 + local_70 * 8));
    *(undefined1 **)(param_1 + 0x10) = local_68;
    local_84 = 0;
    local_80 = 0;
    *(undefined1 *)(param_4 + 4) = 1;
    local_7c = -0x80000000;
    FUN_0072cc50(param_2,param_3,param_4,local_70,&local_84);
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc) + 5;
      FUN_0072ab90((-iVar2 & 3U) + iVar2,local_80);
    }
    TlsGetValue(DAT_02dad240);
    iVar2 = FUN_00645ab0(0x20,0x29);
    *(undefined2 *)(iVar2 + 4) = 0x20;
    uVar3 = FUN_0072a460(puVar1[1]);
    *puVar1 = uVar3;
    FUN_0072cb20(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),&local_84);
    iVar2 = local_7c;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = 0;
    if (-1 < local_7c) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_84,iVar2 * 4,0x18);
    }
    FUN_0072a4c0();
    *(undefined4 *)(param_1 + 0x10) = local_6c;
    FUN_0072c590(param_2);
    return;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    local_84 = local_84 & 0xffffff00;
    local_80 = 0xffffffff;
    FUN_0072b760(param_2,param_3,param_4,&local_84);
    uVar3 = *(undefined4 *)(param_2 + 0x74);
    FUN_0072d3f0(param_4,uVar3,param_1 + 0x30);
    FUN_0072cc50(uVar3,param_4,local_48,param_5,param_6);
    uVar3 = *(undefined4 *)(param_2 + 0x70);
    FUN_0072d3f0(param_4,uVar3,param_1 + 0x30);
    FUN_0072cc50(uVar3,param_4,local_48,param_5,param_6);
    FUN_0072bef0(param_2,param_3,param_4,&local_84);
    return;
  }
  FUN_0072bea0(param_2,param_3,param_4);
  iVar2 = *(int *)(param_2 + 0x60);
  if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
    FUN_00645410(param_6,4);
  }
  *(undefined4 *)(*param_6 + param_6[1] * 4) = *(undefined4 *)(iVar2 + 0x10);
  param_6[1] = param_6[1] + 1;
  return;
}


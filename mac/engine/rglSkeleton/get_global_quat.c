// rglSkeleton::get_global_quat(int const&, int const&)  macOS 0x1008e0fee

void FUN_1008e0fee(long param_1,int *param_2,int *param_3,int *param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_44;
  int *local_40;
  undefined1 local_34 [4];
  
  lVar7 = (long)*param_2 * 0xe0;
  lVar4 = *(long *)(*(long *)(param_1 + 0x70) + 0x50 + lVar7);
  if (lVar4 != 0) {
    lVar6 = (long)*param_3;
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    plVar1 = (long *)(*(long *)(param_1 + 0x70) + 0x50 + lVar7);
    local_44 = *(int *)((long)*param_4 * 0x248 + *(long *)(param_1 + 8) + (long)*param_2 * 8 + 0x14c
                       + lVar6 * 4);
    local_40 = param_3;
    FUN_1008e1638((long)*param_4 * 0x38 + *(long *)(lVar4 + 0xb0),&local_44,local_34);
    lVar7 = *(long *)(param_1 + 8);
    lVar6 = (long)*param_4 * 0x248 + lVar7;
    lVar4 = lVar6 + (long)*param_2 * 8;
    if (local_44 == *(int *)(lVar4 + 0x14c + (long)*local_40 * 4)) {
      lVar8 = *plVar1;
      if (lVar8 == *(long *)(lVar6 + 0x160 + (long)*param_2 * 8)) {
        return;
      }
    }
    else {
      lVar8 = *plVar1;
    }
    *(int *)(lVar4 + 0x14c + (long)*local_40 * 4) = local_44;
    iVar2 = *param_4;
    iVar3 = *param_2;
    lVar6 = (long)iVar2 * 0x248;
    *(long *)(lVar7 + lVar6 + 0x160 + (long)iVar3 * 8) = lVar8;
    lVar4 = *(long *)(*(long *)(*plVar1 + 0xb0) + (long)iVar2 * 0x38);
    lVar7 = (long)local_44 * 0x10;
    iVar2 = *local_40;
    lVar6 = (long)iVar3 * 0x20 + lVar6 + *(long *)(param_1 + 8);
    uVar5 = *(undefined8 *)(lVar4 + lVar7);
    *(undefined8 *)((long)iVar2 * 0x10 + 0x178 + lVar6) = *(undefined8 *)(lVar4 + 8 + lVar7);
    *(undefined8 *)((long)iVar2 * 0x10 + 0x170 + lVar6) = uVar5;
    lVar4 = *(long *)(*(long *)(*plVar1 + 0xb0) + (long)*param_4 * 0x38);
    iVar2 = *local_40;
    lVar6 = (long)*param_2 * 0x20 + (long)*param_4 * 0x248 + *(long *)(param_1 + 8);
    uVar5 = *(undefined8 *)(lVar4 + 0x10 + lVar7);
    *(undefined8 *)((long)iVar2 * 0x10 + 0x1b8 + lVar6) = *(undefined8 *)(lVar4 + 0x18 + lVar7);
    *(undefined8 *)((long)iVar2 * 0x10 + 0x1b0 + lVar6) = uVar5;
  }
  return;
}


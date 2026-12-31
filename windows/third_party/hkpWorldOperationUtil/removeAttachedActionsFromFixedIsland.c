// hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  Windows 0x6c6350

void FUN_006c6350(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (*(short *)(param_2 + 0x20c) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x208) + local_4 * 4);
      if (*(int *)(iVar1 + 0xc) == *(int *)(param_1 + 0x20)) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00645410(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar1;
        param_3[1] = param_3[1] + 1;
        FUN_00644790();
        FUN_006d1820(iVar1);
        *(byte *)(*(int *)(param_1 + 0x20) + 0x25) =
             *(byte *)(*(int *)(param_1 + 0x20) + 0x25) & 0xdf | 0x10;
        iVar1 = *(int *)(param_1 + 0x20);
        if (*(short *)(iVar1 + 0x22) == -1) {
          *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x44);
          if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
            FUN_00645410((int *)(param_1 + 0x40),4);
          }
          *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar1;
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_2 + 0x20c));
  }
  return;
}


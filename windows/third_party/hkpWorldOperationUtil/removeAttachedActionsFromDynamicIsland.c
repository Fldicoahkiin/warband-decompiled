// hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  Windows 0x6c8090

void FUN_006c8090(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar1 = *(int *)(param_2 + 200);
  local_48 = 0;
  local_44 = &DAT_80000010;
  local_50 = 0;
  if (*(short *)(param_2 + 0x20c) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_2 + 0x208) + local_50 * 4);
      (**(code **)(*piVar2 + 0x10))(&local_4c);
      iVar4 = 0;
      if (0 < local_48) {
        do {
          if ((*(char *)(*(int *)(local_4c + iVar4 * 4) + 0xe8) != '\x05') &&
             (*(int *)(local_4c + iVar4 * 4) != param_2)) goto LAB_006c819f;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_48);
      }
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_00645410(param_3,4);
      }
      *(int **)(*param_3 + param_3[1] * 4) = piVar2;
      param_3[1] = param_3[1] + 1;
      FUN_00644790();
      FUN_006d1820(piVar2);
      *(byte *)(iVar1 + 0x25) = *(byte *)(iVar1 + 0x25) & 0xdf | 0x10;
      if (*(short *)(iVar1 + 0x22) == -1) {
        *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          FUN_00645410((int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar1;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
LAB_006c819f:
      local_50 = local_50 + 1;
    } while (local_50 < (int)(uint)*(ushort *)(param_2 + 0x20c));
  }
  puVar3 = local_44;
  if (-1 < (int)local_44) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_4c,(int)puVar3 * 4,0x18);
  }
  return;
}


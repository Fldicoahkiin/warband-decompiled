// hkpWorldOperationUtil::addActionsToEntitysIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  Windows 0x6c8200

void FUN_006c8200(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar5 = 0;
  iVar1 = *(int *)(param_2 + 200);
  local_48 = 0;
  local_44 = &DAT_80000010;
  if (0 < param_3[1]) {
    do {
      piVar2 = *(int **)(*param_3 + iVar5 * 4);
      if (iVar1 == *(int *)(param_1 + 0x20)) {
        FUN_006d1b50(piVar2);
        FUN_00644830();
      }
      else {
        FUN_006d1b50(piVar2);
        FUN_00644830();
        local_48 = 0;
        (**(code **)(*piVar2 + 0x10))(&local_4c);
        iVar6 = 0;
        if (0 < local_48) {
          do {
            iVar3 = *(int *)(local_4c + iVar6 * 4);
            if ((((iVar3 != param_2) && (*(char *)(iVar3 + 0xe8) != '\x05')) &&
                (*(char *)(param_2 + 0xe8) != '\x05')) &&
               (*(int *)(iVar3 + 200) != *(int *)(param_2 + 200))) {
              FUN_006c77a0(*(undefined4 *)(iVar3 + 8),iVar3,param_2);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < local_48);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3[1]);
  }
  puVar4 = local_44;
  if (-1 < (int)local_44) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_4c,(int)puVar4 * 4,0x18);
  }
  return;
}


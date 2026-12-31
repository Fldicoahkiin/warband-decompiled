// hkpWorld::addAction(hkpAction*)  Windows 0x6aa120

int * __thiscall FUN_006aa120(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_24 [4];
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0x90) != 0) {
    local_24[0] = 10;
    local_20 = param_2;
    FUN_006a4f30(local_24);
    return (int *)0x0;
  }
  FUN_00644790();
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_2 + 0x10))(&local_1c);
  iVar3 = 0;
  param_2[2] = param_1;
  iVar5 = 0;
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(ushort *)(iVar2 + 0x20c) == (*(ushort *)(iVar2 + 0x20e) & 0x3fff)) {
        FUN_00758b00((int *)(iVar2 + 0x208),4);
        iVar3 = iVar5;
      }
      *(int **)(*(int *)(iVar2 + 0x208) + (uint)*(ushort *)(iVar2 + 0x20c) * 4) = param_2;
      *(short *)(iVar2 + 0x20c) = *(short *)(iVar2 + 0x20c) + 1;
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(short *)(*(int *)(iVar2 + 200) + 0x20) != -1) {
        if (iVar3 == 0) {
          FUN_006d1b50(param_2);
          iVar3 = iVar2;
        }
        else {
          if (*(int *)(iVar3 + 200) == *(int *)(iVar2 + 200)) goto LAB_006aa21d;
          FUN_006c77a0(param_1,iVar3,iVar2);
          iVar3 = iVar5;
        }
        iVar5 = iVar3;
      }
LAB_006aa21d:
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_1c);
    if (iVar3 != 0) goto LAB_006aa23e;
  }
  FUN_006d1b50(param_2);
LAB_006aa23e:
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  FUN_006cf560(param_1,param_2);
  iVar4 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_20,iVar4 * 4,0x18);
  }
  return param_2;
}


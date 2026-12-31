// hkpWorld::removeActionImmediately(hkpAction*)  Windows 0x6aa2d0

void __thiscall FUN_006aa2d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  FUN_00644790();
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  FUN_006cf610(param_1,param_2);
  local_1c = local_10;
  iVar5 = 0;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_2 + 0x10))(&local_1c);
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)(unaff_EBX + iVar5 * 4);
      iVar3 = 0;
      if (*(ushort *)(iVar2 + 0x20c) != 0) {
        puVar4 = *(undefined4 **)(iVar2 + 0x208);
        do {
          if ((int *)*puVar4 == param_2) goto LAB_006aa34f;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(iVar2 + 0x20c));
      }
      iVar3 = -1;
LAB_006aa34f:
      *(short *)(iVar2 + 0x20c) = *(short *)(iVar2 + 0x20c) + -1;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(*(int *)(iVar2 + 0x208) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(iVar2 + 0x208) + (uint)*(ushort *)(iVar2 + 0x20c) * 4);
    } while (iVar5 < (int)local_1c);
  }
  iVar5 = param_2[3];
  FUN_006d1820(param_2);
  param_2[2] = 0;
  FUN_00644830();
  iVar2 = *(int *)(iVar5 + 0x18);
  if (*(short *)(iVar5 + 0x22) == -1) {
    *(undefined2 *)(iVar5 + 0x22) = *(undefined2 *)(iVar2 + 0x44);
    if (*(uint *)(iVar2 + 0x44) == (*(uint *)(iVar2 + 0x48) & 0x3fffffff)) {
      FUN_00645410((int *)(iVar2 + 0x40),4);
    }
    *(int *)(*(int *)(iVar2 + 0x40) + *(int *)(iVar2 + 0x44) * 4) = iVar5;
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
  }
  iVar5 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBX,iVar5 * 4,0x18);
  }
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
  FUN_00644830();
  return;
}


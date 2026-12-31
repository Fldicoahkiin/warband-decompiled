// hkpWorld::detachActionFromEntity(hkpAction*, hkpEntity*)  Windows 0x6aa450

void FUN_006aa450(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar3 = 0;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x20c) != 0) {
    piVar2 = *(int **)(param_2 + 0x208);
    do {
      if ((int *)*piVar2 == param_1) goto LAB_006aa486;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_2 + 0x20c));
  }
  iVar1 = -1;
LAB_006aa486:
  *(short *)(param_2 + 0x20c) = *(short *)(param_2 + 0x20c) + -1;
  *(undefined4 *)(*(int *)(param_2 + 0x208) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_2 + 0x208) + (uint)*(ushort *)(param_2 + 0x20c) * 4);
  *(byte *)(*(int *)(param_2 + 200) + 0x25) = *(byte *)(*(int *)(param_2 + 200) + 0x25) & 0xfd | 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0x10))(&local_1c);
  iVar1 = 0;
  if (0 < (int)local_1c) {
    do {
      if ((*(int *)(unaff_EBX + iVar1 * 4) != param_2) &&
         (iVar3 = *(int *)(*(int *)(unaff_EBX + iVar1 * 4) + 200), *(short *)(iVar3 + 0x20) != -1))
      break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)local_1c);
  }
  if (iVar3 != param_1[3]) {
    FUN_006d1820(param_1);
    FUN_006d1b50(param_1);
  }
  iVar3 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBX,iVar3 * 4,0x18);
  }
  return;
}


// get_final_node_name(bool, int, bool)  macOS 0x1008f238a

void FUN_1008f238a(long param_1,byte param_2,int param_3,byte param_4)

{
  int iVar1;
  byte bVar2;
  
  FUN_100ab16ee(param_1,"postFX_final_");
  FUN_100ab15ea(param_1,*(int *)(param_1 + 0x14) + 1);
  *(byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = param_2 | 0x30;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  FUN_100ab15ea(param_1,iVar1 + 2);
  *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = 0x5f;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  FUN_100ab15ea(param_1,iVar1 + 2);
  *(char *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = (char)param_3 + '0';
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  FUN_100ab15ea(param_1,iVar1 + 2);
  *(undefined1 *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = 0x5f;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  bVar2 = 0x30;
  if (param_3 != 0) {
    bVar2 = param_4 | 0x30;
  }
  FUN_100ab15ea(param_1,iVar1 + 2);
  *(byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14)) = bVar2;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1 + (long)*(int *)(param_1 + 0x14)) = 0;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}


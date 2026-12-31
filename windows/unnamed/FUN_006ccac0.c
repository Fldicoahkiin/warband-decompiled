// FUN_006ccac0  Windows 0x6ccac0

void FUN_006ccac0(undefined1 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *(ushort *)(*(int *)(*(int *)(param_2 + 4) + 200) + 0x20);
  uVar2 = *(ushort *)(*(int *)(*(int *)(param_3 + 4) + 200) + 0x20);
  if ((uVar1 < uVar2) ||
     ((uVar1 == uVar2 &&
      (*(ushort *)(*(int *)(*(int *)(param_2 + 8) + 200) + 0x20) <
       *(ushort *)(*(int *)(*(int *)(param_3 + 8) + 200) + 0x20))))) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}


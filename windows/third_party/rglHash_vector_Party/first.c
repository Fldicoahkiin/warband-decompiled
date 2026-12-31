// rglHash_vector<Party>::first()  Windows 0x4e05b0

undefined4 __fastcall FUN_004e05b0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x138bc);
  uVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x138d4) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x5d28) == 1) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar1);
  }
  if ((int)uVar2 < iVar1) {
    return *(undefined4 *)
            (*(int *)(*(int *)(param_1 + 0x138d4) + (uVar2 >> 4) * 4) + 8 + (uVar2 & 0xf) * 0x5d28);
  }
  return *(undefined4 *)(param_1 + 0x138e0);
}


// rglHash_vector<Party>::next(int&)  Windows 0x4e0530

void __thiscall FUN_004e0530(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_004a1f70(*param_2);
  iVar1 = *(int *)(param_1 + 0x138bc);
  uVar3 = iVar2 + 1;
  if ((int)uVar3 < iVar1) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x138d4) + (uVar3 >> 4) * 4) + 4 +
                  (uVar3 & 0xf) * 0x5d28) == 1) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar1);
    if ((int)uVar3 < iVar1) {
      *param_2 = *(undefined4 *)
                  (*(int *)(*(int *)(param_1 + 0x138d4) + (uVar3 >> 4) * 4) + 8 +
                  (uVar3 & 0xf) * 0x5d28);
      return;
    }
  }
  *param_2 = *(undefined4 *)(param_1 + 0x138e0);
  return;
}


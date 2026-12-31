// Mission::check_corpse_movements()  Windows 0x4f2e40

void __fastcall FUN_004f2e40(int param_1)

{
  int iVar1;
  uint uVar2;
  rsize_t _DstSize;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *local_8;
  
  local_8 = *(int **)(param_1 + 0xc720);
  if (local_8 < *(int **)(param_1 + 0xc724)) {
    do {
      iVar1 = *local_8;
      iVar5 = *(int *)(iVar1 + 0x160);
      if (((iVar5 == 0) || (*(char *)(iVar5 + 0x135) == '\0')) || (*(char *)(iVar5 + 0x136) != '\0')
         ) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if ((bVar3) ||
         (DAT_00861920 < (uint)(*(int *)(param_1 + 0xc724) - *(int *)(param_1 + 0xc720) >> 2))) {
        if (*(int *)(param_1 + 0xc73c) - *(int *)(param_1 + 51000) >> 2 == 0) {
          FUN_004c4450();
        }
        uVar2 = *(uint *)(*(int *)(param_1 + 0xc73c) + -4);
        if ((*(int *)(param_1 + 0xc73c) - *(int *)(param_1 + 51000) & 0xfffffffcU) != 0) {
          *(int *)(param_1 + 0xc73c) = *(int *)(param_1 + 0xc73c) + -4;
        }
        iVar5 = (uVar2 >> 4) * 4;
        iVar6 = (uVar2 & 0xf) * 0x30;
        iVar4 = *(int *)(*(int *)(param_1 + 0xc748) + iVar5) + iVar6;
        *(undefined4 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_1 + 0xc758);
        *(int *)(param_1 + 0xc758) = *(int *)(param_1 + 0xc758) + 1;
        if (*(int *)(param_1 + 0xc72c) <= (int)uVar2) {
          *(int *)(param_1 + 0xc72c) = uVar2 + 1;
        }
        (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0xc748) + iVar5) + iVar6) + 4))();
        FUN_004e06b0(iVar1,1);
        iVar5 = *(int *)(param_1 + 0xc724) - (int)(local_8 + 1) >> 2;
        if (0 < iVar5) {
          _DstSize = iVar5 * 4;
          _memmove_s(local_8,_DstSize,local_8 + 1,_DstSize);
        }
        *(int *)(param_1 + 0xc724) = *(int *)(param_1 + 0xc724) + -4;
        *(undefined4 *)(iVar1 + 0x160) = 0;
        local_8 = *(int **)(param_1 + 0xc720);
      }
      else {
        local_8 = local_8 + 1;
      }
    } while (local_8 < *(int **)(param_1 + 0xc724));
  }
  return;
}


// Game::distribute_party_among_party_group(Party const&, int)  Windows 0x550340

void __thiscall FUN_00550340(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_414;
  int iStack_410;
  int iStack_40c;
  int iStack_408;
  int local_404;
  uint local_400 [128];
  int aiStack_200 [128];
  
  iVar4 = 0;
  local_414 = 0;
  local_404 = param_1;
  FUN_00548a20(param_3,local_400,&local_414);
  iVar5 = 0;
  if (0 < local_414) {
    do {
      uVar2 = local_400[iVar4];
      if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
      }
      FUN_004a1f70(uVar2);
      iVar3 = FUN_00559ec0(0x100);
      iVar5 = iVar5 + iVar3;
      aiStack_200[iVar4] = iVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_414);
    iVar4 = 0;
    if ((iVar5 != 0) && (iStack_410 = 0, iStack_40c = iVar5, 0 < *(int *)(param_2 + 0x250))) {
      do {
        piVar1 = (int *)(*(int *)(param_2 + 0x244) + iVar4);
        if (((*(uint *)(piVar1[1] * 0xfc8 + 0x248 + *(int *)(local_404 + 0x140f0)) & 0x10) == 0) &&
           (iStack_408 = 0, 0 < *piVar1)) {
          do {
            if (iVar5 < 2) {
              iVar5 = 0;
            }
            else {
              DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
              iVar5 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar5);
            }
            iVar3 = 0;
            if (0 < local_414) {
              do {
                if (iVar5 < aiStack_200[iVar3]) break;
                iVar3 = iVar3 + 1;
              } while (iVar3 < local_414);
            }
            uVar2 = local_400[iVar3];
            iVar5 = *(int *)(param_2 + 0x244) + iVar4;
            if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
              FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
            }
            FUN_004a1f70(uVar2);
            FUN_0054eaa0(*(undefined4 *)(iVar5 + 4),1,*(undefined4 *)(iVar5 + 8),0,0);
            iStack_408 = iStack_408 + 1;
            iVar5 = iStack_40c;
          } while (iStack_408 < *(int *)(*(int *)(param_2 + 0x244) + iVar4));
        }
        iStack_410 = iStack_410 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iStack_410 < *(int *)(param_2 + 0x250));
    }
  }
  return;
}


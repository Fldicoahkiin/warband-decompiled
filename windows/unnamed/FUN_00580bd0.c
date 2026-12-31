// FUN_00580bd0  Windows 0x580bd0

void __fastcall FUN_00580bd0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char unaff_DI;
  int iVar5;
  undefined1 local_90 [144];
  
  if (0x80 < *(int *)(DAT_008b82a0 + 0x14154)) {
    FUN_00452e60("ui_too_many_quests");
    FUN_0045b0b0(local_90);
    pcVar2 = (char *)FUN_00452f30();
    FUN_00455da0(pcVar2,unaff_DI);
    FUN_00452ed0();
  }
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  iVar3 = 0;
  if (0 < *(int *)(DAT_008b82a0 + 0x14154)) {
    iVar4 = DAT_008b82a0;
    do {
      if (0x66dff < iVar5) {
        return;
      }
      uVar1 = *(uint *)(*(int *)(iVar4 + 0x14150) + 0x364 + iVar5);
      if (((uVar1 & 0x100) != 0) &&
         (((*(int *)(param_1 + 4) == 0 && ((uVar1 & 0x200) == 0)) ||
          ((*(int *)(param_1 + 4) == 1 && ((uVar1 & 0x200) != 0)))))) {
        *(int *)(param_1 + 0x15c + *(int *)(param_1 + 0x35c) * 4) = iVar3;
        *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + 1;
        iVar4 = DAT_008b82a0;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0xcdc;
    } while (iVar3 < *(int *)(iVar4 + 0x14154));
  }
  return;
}


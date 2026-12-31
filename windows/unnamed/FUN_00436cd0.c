// FUN_00436cd0  Windows 0x436cd0

/* WARNING: Removing unreachable block (ram,0x00436d8f) */

int __fastcall FUN_00436cd0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    do {
      iVar2 = (**(code **)(*DAT_00a6ed00 + 0x6c))
                        (DAT_00a6ed00,*(int *)(param_1 + 0xa0) * 2,0x208,0x65,0,param_1 + 0xbc,0);
      if (-1 < iVar2) break;
      iVar3 = iVar3 + 1;
      Sleep(100);
      uVar1 = FUN_00624870();
      *(undefined4 *)(param_1 + 0xa0) = uVar1;
      if (0x5a < iVar3) {
        FUN_00455da0("Out of video memory; Unable to create index buffer.",(char)unaff_EDI);
      }
    } while (iVar3 < 100);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  if (*(int *)(param_1 + 0xac) != *(int *)(param_1 + 0xb0)) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac);
  }
  return iVar2;
}


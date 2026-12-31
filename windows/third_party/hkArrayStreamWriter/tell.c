// hkArrayStreamWriter::tell() const  Windows 0x656f80

void __fastcall FUN_00656f80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 0;
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = *(int *)(iVar1 + 4) + 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x3fffffff;
  if ((int)uVar4 < iVar3) {
    iVar2 = uVar4 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_00645390(iVar1,iVar3,1);
  }
  *(undefined1 *)((*(int **)(param_1 + 8))[1] + **(int **)(param_1 + 8)) = 0;
  return;
}


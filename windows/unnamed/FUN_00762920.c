// FUN_00762920  Windows 0x762920

uint __fastcall FUN_00762920(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint local_30 [11];
  
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = 0;
  do {
    uVar3 = FUN_00624870();
    *(uint *)((int)local_30 + iVar4) = uVar3;
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0xc);
  puVar2 = *(undefined4 **)(iVar1 + 0x14);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return uVar3 & 0xffffff00;
    }
    if ((local_30[0] == puVar2[8]) && (local_30[1] == puVar2[9])) break;
    puVar2 = (undefined4 *)*puVar2;
    uVar3 = local_30[1];
  }
  return CONCAT31((int3)(local_30[1] >> 8),1);
}


// FUN_00593080  Windows 0x593080

uint FUN_00593080(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  local_8 = 0xffffffff;
  iVar4 = FUN_004df920();
  iVar3 = DAT_008b829c;
  if (((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + iVar4 * 0xfc8) & 0x10) == 0) &&
     (DAT_02d55334 != -1)) {
    return 0xffffffff;
  }
  piVar1 = (int *)(DAT_008b829c + 4);
  uVar5 = FUN_0040f7b0(piVar1);
  if (*piVar1 <= (int)uVar5) {
    return 0xffffffff;
  }
  iVar2 = *piVar1;
  do {
    if (*(int *)(*(int *)(*(int *)(iVar3 + 0x20) + (uVar5 >> 4) * 4) + 0x298 +
                (uVar5 & 0xf) * 0x6200) == iVar4) {
      local_8 = uVar5;
    }
    uVar5 = uVar5 + 1;
    if (iVar2 <= (int)uVar5) {
      return local_8;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(iVar3 + 0x20) + (uVar5 >> 4) * 4) + 4 + (uVar5 & 0xf) * 0x6200)
          != 0) break;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar2);
    if (iVar2 <= (int)uVar5) {
      return local_8;
    }
  } while( true );
}


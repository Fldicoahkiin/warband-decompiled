// FUN_100796010  macOS 0x100796010

void FUN_100796010(byte *param_1)

{
  byte bVar1;
  undefined *puVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  byte bVar6;
  char *pcVar7;
  ulong uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  char local_68 [16];
  uint local_58 [18];
  long local_10;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  pcVar7 = local_68;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[4] = '\0';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  bVar6 = param_1[2];
  iVar11 = 0;
  bVar3 = 0;
  if (bVar6 != 0) {
    lVar4 = 0;
    do {
      bVar3 = param_1[lVar4 * 8 + 4];
      bVar1 = param_1[lVar4 * 8 + 5];
      *(undefined1 *)((ulong)(param_1[lVar4 * 8 + 8] >> 4) | (ulong)local_68) = 1;
      *(undefined1 *)((ulong)(param_1[lVar4 * 8 + 9] >> 4) | (ulong)local_68) = 1;
      if ((2 < (uint)bVar1 + (uint)bVar3) &&
         (*(undefined1 *)((ulong)(param_1[lVar4 * 8 + 10] >> 4) | (ulong)local_68) = 1,
         (uint)bVar1 + (uint)bVar3 == 4)) {
        *(undefined1 *)((ulong)(param_1[lVar4 * 8 + 0xb] >> 4) | (ulong)local_68) = 1;
      }
      lVar4 = lVar4 + 1;
    } while ((uint)lVar4 < (uint)bVar6);
    bVar3 = bVar6;
  }
  bVar6 = *param_1;
  iVar9 = (uint)param_1[1] + (uint)bVar6;
  if (iVar9 != 0) {
    pbVar5 = param_1 + (ulong)bVar3 * 8 + 4;
    uVar12 = 0;
    puVar10 = local_58;
    iVar11 = 0;
    do {
      *puVar10 = uVar12;
      if (*pcVar7 != '\0') {
        *(undefined2 *)(param_1 + (long)iVar11 * 2 + (ulong)bVar3 * 8 + 4) = *(undefined2 *)pbVar5;
        iVar11 = iVar11 + 1;
        uVar12 = uVar12 + 0x10;
      }
      pcVar7 = pcVar7 + 1;
      pbVar5 = pbVar5 + 2;
      puVar10 = puVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    bVar6 = *param_1;
    bVar3 = param_1[2];
  }
  bVar6 = (byte)(local_58[bVar6] >> 4);
  *param_1 = bVar6;
  param_1[1] = (char)iVar11 - bVar6;
  if (bVar3 != 0) {
    uVar12 = 0;
    do {
      uVar8 = (ulong)uVar12;
      param_1[uVar8 * 8 + 8] = (byte)local_58[param_1[uVar8 * 8 + 8] >> 4];
      param_1[uVar8 * 8 + 9] = (byte)local_58[param_1[uVar8 * 8 + 9] >> 4];
      param_1[uVar8 * 8 + 10] = (byte)local_58[param_1[uVar8 * 8 + 10] >> 4];
      param_1[uVar8 * 8 + 0xb] = (byte)local_58[param_1[uVar8 * 8 + 0xb] >> 4];
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_1[2]);
  }
  if (*(long *)puVar2 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


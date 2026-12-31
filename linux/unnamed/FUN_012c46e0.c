// FUN_012c46e0  Linux 0x12c46e0

void FUN_012c46e0(byte *param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long in_FS_OFFSET;
  uint local_68 [16];
  char local_28 [24];
  long local_10;
  
  uVar7 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  bVar2 = param_1[2];
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_28[8] = '\0';
  local_28[9] = '\0';
  local_28[10] = '\0';
  local_28[0xb] = '\0';
  local_28[0xc] = '\0';
  local_28[0xd] = '\0';
  local_28[0xe] = '\0';
  local_28[0xf] = '\0';
  if (bVar2 != 0) {
    do {
      bVar3 = param_1[uVar7 * 8 + 4];
      bVar4 = param_1[uVar7 * 8 + 5];
      local_28[(int)(uint)param_1[uVar7 * 8 + 8] >> 4] = '\x01';
      local_28[(int)(uint)param_1[uVar7 * 8 + 9] >> 4] = '\x01';
      if ((2 < (uint)bVar3 + (uint)bVar4) &&
         (local_28[(int)(uint)param_1[uVar7 * 8 + 10] >> 4] = '\x01', (uint)bVar3 + (uint)bVar4 == 4
         )) {
        local_28[(int)(uint)param_1[uVar7 * 8 + 0xb] >> 4] = '\x01';
      }
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar8;
    } while (uVar8 < bVar2);
  }
  bVar3 = param_1[1];
  lVar1 = (ulong)bVar2 * 8 + 4;
  bVar4 = *param_1;
  if ((uint)bVar3 + (uint)bVar4 == 0) {
    iVar10 = 0;
  }
  else {
    lVar6 = 0;
    uVar8 = 0;
    iVar10 = 0;
    do {
      cVar5 = local_28[lVar6];
      local_68[(int)lVar6] = uVar8;
      if (cVar5 != '\0') {
        lVar9 = (long)iVar10;
        uVar8 = uVar8 + 0x10;
        iVar10 = iVar10 + 1;
        *(undefined2 *)(param_1 + lVar9 * 2 + lVar1) = *(undefined2 *)(param_1 + lVar6 * 2 + lVar1);
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < (int)((uint)bVar3 + (uint)bVar4));
    bVar4 = *param_1;
    bVar2 = param_1[2];
  }
  uVar7 = 0;
  bVar3 = (byte)(local_68[bVar4] >> 4);
  *param_1 = bVar3;
  param_1[1] = (char)iVar10 - bVar3;
  if (bVar2 != 0) {
    do {
      uVar8 = (int)uVar7 + 1;
      lVar1 = uVar7 * 8;
      param_1[lVar1 + 8] = (byte)local_68[(int)(uint)param_1[lVar1 + 8] >> 4];
      param_1[lVar1 + 9] = (byte)local_68[(int)(uint)param_1[lVar1 + 9] >> 4];
      param_1[lVar1 + 10] = (byte)local_68[(int)(uint)param_1[lVar1 + 10] >> 4];
      param_1[lVar1 + 0xb] = (byte)local_68[(int)(uint)param_1[lVar1 + 0xb] >> 4];
      uVar7 = (ulong)uVar8;
    } while (uVar8 < param_1[2]);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


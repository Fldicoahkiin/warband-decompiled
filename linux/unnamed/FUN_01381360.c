// FUN_01381360  Linux 0x1381360

long FUN_01381360(long *param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  long in_FS_OFFSET;
  byte local_128 [264];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  while (iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0x40), iVar2 != 0) {
    if (0 < iVar2) {
      lVar7 = 0;
      do {
        bVar1 = local_128[lVar7];
        if ((((bVar1 != 9) && (bVar1 != 0x20)) && (bVar1 != 10)) && (bVar1 != 0xd)) {
          (**(code **)(*param_1 + 0x38))(param_1);
          goto LAB_013813db;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != (ulong)(iVar2 - 1) + 1);
    }
    (**(code **)(*param_1 + 0x38))(param_1,iVar2);
  }
LAB_013813db:
  *param_2 = 0;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0xff);
  if (iVar2 == 0) {
    lVar7 = 0;
    (**(code **)(*param_1 + 0x38))(param_1,1);
LAB_013814b2:
    if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return lVar7;
  }
  if (local_128[0] == 0x2b) {
    iVar11 = 2;
    iVar4 = 3;
    iVar3 = 4;
    iVar8 = 1;
  }
  else if (local_128[0] == 0x2d) {
    *param_2 = 1;
    iVar11 = 2;
    iVar4 = 3;
    iVar3 = 4;
    iVar8 = 1;
  }
  else {
    iVar11 = 1;
    iVar4 = 2;
    iVar3 = 3;
    iVar8 = 0;
  }
  if (iVar3 < iVar2) {
    lVar5 = (long)iVar8;
    lVar9 = 10;
    uVar10 = 10;
    if (local_128[lVar5] != 0x30) goto LAB_01381440;
    if ((local_128[iVar11] & 0xdf) == 0x58) {
      lVar5 = (long)iVar4;
      if (((byte)(local_128[lVar5] - 0x30) < 10) || ((byte)((local_128[lVar5] & 0xdf) + 0xbf) < 6))
      {
        lVar9 = 0x10;
        uVar10 = 0x10;
        iVar8 = iVar4;
        goto LAB_01381440;
      }
    }
LAB_013815a6:
    if ((byte)(local_128[iVar11] - 0x30) < 10) {
      lVar9 = 8;
      uVar10 = 8;
      lVar5 = (long)iVar11;
      iVar8 = iVar11;
      goto LAB_01381440;
    }
  }
  else {
    if (iVar2 <= iVar4) {
      if (iVar8 < iVar2) {
        lVar9 = 10;
        uVar10 = 10;
        lVar5 = (long)iVar8;
        goto LAB_01381440;
      }
      lVar7 = 0;
LAB_013814a8:
      (**(code **)(*param_1 + 0x38))(param_1);
      goto LAB_013814b2;
    }
    if (local_128[iVar8] == 0x30) goto LAB_013815a6;
  }
  lVar5 = (long)iVar8;
  lVar9 = 10;
  uVar10 = 10;
LAB_01381440:
  lVar7 = 0;
  do {
    bVar1 = local_128[lVar5];
    iVar4 = (int)(char)bVar1;
    if ((byte)(bVar1 - 0x30) < 10) {
      uVar6 = (ulong)(iVar4 - 0x30);
    }
    else if ((byte)(bVar1 + 0xbe) < 5) {
      uVar6 = (ulong)(iVar4 - 0x37);
    }
    else {
      if (4 < (byte)(bVar1 + 0x9e)) goto LAB_013814a8;
      uVar6 = (ulong)(iVar4 - 0x57);
    }
    if (uVar10 <= (uint)uVar6) goto LAB_013814a8;
    iVar8 = iVar8 + 1;
    lVar7 = lVar7 * lVar9 + uVar6;
    if (iVar8 == iVar2) goto LAB_013814a8;
    lVar5 = (long)iVar8;
  } while( true );
}


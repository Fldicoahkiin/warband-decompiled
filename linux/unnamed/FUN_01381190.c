// FUN_01381190  Linux 0x1381190

void FUN_01381190(long *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  undefined4 uVar6;
  byte local_128 [264];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  while (iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0x40), iVar2 != 0) {
    if (0 < iVar2) {
      lVar5 = 0;
      do {
        bVar1 = local_128[lVar5];
        if ((((bVar1 != 9) && (bVar1 != 0x20)) && (bVar1 != 10)) && (bVar1 != 0xd)) {
          (**(code **)(*param_1 + 0x38))(param_1);
          goto LAB_01381208;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(iVar2 - 1) + 1);
    }
    (**(code **)(*param_1 + 0x38))(param_1,iVar2);
  }
LAB_01381208:
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0xff);
  if ((iVar2 == 0) ||
     (((9 < (byte)(local_128[0] - 0x30) && (local_128[0] != 0x2d)) &&
      ((local_128[0] != 0x2b && ((local_128[0] & 0xfd) != 0x2c)))))) {
    (**(code **)(*param_1 + 0x38))(param_1,1);
    uVar6 = 0xbf800000;
  }
  else {
    pbVar3 = local_128;
    iVar4 = 1;
    if (iVar2 < 2) {
      (**(code **)(*param_1 + 0x38))(param_1,1);
      local_128[1] = 0;
    }
    else {
      do {
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
        if ((((byte)(bVar1 - 0x30) < 10) || (bVar1 == 0x2d)) ||
           ((bVar1 == 0x2b || ((bVar1 & 0xdf) == 0x45)))) {
          if ((bVar1 & 0xfd) == 0x2c) goto LAB_013812b8;
        }
        else {
          if ((bVar1 & 0xfd) != 0x2c) break;
LAB_013812b8:
          *pbVar3 = 0x2e;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != iVar2);
      (**(code **)(*param_1 + 0x38))(param_1,iVar4);
      local_128[iVar4] = 0;
    }
    uVar6 = hkString::atof((char *)local_128);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


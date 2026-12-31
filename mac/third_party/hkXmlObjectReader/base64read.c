// hkXmlObjectReader::base64read(hkStreamReader*, void*, int)  macOS 0x10084ecb0

undefined8 FUN_10084ecb0(long *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  byte *local_48;
  byte local_39 [5];
  undefined4 local_34;
  
  iVar4 = (param_3 / 3) * 4 + *(int *)(&DAT_100b48a70 + (long)(param_3 % 3) * 4);
  local_48 = param_2;
  do {
    local_34 = 0;
    lVar3 = 0;
    do {
      if (iVar4 < 1) {
        local_39[3] = '\0';
        goto LAB_10084edd0;
      }
      do {
        iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_39 + 4,1);
        if (iVar2 != 1) {
          return 1;
        }
      } while ((&DAT_100b48a90)[(ulong)local_39[4] & 0x7f] == -1);
      iVar4 = iVar4 + -1;
      local_39[lVar3 + 5] = (&DAT_100b48a90)[local_39[4]];
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 != 4);
    bVar1 = (byte)(local_34 >> 8);
    *local_48 = bVar1 >> 4 | (char)local_34 << 2;
    local_48[1] = local_34._2_1_ >> 2 | bVar1 << 4;
    local_48[2] = (byte)(local_34 >> 0x18) | local_34._2_1_ << 6;
    local_48 = local_48 + 3;
  } while( true );
  while ((**(code **)(*param_1 + 0x38))(param_1,1), local_39[3] == '=') {
LAB_10084edd0:
    iVar4 = (**(code **)(*param_1 + 0x40))(param_1,local_39 + 3,1);
    if (iVar4 != 1) break;
  }
  iVar4 = (int)lVar3;
  if (iVar4 != 0) {
    bVar1 = (byte)((local_34 & 0xf000) >> 0xc) | (char)local_34 << 2;
    local_39[1] = (byte)(local_34 >> 0x12) & 0x3f | (byte)((ushort)local_34 >> 4) & 0xf0;
    local_39[2] = (byte)(local_34 >> 0x18) | (byte)(local_34 >> 10) & 0xc0;
    if (((long)iVar4 & 0xfffffffffffffffeU) == 2) {
      iVar4 = (&DAT_100b48a80)[iVar4];
      for (lVar3 = 1; local_48[lVar3 + -1] = bVar1, (int)lVar3 < iVar4; lVar3 = lVar3 + 1) {
        bVar1 = local_39[lVar3];
      }
    }
  }
  return 0;
}


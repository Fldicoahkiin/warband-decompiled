// hkXmlObjectReader::base64read(hkStreamReader*, void*, int)  Linux 0x136f480

/* hkXmlObjectReader::base64read(hkStreamReader*, void*, int) */

undefined8 hkXmlObjectReader::base64read(hkStreamReader *param_1,void *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  long in_FS_OFFSET;
  byte local_78 [16];
  byte local_68 [8];
  byte abStack_60 [8];
  int local_58 [4];
  uint local_48 [4];
  undefined4 local_38;
  long local_30;
  
  iVar9 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_58[0] = 0;
  local_58[1] = 2;
  local_58[2] = 3;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 1;
  local_48[3] = 2;
  local_38 = 0;
  iVar12 = local_58[param_3 % 3] + (param_3 / 3) * 4;
LAB_0136f510:
  if (0 < iVar12) {
    while( true ) {
      iVar4 = (**(code **)(*(long *)param_1 + 0x30))(param_1,local_78,1);
      if (iVar4 != 1) {
        uVar6 = 1;
        goto LAB_0136f5f8;
      }
      if ((&DAT_014f4f00)[local_78[0] & 0x7f] == -1) break;
      lVar8 = (long)iVar9;
      iVar9 = iVar9 + 1;
      iVar12 = iVar12 + -1;
      *(undefined *)((long)local_48 + lVar8 + 0x10) = (&DAT_014f4f00)[local_78[0]];
      if (iVar9 != 4) break;
      iVar9 = 0;
      uVar1 = local_38 >> 0x10;
      bVar2 = local_38._1_1_ << 4;
      *(byte *)param_2 = (char)local_38 << 2 | (byte)((int)(uint)local_38._1_1_ >> 4);
      bVar3 = local_38._2_1_ << 6 | local_38._3_1_;
      local_38 = 0;
      *(byte *)((long)param_2 + 1) = bVar2 | (byte)((int)(uVar1 & 0xff) >> 2);
      *(byte *)((long)param_2 + 2) = bVar3;
      param_2 = (void *)((long)param_2 + 3);
      if (iVar12 < 1) goto LAB_0136f5c0;
    }
    goto LAB_0136f510;
  }
LAB_0136f5c0:
  local_78[0] = 0;
  do {
    iVar12 = (**(code **)(*(long *)param_1 + 0x40))(param_1,local_78,1);
    if (iVar12 != 1) break;
    (**(code **)(*(long *)param_1 + 0x38))(param_1,1);
  } while (local_78[0] == 0x3d);
  if (iVar9 != 0) {
    uVar1 = local_48[iVar9];
    local_68[0] = (char)local_38 << 2 | (byte)((int)(uint)local_38._1_1_ >> 4);
    local_68[1] = local_38._1_1_ << 4 | (byte)((int)(uint)local_38._2_1_ >> 2);
    local_68[2] = local_38._2_1_ << 6 | local_38._3_1_;
    if (0 < (int)uVar1) {
      uVar10 = uVar1 >> 4;
      uVar5 = uVar10 * 0x10;
      if ((uVar10 == 0) || (uVar1 < 0x10)) {
        uVar5 = 0;
      }
      else {
        lVar8 = 0;
        uVar7 = 0;
        do {
          uVar6 = *(undefined8 *)(local_68 + lVar8 + 8);
          uVar7 = uVar7 + 1;
          *(undefined8 *)((long)param_2 + lVar8) = *(undefined8 *)(local_68 + lVar8);
          *(undefined8 *)((byte *)((long)param_2 + lVar8) + 8) = uVar6;
          lVar8 = lVar8 + 0x10;
        } while (uVar7 < uVar10);
        if (uVar1 == uVar5) goto LAB_0136f5f6;
      }
      lVar8 = (long)(int)uVar5;
      pbVar11 = (byte *)((long)param_2 + lVar8);
      while( true ) {
        uVar5 = uVar5 + 1;
        *pbVar11 = local_68[lVar8];
        pbVar11 = pbVar11 + 1;
        if ((int)uVar1 <= (int)uVar5) break;
        lVar8 = (long)(int)uVar5;
      }
    }
  }
LAB_0136f5f6:
  uVar6 = 0;
LAB_0136f5f8:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


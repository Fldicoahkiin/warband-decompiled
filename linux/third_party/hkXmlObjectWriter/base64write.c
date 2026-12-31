// hkXmlObjectWriter::base64write(hkStreamWriter*, void const*, int)  Linux 0x1375da0

/* hkXmlObjectWriter::base64write(hkStreamWriter*, void const*, int) */

undefined4 hkXmlObjectWriter::base64write(hkStreamWriter *param_1,void *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long in_FS_OFFSET;
  undefined2 local_c8;
  byte local_c6;
  hkOArchive local_b8 [32];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_88 [72];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_88[0] = 0x41;
  local_88[1] = 0x42;
  local_88[2] = 0x43;
  local_88[3] = 0x44;
  local_88[4] = 0x45;
  local_88[5] = 0x46;
  local_88[6] = 0x47;
  local_88[7] = 0x48;
  local_88[8] = 0x49;
  local_88[9] = 0x4a;
  local_88[10] = 0x4b;
  local_88[0xb] = 0x4c;
  local_88[0xc] = 0x4d;
  local_88[0xd] = 0x4e;
  local_88[0xe] = 0x4f;
  local_88[0xf] = 0x50;
  local_88[0x10] = 0x51;
  local_88[0x11] = 0x52;
  local_88[0x12] = 0x53;
  local_88[0x13] = 0x54;
  local_88[0x14] = 0x55;
  local_88[0x15] = 0x56;
  local_88[0x16] = 0x57;
  local_88[0x17] = 0x58;
  local_88[0x18] = 0x59;
  local_88[0x19] = 0x5a;
  local_88[0x1a] = 0x61;
  local_88[0x1b] = 0x62;
  local_88[0x1c] = 99;
  local_88[0x1d] = 100;
  local_88[0x1e] = 0x65;
  local_88[0x1f] = 0x66;
  local_88[0x20] = 0x67;
  local_88[0x21] = 0x68;
  local_88[0x22] = 0x69;
  local_88[0x23] = 0x6a;
  local_88[0x24] = 0x6b;
  local_88[0x25] = 0x6c;
  local_88[0x26] = 0x6d;
  local_88[0x27] = 0x6e;
  local_88[0x28] = 0x6f;
  local_88[0x29] = 0x70;
  local_88[0x2a] = 0x71;
  local_88[0x2b] = 0x72;
  local_88[0x2c] = 0x73;
  local_88[0x2d] = 0x74;
  local_88[0x2e] = 0x75;
  local_88[0x2f] = 0x76;
  local_88[0x30] = 0x77;
  local_88[0x31] = 0x78;
  local_88[0x32] = 0x79;
  local_88[0x33] = 0x7a;
  local_88[0x34] = 0x30;
  local_88[0x35] = 0x31;
  local_88[0x36] = 0x32;
  local_88[0x37] = 0x33;
  local_88[0x38] = 0x34;
  local_88[0x39] = 0x35;
  local_88[0x3a] = 0x36;
  local_88[0x3b] = 0x37;
  local_88[0x3c] = 0x38;
  local_88[0x3d] = 0x39;
  local_88[0x3e] = 0x2b;
  local_88[0x3f] = 0x2f;
  hkOArchive::hkOArchive(local_b8,param_1,0);
  if (0 < param_3) {
    iVar3 = 0x13;
    do {
      iVar4 = 3;
      if (param_3 < 4) {
        iVar4 = param_3;
      }
      local_c8 = 0;
      local_c6 = 0;
      param_3 = param_3 - iVar4;
      hkString::memCpy(&local_c8,param_2,iVar4);
      param_2 = (void *)((long)param_2 + (long)iVar4);
      local_98 = local_88[(int)(uint)(byte)local_c8 >> 2];
      local_97 = local_88[(int)(((byte)local_c8 & 3) << 4 | (int)(uint)local_c8._1_1_ >> 4)];
      local_96 = local_88[(int)((local_c8._1_1_ & 0xf) << 2 | (int)(uint)local_c6 >> 6)];
      local_95 = local_88[local_c6 & 0x3f];
      if (iVar4 != 3) {
        local_95 = 0x3d;
        if (iVar4 == 2) {
          hkOArchive::writeRaw(local_b8,(int)&local_98);
        }
        else {
          local_96 = 0x3d;
          hkOArchive::writeRaw(local_b8,(int)&local_98);
        }
        break;
      }
      hkOArchive::writeRaw(local_b8,(int)&local_98);
      iVar3 = iVar3 + -1;
      if (iVar3 != 0) {
        cVar1 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
        if (cVar1 != '\0') goto LAB_01375f42;
LAB_01376022:
        uVar2 = 1;
        goto LAB_0137605a;
      }
      iVar3 = 0x13;
      hkOArchive::writeRaw(local_b8,0x144648a);
      cVar1 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
      if (cVar1 == '\0') goto LAB_01376022;
LAB_01375f42:
    } while (0 < param_3);
  }
  uVar2 = 0;
LAB_0137605a:
  hkOArchive::~hkOArchive(local_b8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


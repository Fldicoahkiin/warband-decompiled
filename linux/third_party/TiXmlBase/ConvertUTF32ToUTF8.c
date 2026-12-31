// TiXmlBase::ConvertUTF32ToUTF8(unsigned int, char*, int*)  Linux 0x10eb3b0

/* TiXmlBase::ConvertUTF32ToUTF8(unsigned int, char*, int*) */

void TiXmlBase::ConvertUTF32ToUTF8(uint param_1,char *param_2,int *param_3)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  byte local_38 [40];
  long local_10;
  
  uVar2 = (ulong)param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  bVar1 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0xc0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0xe0;
  local_38[0xd] = 0;
  local_38[0xe] = 0;
  local_38[0xf] = 0;
  local_38[0x10] = 0xf0;
  local_38[0x11] = 0;
  local_38[0x12] = 0;
  local_38[0x13] = 0;
  local_38[0x14] = 0xf8;
  local_38[0x15] = 0;
  local_38[0x16] = 0;
  local_38[0x17] = 0;
  local_38[0x18] = 0xfc;
  local_38[0x19] = 0;
  local_38[0x1a] = 0;
  local_38[0x1b] = 0;
  if (param_1 < 0x80) {
    *param_3 = 1;
  }
  else {
    if (param_1 < 0x800) {
      *param_3 = 2;
      uVar3 = uVar2;
    }
    else {
      if (param_1 < 0x10000) {
        *param_3 = 3;
      }
      else {
        if (0x1fffff < param_1) {
          *param_3 = 0;
          goto LAB_010eb410;
        }
        *param_3 = 4;
        uVar2 = (ulong)(param_1 >> 6);
        param_2[3] = (byte)param_1 & 0x3f | 0x80;
      }
      uVar3 = uVar2 >> 6;
      param_2[2] = (byte)uVar2 & 0x3f | 0x80;
    }
    param_1 = (uint)(uVar3 >> 6);
    param_2[1] = (byte)uVar3 & 0x3f | 0x80;
    bVar1 = local_38[(long)*param_3 * 4];
  }
  *param_2 = (byte)param_1 | bVar1;
LAB_010eb410:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


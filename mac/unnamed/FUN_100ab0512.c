// FUN_100ab0512  macOS 0x100ab0512

long * FUN_100ab0512(long *param_1,long *param_2)

{
  void *pvVar1;
  uint uVar2;
  ulong uVar3;
  
  if (param_1 != param_2) {
    (**(code **)(*param_1 + 0x18))(param_1);
    uVar3 = (ulong)*(uint *)((long)param_2 + 0x14);
    if (uVar3 != 0) {
      *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_2 + 0x14);
      *(int *)(param_1 + 1) = (int)param_2[1];
      *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *(int *)(param_1 + 2) = (int)param_2[2];
      pvVar1 = operator_new__(uVar3);
      param_1[3] = (long)pvVar1;
      _memcpy(pvVar1,(void *)param_2[3],uVar3);
    }
    FUN_100aad9a6(param_1 + 4);
    uVar3 = param_2[9];
    if ((int)uVar3 != 0) {
      uVar2 = 0;
      do {
        if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/nv_dds/nv_dds.h",0xa4,
                        "!m_mipmaps.empty()");
        }
        if (uVar3 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("get_mipmap","/Users/admin/Develop/MBExp/nv_dds/nv_dds.h",0xa5,
                        "index < m_mipmaps.size()");
        }
        uVar3 = (ulong)uVar2 + param_2[8];
        FUN_100aadf7a(param_1 + 4,
                      (ulong)((uint)uVar3 & 0x7f) * 0x20 + *(long *)(param_2[5] + (uVar3 >> 7) * 8))
        ;
        uVar2 = uVar2 + 1;
        uVar3 = param_2[9];
      } while (uVar2 < (uint)uVar3);
    }
  }
  return param_1;
}


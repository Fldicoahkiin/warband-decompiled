// nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char const*)  macOS 0x100aadaa2

void FUN_100aadaa2(long *param_1,int param_2,int param_3,int param_4,uint param_5,void *param_6)

{
  void *pvVar1;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("create","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x58d,"w != 0");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("create","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x58e,"h != 0");
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("create","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x58f,"d != 0");
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("create","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x590,"imgsize != 0");
  }
  if (param_6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("create","/Users/admin/Develop/MBExp/nv_dds/nv_dds.cpp",0x591,"pixels");
  }
  (**(code **)(*param_1 + 0x18))(param_1);
  *(int *)(param_1 + 1) = param_2;
  *(int *)((long)param_1 + 0xc) = param_3;
  *(int *)(param_1 + 2) = param_4;
  *(uint *)((long)param_1 + 0x14) = param_5;
  pvVar1 = operator_new__((ulong)param_5);
  param_1[3] = (long)pvVar1;
  _memcpy(pvVar1,param_6,(ulong)param_5);
  return;
}


// nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char const*)  Linux 0x10ed6d0

/* nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char
   const*) */

void __thiscall
nv_dds::CSurface::create
          (CSurface *this,uint param_1,uint param_2,uint param_3,uint param_4,uchar *param_5)

{
  void *__dest;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("w != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x58d,
                  "virtual void nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, const unsigned char*)"
                 );
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("h != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x58e,
                  "virtual void nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, const unsigned char*)"
                 );
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("d != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x58f,
                  "virtual void nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, const unsigned char*)"
                 );
  }
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("imgsize != 0","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x590,
                  "virtual void nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, const unsigned char*)"
                 );
  }
  if (param_5 == (uchar *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pixels","/home/taleworlds/Develop/MBExp/nv_dds/nv_dds.cpp",0x591,
                  "virtual void nv_dds::CSurface::create(unsigned int, unsigned int, unsigned int, unsigned int, const unsigned char*)"
                 );
  }
  (**(code **)(*(long *)this + 0x18))();
  *(uint *)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(uint *)(this + 0x10) = param_3;
  *(uint *)(this + 0x14) = param_4;
  __dest = operator_new__((ulong)param_4);
  *(void **)(this + 0x18) = __dest;
  memcpy(__dest,param_5,(ulong)param_4);
  return;
}


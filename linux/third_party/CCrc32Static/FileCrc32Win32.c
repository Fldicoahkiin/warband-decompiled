// CCrc32Static::FileCrc32Win32(char const*, unsigned int&)  Linux 0x10e6b70

/* CCrc32Static::FileCrc32Win32(char const*, unsigned int&) */

undefined8 CCrc32Static::FileCrc32Win32(char *param_1,uint *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  long in_FS_OFFSET;
  undefined *local_1248 [2];
  undefined8 local_1238 [2];
  uint auStack_1228 [10];
  locale local_1200 [48];
  __basic_file<char> local_11d0 [136];
  undefined1 *local_1148 [27];
  undefined8 local_1070;
  undefined1 local_1068;
  undefined1 local_1067;
  undefined8 local_1060;
  undefined8 local_1058;
  undefined8 local_1050;
  undefined8 local_1048;
  byte local_1038 [4104];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  std::ios_base::ios_base((ios_base *)local_1148);
  uVar3 = std::ifstream::VTT._16_8_;
  uVar2 = std::ifstream::VTT._8_8_;
  local_1068 = 0;
  local_1148[0] = std::ios::vtable + 0x10;
  local_1070 = 0;
  local_1067 = 0;
  local_1060 = 0;
  local_1058 = 0;
  local_1050 = 0;
  local_1048 = 0;
  local_1248[0] = (undefined *)std::ifstream::VTT._8_8_;
  *(undefined8 *)((long)local_1248 + *(long *)(std::ifstream::VTT._8_8_ + -0x18)) =
       std::ifstream::VTT._16_8_;
  local_1248[1] = (undefined *)0x0;
                    /* try { // try from 010e6c28 to 010e6c2c has its CatchHandler @ 010e6df2 */
  std::ios::init((void *)((long)local_1248 + *(long *)(std::ifstream::VTT._8_8_ + -0x18)),
                 (streambuf *)0x0);
  local_1248[0] = &DAT_020aff38;
  local_1148[0] = &DAT_020aff60;
                    /* try { // try from 010e6c46 to 010e6c4a has its CatchHandler @ 010e6e16 */
  std::filebuf::filebuf((filebuf *)local_1238);
                    /* try { // try from 010e6c58 to 010e6c5c has its CatchHandler @ 010e6e44 */
  std::ios::init(local_1148,(streambuf *)local_1238);
  *param_2 = 0xffffffff;
                    /* try { // try from 010e6c70 to 010e6c90 has its CatchHandler @ 010e6e56 */
  lVar7 = std::filebuf::open(local_1238,param_1,0xc);
  lVar8 = (long)local_1248 + *(long *)(local_1248[0] + -0x18);
  if (lVar7 == 0) {
    std::ios::clear(lVar8,*(uint *)((long)auStack_1228 + *(long *)(local_1248[0] + -0x18)) | 4);
  }
  else {
    std::ios::clear(lVar8,0);
  }
  cVar4 = std::__basic_file<char>::is_open(local_11d0);
  if (cVar4 != '\0') {
    while( true ) {
                    /* try { // try from 010e6d48 to 010e6dec has its CatchHandler @ 010e6e56 */
      lVar8 = std::istream::read(local_1248,(char *)local_1038,0x1000);
      iVar5 = (int)*(undefined8 *)(lVar8 + 8);
      if (iVar5 == 0) break;
      if (0 < iVar5) {
        uVar6 = *param_2;
        pbVar9 = local_1038;
        do {
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          uVar6 = uVar6 >> 8 ^ *(uint *)(s_arrdwCrc32Table + (ulong)(byte)((byte)uVar6 ^ bVar1) * 4)
          ;
          *param_2 = uVar6;
        } while (pbVar9 != local_1038 + (ulong)(iVar5 - 1) + 1);
      }
    }
    lVar8 = std::filebuf::close(local_1238);
    if (lVar8 == 0) {
                    /* try { // try from 010e6e35 to 010e6e39 has its CatchHandler @ 010e6e56 */
      std::ios::clear((long)local_1248 + *(long *)(local_1248[0] + -0x18),
                      *(uint *)((long)auStack_1228 + *(long *)(local_1248[0] + -0x18)) | 4);
    }
    cVar4 = std::__basic_file<char>::is_open(local_11d0);
    if ((cVar4 != '\0') && (lVar8 = std::filebuf::close(local_1238), lVar8 == 0)) {
      std::ios::clear((long)local_1248 + *(long *)(local_1248[0] + -0x18),
                      *(uint *)((long)auStack_1228 + *(long *)(local_1248[0] + -0x18)) | 4);
    }
  }
  *param_2 = ~*param_2;
  local_1248[0] = &DAT_020aff38;
  local_1148[0] = &DAT_020aff60;
  local_1238[0] = 0x20b0130;
  std::filebuf::close(local_1238);
  std::__basic_file<char>::~__basic_file(local_11d0);
  local_1238[0] = 0x20b0050;
  std::locale::~locale(local_1200);
  *(undefined8 *)((long)local_1248 + *(long *)(uVar2 + -0x18)) = uVar3;
  local_1148[0] = std::ios::vtable + 0x10;
  std::ios_base::~ios_base((ios_base *)local_1148);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


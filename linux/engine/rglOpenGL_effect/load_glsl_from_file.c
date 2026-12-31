// rglOpenGL_effect::load_glsl_from_file(char const*)  Linux 0xe54d80

/* rglOpenGL_effect::load_glsl_from_file(char const*) */

char * __thiscall rglOpenGL_effect::load_glsl_from_file(rglOpenGL_effect *this,char *param_1)

{
  undefined8 uVar1;
  long lVar2;
  char *__dest;
  undefined8 in_R9;
  long in_FS_OFFSET;
  char *local_248;
  long local_240;
  char acStack_238 [16];
  undefined *local_228 [2];
  undefined8 local_218 [2];
  uint auStack_208 [10];
  locale local_1e0 [48];
  __basic_file<char> local_1b0 [112];
  undefined8 auStack_140 [3];
  undefined1 *local_128 [4];
  byte local_108;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  std::ios_base::ios_base((ios_base *)local_128);
  uVar1 = std::ifstream::VTT._8_8_;
  local_48 = 0;
  local_128[0] = std::ios::vtable + 0x10;
  local_50 = 0;
  local_47 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_228[0] = (undefined *)std::ifstream::VTT._8_8_;
  *(undefined8 *)((long)local_228 + *(long *)(std::ifstream::VTT._8_8_ + -0x18)) =
       std::ifstream::VTT._16_8_;
  local_228[1] = (undefined *)0x0;
                    /* try { // try from 00e54e27 to 00e54e2b has its CatchHandler @ 00e550d5 */
  std::ios::init((void *)((long)local_228 + *(long *)(std::ifstream::VTT._8_8_ + -0x18)),
                 (streambuf *)0x0);
  local_228[0] = &DAT_020aff38;
  local_128[0] = &DAT_020aff60;
                    /* try { // try from 00e54e4d to 00e54e51 has its CatchHandler @ 00e550d3 */
  std::filebuf::filebuf((filebuf *)local_218);
                    /* try { // try from 00e54e64 to 00e54ea2 has its CatchHandler @ 00e55081 */
  std::ios::init(local_128,(streambuf *)local_218);
  lVar2 = std::filebuf::open(local_218,param_1,8);
  if (lVar2 == 0) {
                    /* try { // try from 00e5503a to 00e5503e has its CatchHandler @ 00e55081 */
    std::ios::clear((long)local_228 + *(long *)(local_228[0] + -0x18),
                    *(uint *)((long)auStack_208 + *(long *)(local_228[0] + -0x18)) | 4);
  }
  else {
    std::ios::clear((long)local_228 + *(long *)(local_228[0] + -0x18),0);
  }
  if ((local_108 & 5) == 0) {
    local_248 = acStack_238;
                    /* try { // try from 00e54fac to 00e54fb0 has its CatchHandler @ 00e55049 */
    std::__cxx11::string::_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
              (&local_248,*(undefined8 *)((long)auStack_140 + *(long *)(local_228[0] + -0x18)),
               0xffffffff,0,0xffffffff,in_R9,0);
                    /* try { // try from 00e54fbe to 00e5502c has its CatchHandler @ 00e55060 */
    __dest = operator_new__(local_240 + 1);
    strcpy(__dest,local_248);
    lVar2 = std::filebuf::close(local_218);
    if (lVar2 == 0) {
      std::ios::clear((long)local_228 + *(long *)(local_228[0] + -0x18),
                      *(uint *)((long)auStack_208 + *(long *)(local_228[0] + -0x18)) | 4);
    }
    if (local_248 != acStack_238) {
      ::operator_delete(local_248);
    }
  }
  else {
                    /* try { // try from 00e54eba to 00e54ebe has its CatchHandler @ 00e55049 */
    rgl_warning("Could not open file: %s\n",param_1);
    __dest = (char *)0x0;
  }
  local_228[0] = &DAT_020aff38;
  local_128[0] = &DAT_020aff60;
  local_218[0] = 0x20b0130;
  std::filebuf::close(local_218);
  std::__basic_file<char>::~__basic_file(local_1b0);
  local_218[0] = 0x20b0050;
  std::locale::~locale(local_1e0);
  *(undefined8 *)((long)local_228 + *(long *)(uVar1 + -0x18)) = std::ifstream::VTT._16_8_;
  local_128[0] = std::ios::vtable + 0x10;
  std::ios_base::~ios_base((ios_base *)local_128);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __dest;
}


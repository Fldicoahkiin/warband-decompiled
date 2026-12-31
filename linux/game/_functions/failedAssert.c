// failedAssert(char const*, unsigned int, char const*)  Linux 0xe685c0

/* failedAssert(char const*, unsigned int, char const*) */

void failedAssert(char *param_1,uint param_2,char *param_3)

{
  rgl_get_thread_id();
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("statement","/home/taleworlds/Develop/MBExp/rgl/rglUtil.cpp",0x151,
                  "void failedAssert(const char*, unsigned int, const char*)");
  }
  return;
}


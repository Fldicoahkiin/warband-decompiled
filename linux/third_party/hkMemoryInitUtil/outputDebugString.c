// hkMemoryInitUtil::outputDebugString(char const*, void*)  Linux 0x10f9130

/* hkMemoryInitUtil::outputDebugString(char const*, void*) */

void hkMemoryInitUtil::outputDebugString(char *param_1,void *param_2)

{
  __printf_chk(1,&DAT_014f50f6,param_1);
  fflush(stdout);
  return;
}


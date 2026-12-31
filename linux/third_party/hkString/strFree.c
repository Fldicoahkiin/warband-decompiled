// hkString::strFree(char*, hkMemoryAllocator&)  Linux 0x10ff5e0

/* hkString::strFree(char*, hkMemoryAllocator&) */

void hkString::strFree(char *param_1,hkMemoryAllocator *param_2)

{
  hkMemoryRouter::easyFree(param_2,param_1);
  return;
}


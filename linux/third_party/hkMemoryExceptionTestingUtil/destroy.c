// hkMemoryExceptionTestingUtil::destroy()  Linux 0x11114b0

/* hkMemoryExceptionTestingUtil::destroy() */

void hkMemoryExceptionTestingUtil::destroy(void)

{
  hkMemoryExceptionTestingUtil *phVar1;
  undefined8 *in_FS_OFFSET;
  
  phVar1 = s_instance;
  if (s_instance != (hkMemoryExceptionTestingUtil *)0x0) {
    ~hkMemoryExceptionTestingUtil(s_instance);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar1,0x3c);
  }
  s_instance = (hkMemoryExceptionTestingUtil *)0x0;
  return;
}


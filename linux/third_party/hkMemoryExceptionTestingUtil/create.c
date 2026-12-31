// hkMemoryExceptionTestingUtil::create()  Linux 0x1111430

/* hkMemoryExceptionTestingUtil::create() */

void hkMemoryExceptionTestingUtil::create(void)

{
  hkMemoryExceptionTestingUtil *phVar1;
  undefined8 *in_FS_OFFSET;
  
  phVar1 = s_instance;
  if (s_instance != (hkMemoryExceptionTestingUtil *)0x0) {
    ~hkMemoryExceptionTestingUtil(s_instance);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar1,0x3c);
  }
  phVar1 = (hkMemoryExceptionTestingUtil *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x3c);
  hkMemoryExceptionTestingUtil(phVar1);
  s_instance = phVar1;
  return;
}


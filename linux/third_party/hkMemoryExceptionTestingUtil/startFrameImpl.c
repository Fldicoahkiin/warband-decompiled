// hkMemoryExceptionTestingUtil::startFrameImpl()  Linux 0x11115e0

/* hkMemoryExceptionTestingUtil::startFrameImpl() */

void __thiscall hkMemoryExceptionTestingUtil::startFrameImpl(hkMemoryExceptionTestingUtil *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  *this = (hkMemoryExceptionTestingUtil)0x0;
  return;
}


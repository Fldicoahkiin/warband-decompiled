// hkMemorySystem::FrameInfo::FrameInfo(int, int)  Linux 0x10f9740

/* hkMemorySystem::FrameInfo::FrameInfo(int, int) */

void __thiscall hkMemorySystem::FrameInfo::FrameInfo(FrameInfo *this,int param_1,int param_2)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  return;
}


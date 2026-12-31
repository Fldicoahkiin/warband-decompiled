// FUN_006d2a80  Windows 0x6d2a80

void * __thiscall FUN_006d2a80(void *this,undefined4 param_1)

{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)((int)this + 8) = hkpBroadPhaseListener::vftable;
  *(undefined ***)this = hkpEntityEntityBroadPhaseListener::vftable;
  *(undefined ***)((int)this + 8) = hkpEntityEntityBroadPhaseListener::vftable;
  *(undefined4 *)((int)this + 0xc) = param_1;
  return this;
}


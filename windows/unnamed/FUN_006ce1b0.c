// FUN_006ce1b0  Windows 0x6ce1b0

void * __thiscall FUN_006ce1b0(void *this,undefined4 param_1)

{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = hkpReportContactMgr::Factory::vftable;
  *(undefined4 *)((int)this + 8) = param_1;
  return this;
}


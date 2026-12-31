// hkClassAccessor::hkClassAccessor(void*, hkClass const*)  Linux 0x1380840

/* hkClassAccessor::hkClassAccessor(void*, hkClass const*) */

void __thiscall
hkClassAccessor::hkClassAccessor(hkClassAccessor *this,void *param_1,hkClass *param_2)

{
  *(void **)this = param_1;
  *(hkClass **)(this + 8) = param_2;
  return;
}


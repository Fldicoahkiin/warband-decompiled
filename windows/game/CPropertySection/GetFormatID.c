// CPropertySection::GetFormatID  Windows 0x66ac10

/* Library Function - Single Match
    public: struct _GUID __thiscall CPropertySection::GetFormatID(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

_GUID * __thiscall
CPropertySection::GetFormatID(CPropertySection *this,_GUID *__return_storage_ptr__)

{
  undefined4 uVar1;
  
  __return_storage_ptr__->Data1 = *(ulong *)this;
  uVar1 = *(undefined4 *)(this + 4);
  __return_storage_ptr__->Data2 = (short)uVar1;
  __return_storage_ptr__->Data3 = (short)((uint)uVar1 >> 0x10);
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)__return_storage_ptr__->Data4 = *(undefined4 *)(this + 8);
  *(undefined4 *)(__return_storage_ptr__->Data4 + 4) = uVar1;
  return __return_storage_ptr__;
}


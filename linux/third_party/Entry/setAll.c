// hkFileSystem::Entry::setAll(hkFileSystem*, char const*, hkFlags<hkFileSystem::Entry::FlagValues, unsigned int>, hkFileSystem::TimeStamp, long)  Linux 0x10f7160

/* hkFileSystem::Entry::setAll(hkFileSystem*, char const*, hkFlags<hkFileSystem::Entry::FlagValues,
   unsigned int>, hkFileSystem::TimeStamp, long) */

void __thiscall
hkFileSystem::Entry::setAll
          (Entry *this,undefined8 param_1,char *param_2,undefined4 param_4,undefined8 param_5,
          undefined8 param_6)

{
  *(undefined8 *)this = param_1;
  hkStringPtr::operator=((hkStringPtr *)(this + 8),param_2);
  *(undefined4 *)(this + 0x20) = param_4;
  *(undefined8 *)(this + 0x10) = param_5;
  *(undefined8 *)(this + 0x18) = param_6;
  return;
}


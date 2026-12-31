// hkFileSystem::Entry::setPath(hkFileSystem*, char const*)  Linux 0x10f7110

/* hkFileSystem::Entry::setPath(hkFileSystem*, char const*) */

void __thiscall hkFileSystem::Entry::setPath(Entry *this,hkFileSystem *param_1,char *param_2)

{
  *(hkFileSystem **)this = param_1;
  hkStringPtr::operator=((hkStringPtr *)(this + 8),param_2);
  return;
}


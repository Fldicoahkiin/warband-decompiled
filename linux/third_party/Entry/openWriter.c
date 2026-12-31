// hkFileSystem::Entry::openWriter(hkFileSystem::OpenFlags) const  Linux 0x10f70f0

/* hkFileSystem::Entry::openWriter(hkFileSystem::OpenFlags) const */

void __thiscall hkFileSystem::Entry::openWriter(Entry *this,undefined4 param_2)

{
  (**(code **)(**(long **)this + 0x30))
            (*(long **)this,*(ulong *)(this + 8) & 0xfffffffffffffffe,param_2);
  return;
}


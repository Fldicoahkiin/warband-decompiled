// hkFileSystem::Entry::openReader(hkFileSystem::OpenFlags) const  Linux 0x10f70d0

/* hkFileSystem::Entry::openReader(hkFileSystem::OpenFlags) const */

void __thiscall hkFileSystem::Entry::openReader(Entry *this,undefined4 param_2)

{
  (**(code **)(**(long **)this + 0x28))
            (*(long **)this,*(ulong *)(this + 8) & 0xfffffffffffffffe,param_2);
  return;
}


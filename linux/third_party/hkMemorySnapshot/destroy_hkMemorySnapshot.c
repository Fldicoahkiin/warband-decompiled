// hkMemorySnapshot::~hkMemorySnapshot()  Linux 0x1111b60

/* hkMemorySnapshot::~hkMemorySnapshot() */

void __thiscall hkMemorySnapshot::~hkMemorySnapshot(hkMemorySnapshot *this)

{
  clear(this);
  hkStackTracer::CallTree::~CallTree((CallTree *)(this + 0x40));
  return;
}


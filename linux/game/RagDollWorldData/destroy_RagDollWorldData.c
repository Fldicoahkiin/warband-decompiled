// RagDollWorldData::~RagDollWorldData()  Linux 0xe60eb0

/* RagDollWorldData::~RagDollWorldData() */

void __thiscall RagDollWorldData::~RagDollWorldData(RagDollWorldData *this)

{
  if (*(void **)(this + 0x28) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x28));
  }
  if (*(void **)(this + 0x10) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 0x10));
  return;
}


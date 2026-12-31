// rglKeys::~rglKeys()  Linux 0xecfc20

/* rglKeys::~rglKeys() */

void __thiscall rglKeys::~rglKeys(rglKeys *this)

{
  if (*(void **)(this + 0xc38) == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)(this + 0xc38));
  return;
}


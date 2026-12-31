// rglCapsule::~rglCapsule()  Linux 0xdf1bb0

/* rglCapsule::~rglCapsule() */

void __thiscall rglCapsule::~rglCapsule(rglCapsule *this)

{
  ::operator_delete(this);
  return;
}


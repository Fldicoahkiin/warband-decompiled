// rglGame_object::~rglGame_object()  Linux 0xe76670

/* rglGame_object::~rglGame_object() */

void __thiscall rglGame_object::~rglGame_object(rglGame_object *this)

{
  ::operator_delete(this);
  return;
}


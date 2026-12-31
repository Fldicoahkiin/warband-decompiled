// Achievement::~Achievement()  Linux 0xfdd000

/* Achievement::~Achievement() */

void __thiscall Achievement::~Achievement(Achievement *this)

{
  if (*(void **)(this + 0xa8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xa8));
  }
  rglString::~rglString((rglString *)(this + 8));
  return;
}


// rglString::~rglString()  Linux 0xdeba90

/* rglString::~rglString() */

void __thiscall rglString::~rglString(rglString *this)

{
  if (*(rglString **)(this + 8) == this + 0x18) {
    return;
  }
  free(*(rglString **)(this + 8));
  return;
}


// Terrain_generator::~Terrain_generator()  Linux 0xecfb30

/* Terrain_generator::~Terrain_generator() */

void __thiscall Terrain_generator::~Terrain_generator(Terrain_generator *this)

{
  rglString *this_00;
  
  if (*(void **)(this + 0xfb8880) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfb8880));
  }
  if (*(void **)(this + 0xfb8868) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfb8868));
  }
  if (*(void **)(this + 0xfb8848) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfb8848));
  }
  rglString::~rglString((rglString *)(this + 0xfb8768));
  *(undefined4 *)(this + 0xf92e00) = 0;
  if (*(void **)(this + 0xf92e08) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf92e08));
  }
  *(undefined4 *)(this + 0xf929e8) = 0;
  if (*(void **)(this + 0xf929f0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf929f0));
  }
  *(undefined4 *)(this + 0xf925d0) = 0;
  if (*(void **)(this + 0xf925d8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf925d8));
  }
  *(undefined4 *)(this + 0xf921b8) = 0;
  if (*(void **)(this + 0xf921c0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xf921c0));
  }
  this_00 = (rglString *)(this + 0xb58);
  while (this_00 != (rglString *)(this + 0x18)) {
    this_00 = this_00 + -0xc0;
    rglString::~rglString(this_00);
  }
  return;
}


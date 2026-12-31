// Ground_paint_layer::~Ground_paint_layer()  Linux 0xeeec00

/* Ground_paint_layer::~Ground_paint_layer() */

void __thiscall Ground_paint_layer::~Ground_paint_layer(Ground_paint_layer *this)

{
  if (*(void **)(this + 0xa0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xa0));
  }
  rglString::~rglString((rglString *)this);
  return;
}


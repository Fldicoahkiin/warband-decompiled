// rglText_box_simple::~rglText_box_simple()  Linux 0xdda0c0

/* rglText_box_simple::~rglText_box_simple() */

void __thiscall rglText_box_simple::~rglText_box_simple(rglText_box_simple *this)

{
  *(undefined ***)this = &PTR__rglText_box_01417b58;
  if (this[0x329] != (rglText_box_simple)0x0) {
    this[0x329] = (rglText_box_simple)0x0;
    DAT_020b5084 = 0;
    *(uint *)(this + 0xd8) = *(uint *)(this + 0xd8) | 0x10000;
    *(uint *)(this + 0xdc) = *(uint *)(this + 0xdc) | 0x10000;
    DAT_020b01f8 = 0;
  }
  *(undefined ***)this = &PTR__rglButton_base_01417368;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


// rglText_box::~rglText_box()  Linux 0xdda060

/* rglText_box::~rglText_box() */

void __thiscall rglText_box::~rglText_box(rglText_box *this)

{
  *(undefined ***)this = &PTR__rglText_box_01417b58;
  if (this[0x329] != (rglText_box)0x0) {
    this[0x329] = (rglText_box)0x0;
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


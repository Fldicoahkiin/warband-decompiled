// rglSimple_button::~rglSimple_button()  Linux 0xdd9e80

/* rglSimple_button::~rglSimple_button() */

void __thiscall rglSimple_button::~rglSimple_button(rglSimple_button *this)

{
  *(undefined ***)this = &PTR__rglButton_base_01417368;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


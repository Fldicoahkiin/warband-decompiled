// rglButton_base::~rglButton_base()  Linux 0xdd9e50

/* rglButton_base::~rglButton_base() */

void __thiscall rglButton_base::~rglButton_base(rglButton_base *this)

{
  *(undefined ***)this = &PTR__rglButton_base_01417368;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


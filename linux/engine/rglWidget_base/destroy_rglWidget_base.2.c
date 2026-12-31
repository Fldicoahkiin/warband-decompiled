// rglWidget_base::~rglWidget_base()  Linux 0xdcc370

/* rglWidget_base::~rglWidget_base() */

void __thiscall rglWidget_base::~rglWidget_base(rglWidget_base *this)

{
  ~rglWidget_base(this);
  ::operator_delete(this);
  return;
}


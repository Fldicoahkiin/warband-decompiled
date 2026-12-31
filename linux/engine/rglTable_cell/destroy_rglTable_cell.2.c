// rglTable_cell::~rglTable_cell()  Linux 0xed0800

/* rglTable_cell::~rglTable_cell() */

void __thiscall rglTable_cell::~rglTable_cell(rglTable_cell *this)

{
  *(undefined ***)this = &PTR__rglTable_cell_014301e8;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


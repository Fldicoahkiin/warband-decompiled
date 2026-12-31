// rglTable_int_cell::~rglTable_int_cell()  Linux 0xed08f0

/* rglTable_int_cell::~rglTable_int_cell() */

void __thiscall rglTable_int_cell::~rglTable_int_cell(rglTable_int_cell *this)

{
  *(undefined ***)this = &PTR__rglTable_cell_014301e8;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


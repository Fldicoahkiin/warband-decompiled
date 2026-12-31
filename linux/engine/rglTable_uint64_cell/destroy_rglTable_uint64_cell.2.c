// rglTable_uint64_cell::~rglTable_uint64_cell()  Linux 0xed08c0

/* rglTable_uint64_cell::~rglTable_uint64_cell() */

void __thiscall rglTable_uint64_cell::~rglTable_uint64_cell(rglTable_uint64_cell *this)

{
  *(undefined ***)this = &PTR__rglTable_cell_014301e8;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


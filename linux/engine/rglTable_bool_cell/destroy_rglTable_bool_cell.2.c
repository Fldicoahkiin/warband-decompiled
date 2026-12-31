// rglTable_bool_cell::~rglTable_bool_cell()  Linux 0xed0920

/* rglTable_bool_cell::~rglTable_bool_cell() */

void __thiscall rglTable_bool_cell::~rglTable_bool_cell(rglTable_bool_cell *this)

{
  *(undefined ***)this = &PTR__rglTable_cell_014301e8;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


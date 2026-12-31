// rglTable_string_cell::~rglTable_string_cell()  Linux 0xed0850

/* rglTable_string_cell::~rglTable_string_cell() */

void __thiscall rglTable_string_cell::~rglTable_string_cell(rglTable_string_cell *this)

{
  *(undefined ***)this = &PTR__rglTable_string_cell_01430be8;
  rglString::~rglString((rglString *)(this + 0x318));
  *(undefined ***)this = &PTR__rglTable_cell_014301e8;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


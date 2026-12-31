// rglTable_player_count_cell::~rglTable_player_count_cell()  Linux 0xed0890

/* rglTable_player_count_cell::~rglTable_player_count_cell() */

void __thiscall
rglTable_player_count_cell::~rglTable_player_count_cell(rglTable_player_count_cell *this)

{
  *(undefined ***)this = &PTR__rglTable_cell_014301e8;
  rglWidget_base::~rglWidget_base((rglWidget_base *)this);
  ::operator_delete(this);
  return;
}


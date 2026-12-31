// rglTable_widget::row_add_cell(rglTable_row*)  Linux 0xedcac0

/* rglTable_widget::row_add_cell(rglTable_row*) */

rglWidget_base * __thiscall
rglTable_widget::row_add_cell(rglTable_widget *this,rglTable_row *param_1)

{
  float fVar1;
  int iVar2;
  rglWidget_base *this_00;
  undefined **ppuVar3;
  code *pcVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float local_28 [2];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = *(int *)(param_1 + 0x3cc);
  fVar5 = (*(float *)(this + 0x1b4) - *(float *)(this + 0x1790)) -
          (*(float *)(this + 0x1794) + *(float *)(this + 0x1794));
  fVar6 = *(float *)(this + (long)iVar2 * 4 + 0x172c) * fVar5;
  fVar1 = *(float *)(this + (long)iVar2 * 4 + 0x1730);
  switch(*(undefined4 *)(this + (long)iVar2 * 4 + 0x16e0)) {
  case 0:
    this_00 = ::operator_new(0x318);
                    /* try { // try from 00edcce8 to 00edccec has its CatchHandler @ 00edcd5f */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglTable_bool_cell_014303e8;
    this_00[0x314] = (rglWidget_base)0x0;
    ppuVar3 = &PTR__rglTable_bool_cell_014303e8;
    break;
  case 1:
    this_00 = ::operator_new(0x318);
                    /* try { // try from 00edcc80 to 00edcc84 has its CatchHandler @ 00edcd63 */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglTable_int_cell_014305e8;
    *(undefined4 *)(this_00 + 0x314) = 0;
    ppuVar3 = &PTR__rglTable_int_cell_014305e8;
    break;
  case 2:
    this_00 = ::operator_new(800);
                    /* try { // try from 00edccb0 to 00edccb4 has its CatchHandler @ 00edcd61 */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglTable_uint64_cell_014307e8;
    *(undefined8 *)(this_00 + 0x318) = 0;
    ppuVar3 = &PTR__rglTable_uint64_cell_014307e8;
    break;
  case 3:
    this_00 = ::operator_new(0x3b0);
                    /* try { // try from 00edcb58 to 00edcb5c has its CatchHandler @ 00edcd3b */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglTable_string_cell_01430be8;
                    /* try { // try from 00edcb6b to 00edcb6f has its CatchHandler @ 00edcd36 */
    rglString::rglString((rglString *)(this_00 + 0x318));
    ppuVar3 = *(undefined ***)this_00;
    pcVar4 = (code *)ppuVar3[0x22];
    goto LAB_00edcb7a;
  case 4:
    this_00 = ::operator_new(800);
                    /* try { // try from 00edcc40 to 00edcc44 has its CatchHandler @ 00edcd65 */
    rglWidget_base::rglWidget_base(this_00);
    *(undefined ***)this_00 = &PTR__rglTable_player_count_cell_014309e8;
    *(undefined4 *)(this_00 + 0x314) = 0;
    ppuVar3 = &PTR__rglTable_player_count_cell_014309e8;
    *(undefined4 *)(this_00 + 0x318) = 0;
    break;
  default:
    this_00 = (rglWidget_base *)0x0;
    pcVar4 = (code *)ppuRam0000000000000000[0x22];
    ppuVar3 = ppuRam0000000000000000;
LAB_00edcb7a:
    if (pcVar4 != rglWidget_base::set_text_flags) {
      (*pcVar4)(this_00,param_1 + 0x2dc);
      goto LAB_00edcb9c;
    }
  }
  *(undefined4 *)(this_00 + 0x2dc) = *(undefined4 *)(param_1 + 0x2dc);
  (*(code *)ppuVar3[0x2f])(this_00);
LAB_00edcb9c:
  (**(code **)(*(long *)this_00 + 0x100))(this_00,param_1 + 0x2d0);
  local_28[1] = 0.0;
  local_28[0] = fVar6;
  rglWidget_base::set_position(this_00,(rglVec2 *)local_28);
  local_28[1] = 0.03;
  local_28[0] = fVar5 * fVar1 - fVar6;
  (**(code **)(*(long *)this_00 + 0xf0))(this_00,local_28);
  (**(code **)(*(long *)param_1 + 0x1e8))(param_1,this_00);
  *(int *)(param_1 + 0x3cc) = *(int *)(param_1 + 0x3cc) + 1;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}


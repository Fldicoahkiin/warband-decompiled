// Yes_no_window::setup_simple_question(rglString const&, rglString const&, rglString const&, int*)  Linux 0xef4920

/* Yes_no_window::setup_simple_question(rglString const&, rglString const&, rglString const&, int*)
    */

void __thiscall
Yes_no_window::setup_simple_question
          (Yes_no_window *this,rglString *param_1,rglString *param_2,rglString *param_3,int *param_4
          )

{
  rglString::clear((rglString *)(this + 0x318));
  rglString::operator=((rglString *)(this + 0x20),param_1);
  if (DAT_044de0e8 != '\0') {
    Basic_game::subprocess_text_for_ru((rglString *)basic_game);
  }
  rglString::operator=((rglString *)(this + 0x3b0),param_2);
  rglString::operator=((rglString *)(this + 0x448),param_3);
  *(int **)(this + 0x1b0) = param_4;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 8) = 1;
  return;
}


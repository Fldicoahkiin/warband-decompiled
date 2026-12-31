// Yes_no_window::setup_message(rglString const&, rglString const&)  Linux 0xef4890

/* Yes_no_window::setup_message(rglString const&, rglString const&) */

void __thiscall
Yes_no_window::setup_message(Yes_no_window *this,rglString *param_1,rglString *param_2)

{
  rglString::operator=((rglString *)(this + 0x318),param_1);
  rglString::operator=((rglString *)(this + 0x20),param_2);
  if (DAT_044de0e8 != '\0') {
    Basic_game::subprocess_text_for_ru((rglString *)basic_game);
    Basic_game::subprocess_text_for_ru((rglString *)basic_game);
  }
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


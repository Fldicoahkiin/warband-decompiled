// Multiplayer_client_window::~Multiplayer_client_window()  Linux 0xed1950

/* Multiplayer_client_window::~Multiplayer_client_window() */

void __thiscall
Multiplayer_client_window::~Multiplayer_client_window(Multiplayer_client_window *this)

{
  *(undefined ***)this = &PTR__Multiplayer_client_window_014320f8;
  rglString::~rglString((rglString *)(this + 0x418));
  rglString::~rglString((rglString *)(this + 0x378));
  rglString::~rglString((rglString *)(this + 0x268));
  rglString::~rglString((rglString *)(this + 0x1c0));
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


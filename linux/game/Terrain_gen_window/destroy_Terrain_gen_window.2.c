// Terrain_gen_window::~Terrain_gen_window()  Linux 0xecfa20

/* Terrain_gen_window::~Terrain_gen_window() */

void __thiscall Terrain_gen_window::~Terrain_gen_window(Terrain_gen_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}


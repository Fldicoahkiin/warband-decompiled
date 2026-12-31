// Game_mesh_manager::~Game_mesh_manager()  Linux 0xed0600

/* Game_mesh_manager::~Game_mesh_manager() */

void __thiscall Game_mesh_manager::~Game_mesh_manager(Game_mesh_manager *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar1 = *(rglString **)this;
  if (prVar1 == (rglString *)0x0) {
    return;
  }
  this_00 = prVar1 + *(long *)(prVar1 + -8) * 0x168;
  prVar2 = this_00;
  if (prVar1 != this_00) {
    do {
      this_00 = prVar2 + -0x168;
      rglString::~rglString(prVar2 + -0xc0);
      rglString::~rglString(this_00);
      prVar2 = this_00;
    } while (*(rglString **)this != this_00);
  }
  operator_delete__(this_00 + -8);
  return;
}


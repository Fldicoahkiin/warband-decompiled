// Game_menu::~Game_menu()  Linux 0xee59b0

/* Game_menu::~Game_menu() */

void __thiscall Game_menu::~Game_menu(Game_menu *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar1 = *(rglString **)(this + 0x280);
  if (prVar1 != (rglString *)0x0) {
    this_00 = prVar1 + *(long *)(prVar1 + -8) * 0x318;
    prVar2 = this_00;
    if (prVar1 != this_00) {
      do {
        this_00 = prVar2 + -0x318;
        if (*(void **)(prVar2 + -0xa8) != (void *)0x0) {
          operator_delete__(*(void **)(prVar2 + -0xa8));
        }
        rglString::~rglString(prVar2 + -0x98);
        if (*(void **)(prVar2 + -0x150) != (void *)0x0) {
          operator_delete__(*(void **)(prVar2 + -0x150));
        }
        rglString::~rglString(prVar2 + -0x140);
        rglString::~rglString(prVar2 + -0x1e8);
        rglString::~rglString(prVar2 + -0x280);
        rglString::~rglString(this_00);
        prVar2 = this_00;
      } while (*(rglString **)(this + 0x280) != this_00);
    }
    operator_delete__(this_00 + -8);
  }
  if (*(void **)(this + 0x1d0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1d0));
  }
  rglString::~rglString((rglString *)(this + 0x1e0));
  rglString::~rglString((rglString *)(this + 0x138));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}


// rglSkel_body_manager::~rglSkel_body_manager()  Linux 0xed1a10

/* rglSkel_body_manager::~rglSkel_body_manager() */

void __thiscall rglSkel_body_manager::~rglSkel_body_manager(rglSkel_body_manager *this)

{
  rglString *this_00;
  rglString *prVar1;
  rglString *this_01;
  rglString *prVar2;
  rglString *prVar3;
  
  prVar3 = *(rglString **)(this + 8);
  this_01 = *(rglString **)this;
  if (prVar3 != this_01) {
    do {
      prVar2 = *(rglString **)(this_01 + 0xa0);
      this_00 = *(rglString **)(this_01 + 0x98);
      if (prVar2 != *(rglString **)(this_01 + 0x98)) {
        do {
          if (*(void **)(this_00 + 0x118) != (void *)0x0) {
            ::operator_delete(*(void **)(this_00 + 0x118));
          }
          if (*(void **)(this_00 + 0x100) != (void *)0x0) {
            ::operator_delete(*(void **)(this_00 + 0x100));
          }
          if (*(void **)(this_00 + 0xe8) != (void *)0x0) {
            ::operator_delete(*(void **)(this_00 + 0xe8));
          }
          prVar1 = this_00 + 0x130;
          rglString::~rglString(this_00);
          this_00 = prVar1;
        } while (prVar2 != prVar1);
        prVar2 = *(rglString **)(this_01 + 0x98);
      }
      if (prVar2 != (rglString *)0x0) {
        ::operator_delete(prVar2);
      }
      prVar2 = this_01 + 0xb0;
      rglString::~rglString(this_01);
      this_01 = prVar2;
    } while (prVar3 != prVar2);
    prVar3 = *(rglString **)this;
  }
  if (prVar3 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar3);
  return;
}


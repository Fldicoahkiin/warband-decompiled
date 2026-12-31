// Mission_template::~Mission_template()  Linux 0xee1ec0

/* Mission_template::~Mission_template() */

void __thiscall Mission_template::~Mission_template(Mission_template *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*(void **)(this + 0x1d0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1d0));
  }
  lVar1 = *(long *)(this + 0x1f8);
  if (lVar1 != 0) {
    lVar3 = *(long *)(lVar1 + -8) * 400 + lVar1;
    lVar2 = lVar3;
    if (lVar1 != lVar3) {
      do {
        lVar3 = lVar2 + -400;
        if (*(void **)(lVar2 + -0xd8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar2 + -0xd8));
        }
        rglString::~rglString((rglString *)(lVar2 + -200));
        if (*(void **)(lVar2 + -0x180) != (void *)0x0) {
          operator_delete__(*(void **)(lVar2 + -0x180));
        }
        rglString::~rglString((rglString *)(lVar2 + -0x170));
        lVar2 = lVar3;
      } while (*(long *)(this + 0x1f8) != lVar3);
    }
    operator_delete__((void *)(lVar3 + -8));
  }
  rglString::~rglString((rglString *)(this + 0x138));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}


// Map_icon::~Map_icon()  Linux 0xf07e30

/* Map_icon::~Map_icon() */

void __thiscall Map_icon::~Map_icon(Map_icon *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *(long *)(this + 0x158);
  if (lVar1 != 0) {
    lVar3 = *(long *)(lVar1 + -8) * 0xc0 + lVar1;
    lVar2 = lVar3;
    if (lVar1 != lVar3) {
      do {
        lVar3 = lVar2 + -0xc0;
        if (*(void **)(lVar2 + -0xb8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar2 + -0xb8));
        }
        rglString::~rglString((rglString *)(lVar2 + -0xa8));
        lVar2 = lVar3;
      } while (*(long *)(this + 0x158) != lVar3);
    }
    operator_delete__((void *)(lVar3 + -8));
  }
  rglString::~rglString((rglString *)(this + 0xa0));
  rglString::~rglString((rglString *)this);
  return;
}


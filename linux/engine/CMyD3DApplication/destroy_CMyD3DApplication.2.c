// CMyD3DApplication::~CMyD3DApplication()  Linux 0xed1c30

/* CMyD3DApplication::~CMyD3DApplication() */

void __thiscall CMyD3DApplication::~CMyD3DApplication(CMyD3DApplication *this)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  rglString *this_00;
  
  pvVar1 = *(void **)(this + 0x100);
  *(undefined ***)this = &PTR_FindBestFullscreenMode_01432328;
  if (pvVar1 != (void *)0x0) {
    lVar2 = *(long *)((long)pvVar1 + 0xa8010);
    this_00 = (rglString *)((long)pvVar1 + 0xa8008);
    for (lVar3 = *(long *)((long)pvVar1 + 0xa8008); lVar2 != lVar3; lVar3 = lVar3 + 0xc0) {
      rglString::~rglString((rglString *)(lVar3 + 0x18));
    }
    if (*(void **)((long)pvVar1 + 0xa8008) != (void *)0x0) {
      ::operator_delete(*(void **)((long)pvVar1 + 0xa8008));
    }
    do {
      this_00 = this_00 + -0xa8;
      rglString::~rglString(this_00);
    } while ((rglString *)((long)pvVar1 + 8) != this_00);
    ::operator_delete(pvVar1);
  }
  ::operator_delete(this);
  return;
}


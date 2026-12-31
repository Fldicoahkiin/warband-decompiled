// Server_info::~Server_info()  Linux 0xe8d040

/* Server_info::~Server_info() */

void __thiscall Server_info::~Server_info(Server_info *this)

{
  if (*(void **)(this + 0x328) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x328));
  }
  rglString::~rglString((rglString *)(this + 0x278));
  rglString::~rglString((rglString *)(this + 0x1e0));
  rglString::~rglString((rglString *)(this + 0x148));
  rglString::~rglString((rglString *)(this + 0xb0));
  rglString::~rglString((rglString *)this);
  return;
}


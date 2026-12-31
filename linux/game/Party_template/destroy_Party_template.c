// Party_template::~Party_template()  Linux 0xee2300

/* Party_template::~Party_template() */

void __thiscall Party_template::~Party_template(Party_template *this)

{
  if (*(void **)(this + 0x1b0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1b0));
  }
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}


// Statement_block::~Statement_block()  Linux 0xeddc10

/* Statement_block::~Statement_block() */

void __thiscall Statement_block::~Statement_block(Statement_block *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this);
  }
  rglString::~rglString((rglString *)(this + 0x10));
  return;
}


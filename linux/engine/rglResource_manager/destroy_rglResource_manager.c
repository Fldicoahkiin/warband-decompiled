// rglResource_manager::~rglResource_manager()  Linux 0xe35840

/* rglResource_manager::~rglResource_manager() */

void __thiscall rglResource_manager::~rglResource_manager(rglResource_manager *this)

{
  rglResource_manager *prVar1;
  rglResource_manager *prVar2;
  rglString *this_00;
  rglString *prVar3;
  rglString *prVar4;
  
  if (*(void **)(this + 0x790) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x790));
  }
  if (*(void **)(this + 0x778) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x778));
  }
  if (*(void **)(this + 0x760) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x760));
  }
  if (*(void **)(this + 0x748) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x748));
  }
  rglString::~rglString((rglString *)(this + 0x6a8));
  rglString::~rglString((rglString *)(this + 0x610));
  if (*(void **)(this + 0x568) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x568));
  }
  prVar2 = *(rglResource_manager **)(this + 0x550);
  while (prVar2 != this + 0x550) {
    prVar1 = *(rglResource_manager **)prVar2;
    ::operator_delete(prVar2);
    prVar2 = prVar1;
  }
  if (*(void **)(this + 0x538) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x538));
  }
  if (*(void **)(this + 0x520) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x520));
  }
  if (*(void **)(this + 0x508) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x508));
  }
  if (*(void **)(this + 0x4f0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x4f0));
  }
  if (*(void **)(this + 0x4d8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x4d8));
  }
  if (*(void **)(this + 0x4c0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x4c0));
  }
  if (*(void **)(this + 0x4a8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x4a8));
  }
  if (*(void **)(this + 0x490) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x490));
  }
  if (*(void **)(this + 0x478) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x478));
  }
  if (*(void **)(this + 0x58) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x58));
  }
  if (*(void **)(this + 0x40) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x40));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x28));
  }
  prVar4 = *(rglString **)(this + 0x18);
  this_00 = *(rglString **)(this + 0x10);
  if (prVar4 != *(rglString **)(this + 0x10)) {
    do {
      prVar3 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar3;
    } while (prVar4 != prVar3);
    prVar4 = *(rglString **)(this + 0x10);
  }
  if (prVar4 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar4);
  return;
}


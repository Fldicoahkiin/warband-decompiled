// Network_manager::~Network_manager()  Linux 0x1026d20

/* Network_manager::~Network_manager() */

void __thiscall Network_manager::~Network_manager(Network_manager *this)

{
  rglString::~rglString((rglString *)(this + 0x310));
  if (*(void **)(this + 0x2d0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x2d0));
  }
  if (*(void **)(this + 0x2b0) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x2b0));
  }
  rglString::~rglString((rglString *)(this + 0x218));
  rglString::~rglString((rglString *)(this + 0x180));
  if (*(void **)(this + 0x128) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x128));
  }
  if (*(void **)(this + 0x110) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x110));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xa0));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x68));
  return;
}


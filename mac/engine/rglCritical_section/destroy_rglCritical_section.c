// rglCritical_section::~rglCritical_section()  macOS 0x100a006ba

void FUN_100a006ba(long param_1)

{
  _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 8));
  return;
}


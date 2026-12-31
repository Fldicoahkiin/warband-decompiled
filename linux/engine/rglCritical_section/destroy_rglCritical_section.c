// rglCritical_section::~rglCritical_section()  Linux 0xed0ea0

/* rglCritical_section::~rglCritical_section() */

void __thiscall rglCritical_section::~rglCritical_section(rglCritical_section *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  return;
}


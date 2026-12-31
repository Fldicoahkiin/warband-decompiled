// _INIT_142  Linux 0x9e60f0

void _INIT_142(void)

{
  hkStackTracer::hkStackTracer((hkStackTracer *)&hkMultiThreadCheck::s_stackTracer);
  __cxa_atexit(hkStackTracer::~hkStackTracer,&hkMultiThreadCheck::s_stackTracer,&DAT_019dba08);
  return;
}


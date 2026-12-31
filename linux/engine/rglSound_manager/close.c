// rglSound_manager::close()  Linux 0xe23f90

/* rglSound_manager::close() */

void rglSound_manager::close(void)

{
  long in_RDI;
  
  FMOD::System::close(*(void **)(in_RDI + 0x1018));
  return;
}


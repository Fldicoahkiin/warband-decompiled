// Module_ini_options::~Module_ini_options()  Linux 0xecec30

/* Module_ini_options::~Module_ini_options() */

void __thiscall Module_ini_options::~Module_ini_options(Module_ini_options *this)

{
  if (*(Module_ini_options **)(this + 8) == this + 0x18) {
    return;
  }
  free(*(Module_ini_options **)(this + 8));
  return;
}


// Particle_system_manager::~Particle_system_manager()  Linux 0xed04b0

/* Particle_system_manager::~Particle_system_manager() */

void __thiscall Particle_system_manager::~Particle_system_manager(Particle_system_manager *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this_00;
  
  prVar1 = *(rglString **)this;
  if (prVar1 == (rglString *)0x0) {
    return;
  }
  this_00 = prVar1 + *(long *)(prVar1 + -8) * 0x1e0;
  prVar2 = this_00;
  if (prVar1 != this_00) {
    do {
      this_00 = prVar2 + -0x1e0;
      *(undefined8 *)(prVar2 + -0xa8) = 0;
      rglString::~rglString(prVar2 + -0x140);
      rglString::~rglString(this_00);
      prVar2 = this_00;
    } while (*(rglString **)this != this_00);
  }
  operator_delete__(this_00 + -8);
  return;
}


// Missile::~Missile()  Linux 0x1002d10

/* Missile::~Missile() */

void __thiscall Missile::~Missile(Missile *this)

{
  ::operator_delete(this);
  return;
}


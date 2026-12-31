// Face_generator::~Face_generator()  Linux 0xee6150

/* Face_generator::~Face_generator() */

void __thiscall Face_generator::~Face_generator(Face_generator *this)

{
  Face_instance *this_00;
  Face_instance *pFVar1;
  Face_instance *pFVar2;
  
  pFVar2 = *(Face_instance **)(this + 0x20);
  this_00 = *(Face_instance **)(this + 0x18);
  if (pFVar2 != this_00) {
    do {
      pFVar1 = this_00 + 0x478;
      Face_instance::~Face_instance(this_00);
      this_00 = pFVar1;
    } while (pFVar2 != pFVar1);
    pFVar2 = *(Face_instance **)(this + 0x18);
  }
  if (pFVar2 == (Face_instance *)0x0) {
    return;
  }
  ::operator_delete(pFVar2);
  return;
}


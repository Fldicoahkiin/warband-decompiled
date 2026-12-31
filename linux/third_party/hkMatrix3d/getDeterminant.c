// hkMatrix3d::getDeterminant() const  Linux 0x1393d80

/* hkMatrix3d::getDeterminant() const */

double __thiscall hkMatrix3d::getDeterminant(hkMatrix3d *this)

{
  return *(double *)(this + 0x40) *
         (*(double *)(this + 0x30) * *(double *)(this + 8) -
         *(double *)(this + 0x28) * *(double *)(this + 0x10)) +
         *(double *)this *
         (*(double *)(this + 0x50) * *(double *)(this + 0x28) -
         *(double *)(this + 0x48) * *(double *)(this + 0x30)) +
         *(double *)(this + 0x20) *
         (*(double *)(this + 0x10) * *(double *)(this + 0x48) -
         *(double *)(this + 8) * *(double *)(this + 0x50));
}


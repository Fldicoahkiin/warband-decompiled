// hkMatrix3d::frobeniusNormSqr() const  Linux 0x1393e30

/* hkMatrix3d::frobeniusNormSqr() const */

double __thiscall hkMatrix3d::frobeniusNormSqr(hkMatrix3d *this)

{
  return *(double *)(this + 0x10) * *(double *)(this + 0x10) +
         *(double *)this * *(double *)this + *(double *)(this + 8) * *(double *)(this + 8) +
         *(double *)(this + 0x30) * *(double *)(this + 0x30) +
         *(double *)(this + 0x20) * *(double *)(this + 0x20) +
         *(double *)(this + 0x28) * *(double *)(this + 0x28) +
         *(double *)(this + 0x50) * *(double *)(this + 0x50) +
         *(double *)(this + 0x40) * *(double *)(this + 0x40) +
         *(double *)(this + 0x48) * *(double *)(this + 0x48);
}


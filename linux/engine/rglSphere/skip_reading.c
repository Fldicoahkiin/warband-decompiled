// rglSphere::skip_reading(rglIO_Stream&)  Linux 0xe59800

/* rglSphere::skip_reading(rglIO_Stream&) */

void rglSphere::skip_reading(rglIO_Stream *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00e5980f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0xe0))(param_1,0x14);
  return;
}

